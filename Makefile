.SECONDEXPANSION:

BUILD_DIR := build
OUT_DIR := build
SRC_DIR = sbf-cpp
RELATIVE_SRC_DIR = ../$(SRC_DIR)

ifdef DEBUG
DBG_OPT_FLAGS=-g -DDEBUG
else
DBG_OPT_FLAGS=-O2
endif

ifdef ASAN
ASAN_FLAGS=-fsanitize=address
else
ASAN_FLAGS=
endif

BREW86_PREFIX := $(shell arch -x86_64 /usr/local/homebrew/bin/brew --prefix)
BREW_PREFIX := $(shell brew --prefix)
LIB_DIR = $(BUILD_DIR)/lib
INCLUDE_DIRS = sbf-cpp $(BREW_PREFIX)/opt/ncurses/include
INCLUDES := $(patsubst %, -I%, $(INCLUDE_DIRS))
LIBRARY_DIRS = $(BUILD_DIR)/lib
LIBRARIES := $(patsubst %, -L%, $(LIBRARY_DIRS)) -lncurses
FRAMEWORK_NAMES = 
FRAMEWORKS := $(patsubst %, -framework %, $(FRAMEWORK_NAMES))
ARCHS = -arch arm64 -arch x86_64
CCFLAGS := -std=c++17 -Wall -fno-objc-arc -finput-charset=UTF-8 $(INCLUDES) $(DBG_OPT_FLAGS) $(ASAN_FLAGS) $(ARCHS) -fdiagnostics-show-template-tree -fno-elide-type
LDFLAGS := $(LIBRARIES) $(FRAMEWORKS) $(ARCHS) $(DBG_OPT_FLAGS) $(ASAN_FLAGS)
CC = clang++
LD = clang++
CLIAPPNAME=sbf
APPS = $(CLIAPPNAME)
APPNAME=SBF
BUNDLENAME = $(APPNAME).app
BUNDLEFOLDER = $(BUILD_DIR)/$(BUNDLENAME)
BUNDLEIDENTIFIER = com.majinnaibu.test.$(APPNAME)
BUNDLESIGNATURE = SBF_
RESOURCES_DIR = Resources
#APP_OBJECTS = Character.o Colors.o Menus.o
MODULES = Abilities Archetypes Attributes Backgrounds Character Clans Colors Derangements Disciplines Freebies Genders Menus Random Ranks Utils Virtues
APP_OBJECTS = $(patsubst %, $(BUILD_DIR)/%.o, $(MODULES))
FAT_LIBS = ncurses
FAT_LIB_OBJECTS = $(patsubst %, $(LIB_DIR)/lib%.a, $(FAT_LIBS))
COMMA = ,
EMPTY = 
SPACE = $(EMPTY) $(EMPTY)
DOCS_DIR = $(BUILD_DIR)/docs

MANDATORY_TARGETS = Makefile

.PHONY: all clean app test targets docs read-docs

all: compile_commands.json $(patsubst %, $(BUILD_DIR)/%, $(APPS)) app 

clean:
	rm -rf "$(BUILD_DIR)"
	mkdir -p "$(BUILD_DIR)"
	mkdir -p "$(BUILD_DIR)/Contents"
	mkdir -p "$(BUILD_DIR)/lib"
	mkdir -p "$(BUNDLEFOLDER)/Contents/MacOS"
	mkdir -p "$(BUNDLEFOLDER)/Contents/Resources"

# CMake builds the tests, see sbf-cpp/CMakeLists.txt.
test:
	cmake -S . -B $(BUILD_DIR)/cmake
	cmake --build $(BUILD_DIR)/cmake
	ctest --test-dir $(BUILD_DIR)/cmake --output-on-failure

targets:
	@echo "Usefull make targets"
	@echo "  targets       - Displays this list of make targets."
	@echo "  clean         - Deletes the build folder including all apps and intermediate build files."
	@echo "  all           - Builds CLI apps $(subst $(SPACE),$(COMMA)$(SPACE),$(APPS)) and the app bundle $(BUNDLENAME)."
	@echo "  app           - Builds the app bundle $(BUNDLENAME). This also indirectly builds $(CLIAPPNAME)."
	@echo "  test          - Builds and runs all tests with CMake."
	@echo "  docs          - Generates documentation in the $(DOCS_DIR)"
	@echo "  read-docs     - Opens the index.html file in your default browser. Builds the documentation if necessary."

docs: Doxyfile $(wildcard **/*.h) $(MANDATORY_TARGETS)
	@doxygen Doxyfile

read-docs: docs
	@open build/docs/html/index.html

run: $(BUILD_DIR)/$(CLIAPPNAME)
	$(BUILD_DIR)/$(CLIAPPNAME)

# Main app
app: $(BUILD_DIR)/$(CLIAPPNAME) $(SRC_DIR)/Info.plist $(RESOURCES_DIR)/en-US.lproj/InfoPlist.strings $(MANDATORY_TARGETS)
	cp $(SRC_DIR)/Info.plist $(BUILD_DIR)/Contents/Info.plist
	plutil -replace CFBundleExecutable -string "$(APPNAME)" $(BUILD_DIR)/Contents/Info.plist
	plutil -replace CFBundleIdentifier -string "com.majinnaibu.$(APPNAME)" $(BUILD_DIR)/Contents/Info.plist
	plutil -replace CFBundleName -string "$(APPNAME)" $(BUILD_DIR)/Contents/Info.plist
	plutil -replace CFBundleSignature -string $(BUNDLESIGNATURE) $(BUILD_DIR)/Contents/Info.plist
	cp $(BUILD_DIR)/Contents/Info.plist $(BUNDLEFOLDER)/Contents/
	cp $(BUILD_DIR)/$(CLIAPPNAME) $(BUNDLEFOLDER)/Contents/MacOS/$(APPNAME)
	cp -r $(RESOURCES_DIR)/* $(BUNDLEFOLDER)/Contents/Resources/

$(BUILD_DIR)/$(CLIAPPNAME): $(BUILD_DIR)/sbf.o $(APP_OBJECTS) $(FAT_LIB_OBJECTS) $(MANDATORY_TARGETS)
	$(LD) $(LDFLAGS) -o $@ $< $(APP_OBJECTS)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp $(SRC_DIR)/*.h $(MANDATORY_TARGETS)
	$(CC) $(CCFLAGS) -c -o $@ $<

# We make our own fat libs cause homebrew sucks. # We may have to do something similar for macports, but that's not supported yet.
$(LIB_DIR)/lib%.a: $(BREW_PREFIX)/opt/$$*/lib/lib$$*.a $(BREW86_PREFIX)/opt/$$*/lib/lib$$*.a $(MANDATORY_TARGETS)
	lipo -create -output $@ $(word 1, $^) $(word 2, $^)

compile_commands.json: $(MANDATORY_TARGETS)
	make clean; bear -- make
