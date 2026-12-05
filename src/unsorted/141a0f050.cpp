#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0f050.h"
#include "unsorted/140006180.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140323580.h"
#include "unsorted/1417ab090.h"

void class_1463ada40::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1;

    v1 = sub_141a0f080(a2, ((char *)((void *)this)) + 12);
    sub_1417ab090(a2, ((char *)((void *)this)) + 8, (uint32_t)v1); return;
}

int32_t sub_141a0f080(struct s_141a0f080_0 *a1, void *a2)
{
    uint64_t r10;
    uint32_t v1, v2, v3, v5, v6, v8, v10, v12, v14, v16, v18;
    bool v4, v15, v20, v24;
    uint64_t v7, v9, v13;
    uint8_t v11;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_48;

    if (*(uint32_u *)a2 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x28_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = a1->f0x28_32;
                v4 = v2 == v3;
                a1->f0x28_32 = v4 ? v2 + 1 : v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x40_32;
                if (v5 == 0) {
                    v1 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                    return v1;
                }
                v6 = *(uint32_u *)a2;
                if (v6 == 0) {
                    v1 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                    return v1;
                }
                v7 = a1->f0x48_64;
                v8 = v5 - 1;
                v9 = v6 & v8;
                v10 = *(uint32_u *)(v7 + v9 * 24);
                if (((v10 == v6) | (v10 == 0)) != 0) {
                    v11 = v10 != 0;
                } else {
                    do {
                        v9 = ((uint32_t)((v7 + 24 + v9 * 24 - v7) >> 3) * 0xaaaaaaab) & v8;
                        v12 = *(uint32_u *)(v7 + v9 * 24);
                        v11 = v12 != 0;
                    } while (v12 != 0 && v12 != v6);
                }
                if (v11 == 0) {
                    v1 = 0;
                } else {
                    v1 = *(uint32_u *)(v7 + v9 * 24 + 12);
                }
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                return v1;
            }
            v13 = v2;
            v14 = a1->f0x28_32;
            v15 = v2 == v14;
            a1->f0x28_32 = v15 ? v2 + 256 : v14;
            if (v2 != v14) {
                v2 = v15 ? v13 : (uint64_t)v14;
                continue;
            }
            v16 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            v17 = a1->f0x30_64;
            v18 = v16;
            while (v18 != 0) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = a1->f0x30_64;
                } else {
                    v19 = a1->f0x30_64;
                    v20 = v17 == v19;
                    a1->f0x30_64 = v20 ? v17 + -4294967296 : v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                v18 = v18 - 1;
            }
            v22 = a1->f0x30_64;
            do {
                local_48 = v22;
                for (; v22 <= 4294967295; v22 = local_48, r10 = __clobbered_r10) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, &local_48) != 0) {
                        r10 = __clobbered_r10;
                        goto L_b17;
                    }
                }
                v23 = a1->f0x30_64;
                v24 = v22 == v23;
                a1->f0x30_64 = v24 ? v22 + -4294967296 : v23;
                v22 = v24 ? v22 : v23;
            } while (local_48 != (uint64_t)v22);
        L_b17:
            v2 = v13;
        }
    }
    return v1;
}
