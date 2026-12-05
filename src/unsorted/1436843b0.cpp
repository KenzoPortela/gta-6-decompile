#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436843b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057970.h"
#include "unsorted/140178200.h"
#include "unsorted/140804de0.h"
#include "unsorted/140a8f3b0.h"

uint64_t sub_1436843b0(struct s_1436843b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1436843b0_32 *v2, *v6;
    uint64_t v3, v4, v5, v7, v10;
    void *v8, *v11;
    uint32_t v9, v12;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_1436843b0_32 *)a1->f0x8_64;
        v3 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v3) != a2) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                return 0;
            }
        }
        v4 = v1;
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_1436843b0_32 *)a1->f0x8_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_1436843b0_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_32 != a2) {
            return 0;
        }
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = ((char *)((void *)v2)) + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v4 = v12 >= a2 ? v10 : ~v10 + v4;
        v2 = (struct s_1436843b0_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v2);
    } while ((int64_t)v4 > 0);
    return v2->f0x8_64;
}

uint64_t sub_143684480(struct s_1436843b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_143684480_32 *v2;
    bool v6;
    void *v8, *v9;

    v1 = sub_1436843b0(a1, a2);
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_14647cd10 *)((struct class_14647cd10 *)v9))->ctor(v1);
                return (uint64_t)v9;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
