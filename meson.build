project('eatondemo', 'cpp')
deps = [dependency('sfml-graphics'), dependency('sfml-window'), dependency('sfml-system'), dependency('sfml-audio'), dependency('sfeMovie'), dependency('tgui')]

subdir('src')
executable('demo', sources, dependencies : deps, cpp_args : '-std=c++17')