#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414bfee0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14038b000.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1414c0120.h"
#include "unsorted/1414c0170.h"
#include "unsorted/141816a70.h"
#include "unsorted/143755e20.h"

int8_t sub_1414bfee0(struct s_1414bfee0_0 *a1, struct s_1414bfee0_1 *a2)
{
    struct s_1414bfee0_32 *v1;
    uint32_t v2, v3, v4, v9, v11, v13, v14, v15, v16;
    uint64_t v5, v6, v7, v8, v10;
    struct s_1411e2830_0 *v12;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = (struct s_1414bfee0_32 *)a1->f0x0_64;
    v2 = v1->f0x1c_32;
    if (v2 != 0x8000000b) {
        if (v2 == 0x8000000d) {
            v3 = a2->f0x4_32;
            a2->f0x4_32 = v3 + 1;
            sub_143759130(((struct s_140c3f7d0_33 *)(((char *)((void *)a2)) + ((uint64_t)v3 << 4) + 8)), a1->f0x8_64);
        } else if (v2 == 0x8000000f) {
            v4 = a2->f0x4_32;
            a2->f0x4_32 = v4 + 1;
            sub_143759160(((struct s_1414c0120_0 *)(((char *)((void *)a2)) + ((uint64_t)v4 << 4) + 8)), a1->f0x8_32);
        } else {
            v5 = v1->f0x10_64;
            if (v5 != 0xfb9ed3d410edb0d9) {
                if (v5 == 0x4738a5fff435b0a4) {
                    v6 = *(uint64_u *)&g_14abce178;
                    local_28 = (uint64_t)a1;
                    if (((v6 + 0x1fffff >= (uint64_t)a1) & (v6 <= (uint64_t)a1)) == 1) {
                        v7 = *(uint64_u *)&g_14abce1e8;
                        v8 = (uint64_t)&local_28 - v7;
                        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                            a1 = (struct s_1414bfee0_0 *)local_28;
                            if (a1 == NULL) {
                                return 0;
                            }
                        }
                    }
                    v9 = a2->f0x4_32;
                    a2->f0x4_32 = v9 + 1;
                    sub_141816da0(((struct s_140c3f7d0_33 *)(((char *)((void *)a2)) + ((uint64_t)v9 << 4) + 8)), ((struct s_140c3fa10_1 *)(((char *)((void *)a1)) + 16)));
                    return 1;
                }
                if (v5 == 0xab08639282cf5b35) {
                    v10 = a1->f0x10_64;
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_3(a1->f0x18_32, a1->f0x1c_32, ((v10 >> 38) & 0xffffffffffffff00) | (((uint8_t)(v10 >> 38) & 0xc) | ((uint8_t)(v10 >> 32) & 3)));
                    v11 = a2->f0x4_32;
                    a2->f0x4_32 = v11 + 1;
                    sub_141816da0(((struct s_140c3f7d0_33 *)(((char *)((void *)a2)) + ((uint64_t)v11 << 4) + 8)), ((struct s_140c3fa10_1 *)(local_20)));
                    *(ptr_u *)local_20 = (void *)&g_1467165d0;
                    v12 = ((struct class_146501920 *)(*(ptr_u *)&local_20[8]));
                    if (v12 == NULL) {
                        return 1;
                    }
                    sub_1411e2830(v12);
                    return 1;
                }
                if (v5 == 0x2fd4dc6b5f7c57a0) {
                    v13 = a2->f0x4_32;
                    a2->f0x4_32 = v13 + 1;
                    sub_143759200(((struct s_140c3f7d0_33 *)(((char *)((void *)a2)) + ((uint64_t)v13 << 4) + 8)), ((char *)((void *)a1)) + 8);
                    return 1;
                }
                return 0;
            }
            v14 = a1->f0x8_32;
            v15 = a2->f0x4_32;
            a2->f0x4_32 = v15 + 1;
            sub_1414c0170(((struct s_140c3f7d0_33 *)(((char *)((void *)a2)) + ((uint64_t)v15 << 4) + 8)), v14);
        }
    } else {
        v16 = a2->f0x4_32;
        a2->f0x4_32 = v16 + 1;
        sub_1414c0120(((struct s_1414c0120_0 *)(((char *)((void *)a2)) + ((uint64_t)v16 << 4) + 8)), a1->f0x8_32);
    }
    return 1;
}
