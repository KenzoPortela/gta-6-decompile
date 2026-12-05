#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c34f0.h"
#include "unsorted/140049600.h"
#include "unsorted/142e0ef70.h"

void sub_1432c34f0(struct s_1432c34f0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint64_t v4, v6;

    if (a1->f0x24_8 != 1) {
        a1->f0x24_8 = 0;
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x24_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v2 + v4);
        v6 = (v5 == 0 ? (uint64_t)v5 : (uint64_t)v3 + v5) + 26;
        if (*(uint8_t *)v6 == 1) {
            *(uint8_t *)v6 = 0;
        }
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    a1->f0x24_8 = 0;
    return;
}
