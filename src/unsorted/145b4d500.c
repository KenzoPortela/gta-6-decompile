#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4d500.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404b6850.h"
#include "unsorted/144a8da00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573f170.h"
#include "unsorted/145d96270.h"

void sub_145b4d500(struct s_145b4d500_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7;
    struct s_145b4d500_32 *v4;
    void *v6;
    struct s_145b4d500_33 *v8;

    v1 = a1->f0x4_32;
    if (v1 < (uint32_t)a2) {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
        } else {
            sub_145d96270(a1, (uint32_t)a2);
            v2 = a1->f0x4_32;
            a2 = (uint32_t)a2;
        }
        if (v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v3 = (uint64_t)v2 << 5;
        v4 = (struct s_145b4d500_32 *)(a1->f0x8_64 + v3);
        v5 = ((uint64_t)(uint32_t)a2 << 5) - v3;
        for (;;) {
            if (v4 != NULL) {
                v4->f0x0_64 = 0;
                v4->f0x10_32 = 0xffffffff;
                v4->f0x18_8 = 0;
            }
            if (v5 == 32) break;
            v4 = (void *)v4 + 32;
            v5 = v5 - 32;
        }
    } else {
        if (v1 <= (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)(uint32_t)a2 << 5;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 != NULL) {
                v8->f0x1608_64 = 123;
                sub_1404b6840(v8);
                sub_144d9c130(v8);
            }
            v7 = v7 + 32;
            a2 = (uint32_t)a2;
        } while ((uint64_t)v1 << 5 != v7);
    }
    a1->f0x4_32 = a2;
    return;
}
