#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e54d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1405db320.h"
#include "unsorted/14128f0b0.h"
#include "unsorted/1413653f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144e23700.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1456f8730.h"

void sub_145e54d00(struct class_146627820 *a1, struct s_145e54d00_1 *a2, struct s_145e54d00_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4, v5, v6, v7, v8;
    void *v3, *v15, *v16;
    uint64_t v9, v14;
    struct s_145e54d00_32 *v10;
    uint32_t v11, v12, v13;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a1 + 0x3098;
    sub_140004b40(v3);
    v4 = a3->f0x8_8;
    if ((v4 & 0x10) != 0) {
        v5 = v4;
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_141365d70(a2);
        v5 = a3->f0x8_8;
    }
    if ((v5 & 0x20) != 0) {
        v7 = 1;
    } else {
        v7 = (uint8_t)sub_144db7b40(a2->f0x9c_32);
    }
    if ((v5 & 4) != 0) {
        v8 = 1;
    } else {
        v8 = (uint8_t)sub_144e23920(a2->f0x9c_32);
    }
    v9 = sub_1450a0e20(a2, 0);
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = a1->f0x3164_32;
    v12 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2));
    if (v11 != a1->f0x3160_32) {
        v14 = v11;
    } else {
        sub_1456f8730((void *)a1 + 0x3160, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v14 = a1->f0x3164_32;
    }
    v15 = (void *)a1->f0x3168_64;
    a1->f0x3164_32 = v14 + 1;
    v16 = v15 + (uint64_t)(uint32_t)v14 * 12;
    *(uint32_u *)v16 = (v13 & 0xfffe0000) | v12;
    *(uint8_t *)(v16 + 4) = a4;
    *(uint8_t *)(v16 + 5) = v1;
    *(uint8_t *)(v16 + 6) = v2;
    *(uint8_t *)(v16 + 7) = v6;
    *(uint8_t *)(v16 + 8) = v7;
    *(uint8_t *)(v16 + 9) = v8;
    *(uint8_t *)(v16 + 10) = v9;
    sub_144d9dab0(v3); return;
}
