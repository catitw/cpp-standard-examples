sources_raw = run_command('find', '.', '-maxdepth', '1', '-name', '*.cpp', check: true).stdout().strip()
sources = sources_raw == '' ? [] : sources_raw.split('\n')

foreach src : sources
  executable(src.split('/')[-1].split('.')[0], sources: src, cpp_args: '-std=c++17')
endforeach
