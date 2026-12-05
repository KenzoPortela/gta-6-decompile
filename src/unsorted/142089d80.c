#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142089d80.h"
#include "unsorted/140066af0.h"
#include "unsorted/140076c60.h"
#include "unsorted/144fe1540.h"

void sub_142089d80(struct s_142089d80_0 *a1)
{
    if (a1->f0x932_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x930_32);
        a1->f0x930_32 = 0;
    }
    if (a1->f0x936_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x934_32);
        a1->f0x934_32 = 0;
    }
    return;
}
