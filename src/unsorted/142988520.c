#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142988520.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406991c0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/141b78840.h"
#include "unsorted/144d9a260.h"

void sub_142988520(void *a1, void *a2, void *a3, struct s_142988520_3 *a4)
{
    uint64_t r15;
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_141b78860_0 *v4;

    v1 = a4->f0x4_32;
    if (v1 != 0) {
        v2 = (r15 & 0xffffffffffff0000) | 1;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a4->f0x8_64 + ((uint64_t)(uint16_t)(v2 - 1) << 3));
            if (v4 != NULL) {
                sub_141b78860(v4);
                v3 = a4->f0x4_32;
            }
            if (v3 > (uint16_t)v2) {
                v2 = (uint32_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    a4->f0x4_32 = 0;
    v5 = a4->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a4->f0x8_64 = 0;
    a4->f0x0_32 = 0;
    sub_140699250(a1);
    sub_140699250(a2);
    sub_140699250(a3); return;
}
