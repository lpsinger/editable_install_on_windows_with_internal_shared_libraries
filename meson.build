project('example_project', 'c', version: '0.0.1')

py = import('python').find_installation(pure: false)

helper_library = shared_library(
    'helper_library',
    'src/example_project/helper_library.c',
    install: true,
)

py.extension_module(
    'extension_module',
    'src/example_project/extension_module.c',
    link_with: helper_library,
    install: true,
    subdir: 'example_project',
)

py.install_sources(
    'src/example_project/__init__.py',
    subdir: 'example_project',
)
