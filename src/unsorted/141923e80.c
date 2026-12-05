#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141923e80.h"
#include "unsorted/1405e0540.h"
#include "unsorted/141923ec0.h"
#include "unsorted/144d9a260.h"

void sub_141923e80(struct s_141923e80_0 *a1)
{
    uint64_t v1;

    if ((void *)a1 != &g_149dc2a78) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    sub_141923ec0((void *)a1 + 16); return;
}
