#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b9a60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/14087a2d0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/14312ceb0.h"

void sub_1455b9a60(struct s_1455b9a60_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1455b9a60_32 *v1, *v7;
    uint32_t v2, v6, v8;
    void *v3, *v5;
    uint64_t v4;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (a1->f0xf4_32 == 0) {
        a1->f0x6e_8 = a1->f0x6e_8 & 0x7f;
        return;
    }
    if (*(uint8_t *)&g_1492d7cb0 != 0) {
        a1->f0x6e_8 = a1->f0x6e_8 & 0x7f;
        return;
    }
    *(uint64_u *)&local_b8[8] = a3;
    ((struct class_14671b038 *)((struct class_14671b038 *)local_a8))->ctor();
    *(uint64_u *)&local_a8[8] = 0xff7fffff7f7fffff;
    if ((a1->f0x6c_32 & 0xc182080) == 0) {
        v1 = (struct s_1455b9a60_32 *)a1->f0x48_64;
        sub_14023e330(v1->f0x93c_32, ((void *)(v1->f0x940_64)), local_b8, v1->f0x9a8_32, 1, 0, 0, 0);
        if (*(uint64_u *)local_b8 != 0) {
            *(uint64_u *)&local_a8[8] = a1->f0x60_64;
        }
    }
    if ((uint32_t)VCALL(a1, 6)(a1)   != 42) {
        if ((uint8_t)VCALL(a1, 11)(a1)   != 0) {
            v2 = a1->f0xf4_32;
            if (v2 != 0) {
                v3 = (void *)a1->f0xf8_64;
                v4 = 0;
                do {
                    sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_b8, *(uint32_u *)(((char *)(v3)) + v4), 0, 0);
                    v5 = *(ptr_u *)local_b8;
                    if (v5 == NULL) goto continue_1455b9b6b;
                    if ((uint32_t)VCALL(v5, 6)(v5)   == 42) {
                        sub_14023dde0(((struct s_14023dde0_0 *)(v5)), ((struct s_14023dde0_1 *)(a2)), ((struct s_14256e610_34 *)(*(uint64_u *)&local_b8[8])), a4, a5);
                    }
                continue_1455b9b6b:
                    v4 = v4 + 4;
                } while ((uint64_t)v2 << 2 != v4);
            }
            if ((uint8_t)sub_14312e920(a1, ((struct class_14671b038 *)(local_a8)), *(uint32_u *)(a1->f0x48_64 + 2472)) != 0) {
                a1->f0x6e_8 = a1->f0x6e_8 | 0x80;
                sub_140246ec0(((struct s_1400c6830_0 *)(((char *)((void *)a1)) + 80)), *(uint32_u *)&local_a8[8], *(uint32_u *)&local_a8[12], 10.0f, 0);
                return;
            }
        }
    }
    v6 = a1->f0x6c_32;
    if ((v6 >> 23) & 1) {
        v7 = (struct s_1455b9a60_32 *)a1->f0x48_64;
        sub_14023e330(v7->f0x93c_32, ((void *)(v7->f0x940_64)), local_b8, v7->f0x9a8_32, 1, 0, 0, 0);
        if (*(uint64_u *)local_b8 == 0) {
            v8 = v6;
        } else {
            sub_140246ec0(((struct s_1400c6830_0 *)(((char *)((void *)a1)) + 80)), a1->f0x60_32, a1->f0x64_32, a1->f0x68_32, 1);
            v8 = a1->f0x6c_32;
        }
    } else {
        v8 = v6;
    }
    a1->f0x6c_32 = v8 & 0xff7fffff;
    return;
}
