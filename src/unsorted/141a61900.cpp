#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a61900.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14105c410.h"
#include "unsorted/141a61a00.h"
#include "unsorted/144d9a260.h"

void class_14651eb20::sub_141a61900(uint32_t a2, void *a3)
{
    struct s_141a61900_32 *v1;
    void *v2, *v6;
    uint16_t v3;
    uint64_t v4, v5, v7, v8;

    if (a2 > 36) {
        return;
    }
    v1 = ((struct s_1401467f0_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 3) + 48)));
    if (v1 == NULL) {
        return;
    }
    if (v1 == a3) {
        sub_141a61a00(a3, this); return;
    }
    v2 = (void *)v1->f0x48_64;
    v3 = v1->f0x50_16;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v2)) + v4) == (uint64_t)a3) {
                sub_141a61a00(a3, this); return;
            }
            v4 = v4 + 8;
            if ((uint64_t)v3 << 3 == v4) break;
        }
    }
    if (v3 != v1->f0x52_16) {
        v5 = v3;
        v6 = v2;
        v7 = v3;
    } else {
        v8 = (uint64_t)v3 << 3;
        v6 = (void *)sub_144d9c140(8, v8 + 128);
        memcpy(v6, v2, v8);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x52_16 = v3 + 16;
        v1->f0x48_64 = (uint64_t)v6;
        v5 = v1->f0x50_16;
        v7 = v5;
    }
    v1->f0x50_16 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v6)) + (v7 << 3)) = a3;
    sub_141a61a00(a3, this); return;
}
