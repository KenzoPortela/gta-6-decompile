#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa7030.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/1418eb1e0.h"
#include "unsorted/14330b5b0.h"

void sub_141aa7030(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14330b5c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t stack_arg_2[8];

    v1 = a6;
    local_10 = a2;
    local_8 = a3;
    sub_141aa7080(&local_10, &local_8, a4, &a5, v1, ((uint64_t)(stack_arg_2)));
    return;
}

void sub_141aa7080(void *a1, void *a2, struct s_14330b5c0_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6, v8;
    void *v2, *v9, *v10;
    struct s_141aa7080_32 *v3;
    bool v7;

    v1 = a5;
    v2 = (void *)a6;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_32 == v3->f0x10_32) {
        return;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1463eb860 *)((struct class_1463eb860 *)v10))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((struct s_1401ee7c0_32 *)(*(uint64_u *)a2)), a3, *(uint32_u *)a4, v1, *(uint32_u *)v2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
