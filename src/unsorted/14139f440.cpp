#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14139f440.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140188d30.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/144d9dab0.h"

void class_14652e0f0::vf60(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14139f440_32 *v1;
    struct s_14139f440_33 *v2;
    uint32_t v3, v4, v10, v12, v13;
    void *v5, *v7, *v14;
    uint64_t v6, v15, v16;
    uint16_t v8, v9, v11;
    bool v17;

    sub_14139f5f0(this, ((void *)(a2)), 0, (a4 & 0xffffffffffffff00) | 1, 0);
    if (this->f0x8a8_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14139f440_32 *)this->f0x8a8_64;
    if (v1 == NULL) {
        this->f0x8a8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = this->f0x8a0_16;
    v4 = v2->f0x8_32;
    v5 = (void *)v2->f0x28_64;
    v6 = v2->f0x0_64;
    v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
    v8 = *(uint16_u *)(((char *)(v7)) + 8);
    if (v8 != 0xffff) {
        v9 = *(uint16_u *)(((char *)(v7)) + 10);
        *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v9;
        v10 = v9;
    } else {
        v11 = *(uint16_u *)(((char *)(v7)) + 10);
        v1->f0x8_16 = v11;
        v10 = v11;
    }
    if ((uint16_t)v10 != 0xffff) {
        v12 = (uint16_t)v10;
        *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
    }
    v13 = ((uint64_t)v7 - v6) / v4;
    v14 = ((char *)(v5)) + (v13 >> 3);
    *(uint8_t *)v14 = *(uint8_t *)v14 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7));
    v15 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v15;
        v16 = v2->f0x20_64;
        v17 = v15 == v16;
        v2->f0x20_64 = v17 ? ((v15 & 0xffffffff00000000) | v13) + 0x100000000 : v16;
        if (v15 != v16) {
            v15 = v17 ? v15 : v16;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v7);
    }
    this->f0x8a8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}
