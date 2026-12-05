#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556e450.h"
#include "unsorted/141fcab40.h"
#include "unsorted/141fcab90.h"
#include "unsorted/144e74b90.h"

void sub_14556e450(void)
{
    uint64_t rdx;
    uint64_t r8;
    struct s_14556e450_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_38[9];

    v1 = *(ptr_u *)&g_147bdd570;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_147bdd568;
        *(ptr_u *)&g_147bdd570 = v1;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = 1;
    for (;;) {
        *(uint8_t *)&local_38[8] = 0;
        v3 = v1->f0x190_32;
        if (v3 == 0) goto continue_b8;
        v4 = 0;
        do {
            if ((*(uint8_t *)((void *)v1 + (v4 << 2) + 444) & 0x20) != 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v4 << 3) + 160), (rdx & 0xffffffffffffff00) | 5, (r8 & 0xffffffffffffff00) | 255, local_38);
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            v4 = v4 + 1;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147bdd570;
    continue_b8:
        v1 = (struct s_14556e450_32 *)v1->f0x10_64;
        *(ptr_u *)&g_147bdd570 = v1;
        if (((v1 != NULL) & v2) == 0) {
            return;
        }
        v2 = 0;
    }
}
