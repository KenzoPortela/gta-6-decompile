#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e0640.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14053a420.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/14501d380.h"
#include "unsorted/145218c30.h"

void sub_1416e0640(struct s_1416e0640_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint8_t v1, v2;
    struct s_1416e0640_32 *v3;
    uint64_t v4;

    v1 = a1->f0x11c9_8;
    v2 = (v1 & 0xbf) | ((uint8_t)a2 << 6);
    a1->f0x11c9_8 = v2;
    v3 = (struct s_1416e0640_32 *)a1->f0x340_64;
    if (v3 == NULL) {
        sub_1416e0720(a1->f0x754_32, a1->f0x758_64, a2); return;
    }
    if ((uint8_t)sub_14053a920(((uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2) == 0) {
        a1->f0x11ca_8 = a1->f0x11ca_8 & 0x3f;
        if ((v1 & 0x40) != 0 && (uint8_t)a2 == 0 && v3->f0x30_8 == 4) {
            v3->f0x101_8 = v3->f0x101_8 | 0x20;
        }
    } else {
        if (v3->f0x30_8 == 4) {
            sub_145218c30(v3);
            v3 = (struct s_1416e0640_32 *)a1->f0x340_64;
            v4 = sub_144eaa5c0(v3->f0x9c_32);
            if (v4 != 0) {
                sub_1410197f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 536), v4);
                v3 = (struct s_1416e0640_32 *)a1->f0x340_64;
            }
        }
        if ((uint8_t)sub_14501d380(v3->f0x9c_32) == 0) {
            sub_1401de7d0(v3);
        }
    }
    sub_1416e0720(a1->f0x754_32, a1->f0x758_64, a2); return;
}

void sub_1416e0720(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            VCALL(v2, 10)(v2, a3);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
