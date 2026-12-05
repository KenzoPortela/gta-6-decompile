#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141718400.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/140086830.h"
#include "unsorted/14026af60.h"
#include "unsorted/14026b040.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14536b340.h"

void class_1465e2240::vf5(void *a2, void *a3)
{
    sub_141718410(this, a2, (uint8_t)((*(uint8_t *)a3 == 1) + 1)); return;
}

void sub_141718410(struct s_141718410_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    struct s_141718410_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_141718410_32 *)sub_14536b340(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2);
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (a3 == 2) {
        v3 = v2->f0x8_32;
        if ((((v3 & 0xc) == 4) | (((uint8_t)v3 & 1) == 0)) == 0) {
            v2->f0x8_32 = (v3 & 0xffffffac) | 0x12;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
    } else if (a3 != 1) {
        v4 = v2->f0x8_32;
        if (((uint8_t)v4 & 1) != 0) {
            if (((uint8_t)v4 & 2) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v2->f0x8_32 = (v4 & 0xffffffbd) | 2;
            v5 = *(uint64_u *)&g_14a9b1b48 + 153;
            *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
    }
    sub_14026b040(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
