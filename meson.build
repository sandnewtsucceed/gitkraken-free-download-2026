project('gitkraken_desktop_2026', 'c', version : '12.8.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('gitkraken_desktop_2026', 'bin/main.c', 'src/input.c', 'src/playlist.c', dependencies : deps, install : true)
