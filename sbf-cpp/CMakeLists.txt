set(SBF_MODULES
  Abilities Archetypes Attributes Backgrounds Character CharacterGenerator Clans Colors
  Derangements Disciplines Freebies Genders Menus Random Ranks Utils Virtues)

list(TRANSFORM SBF_MODULES APPEND .cpp OUTPUT_VARIABLE sbf_sources)
add_library(sbf_core STATIC ${sbf_sources})
target_compile_features(sbf_core PUBLIC cxx_std_17)
# The sources include both "Abilities.h" and "sbf-cpp/Abilities.h".
target_include_directories(sbf_core PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}" "${PROJECT_SOURCE_DIR}")
if(MSVC)
  target_compile_options(sbf_core PUBLIC /utf-8)
endif()

add_executable(sbf sbf.cpp)
target_link_libraries(sbf PRIVATE sbf_core)
install(TARGETS sbf RUNTIME DESTINATION .)

if(BUILD_TESTING)
  # The JTest commit the tests are built with.
  set(SBF_JTEST_TAG ba4c12847c0101ac32eabe0aedd5093f1b443bc9)
  include(FetchContent)
  FetchContent_Declare(JTest
    GIT_REPOSITORY https://github.com/headhunter45/JTest.git
    GIT_TAG ${SBF_JTEST_TAG})
  FetchContent_MakeAvailable(JTest)

  foreach(module IN LISTS SBF_MODULES)
    add_executable(${module}_test ${module}_test.cpp)
    target_link_libraries(${module}_test PRIVATE sbf_core JTest::JTest)
    add_test(NAME ${module}_test COMMAND ${module}_test)
  endforeach()
endif()
