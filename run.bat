gcc test/test.c -Iinclude -Iplugins plugins/win32/plugin.c src/core/memory/allocator.c src/core/system.c -std=c89 -luser32 -lkernel32 -o test.exe

test