#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a0530.h"
#include "unsorted/140001000.h"
#include "unsorted/140a21470.h"
#include "unsorted/141234fa0.h"
#include "unsorted/1450caf90.h"

int8_t sub_1437a0530(struct s_1437a0530_0 *a1, struct s_1437a0530_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v10;
    uint64_t v2, v3, v6;
    void *v4, *v7, *v9;
    v256_t v5;
    struct s_1450caf90_0 *v8;

    v1 = a1->f0x1_8;
    if (v1 != a1->f0x0_8) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_140a25a10)(a1, (uint8_t)((uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1),   &v3);
        v2 = (v3 & 0xffffffffffffff00) | a1->f0x1_8;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x1_8 = v2 + 1;
    if (v4 != NULL) {
        v5 = *(v256_u *)a2;
        v6 = (uint32_t)(uint8_t)v2 << 6;
        v7 = v4 + v6;
        *(v256_u *)(v7 + 16) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)v7 = v5;
        v8 = (struct s_1450caf90_0 *)a2->f0x30_64;
        v9 = v7 + 48;
        *(ptr_u *)v9 = v8;
        if (v8 != NULL) {
            ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v8, v9,   &v6);
        }
        v10 = a2->f0x38_8;
        *(uint8_t *)(v7 + 56) = v10;
        v2 = (v6 & 0xffffffffffffff00) | v10;
    }
    return v2;
}
