#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af15b0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140096e60.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14179c3c0.h"
#include "unsorted/144d9a260.h"

void sub_141af15b0(struct s_141af15b0_0 *a1, struct s_141af15b0_1 *a2)
{
    uint32_t v1, v3, v8, v12, v19, v20, v22, v26;
    void *v2, *v9, *v10, *v15, *v16, *v23, *v28;
    uint64_t v4, v7, v11, v17, v18, v21, v24, v25, v27, v29;
    struct s_141af15b0_32 *v5;
    struct s_141af15b0_33 *v6, *v13;
    int32_t v14;
    uint8_t local_148[16];
    uint8_t local_138[256];

    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 64;
    sub_14179c420(a1->f0x60_64, local_148);
    v1 = *(uint32_u *)&local_148[4];
    if (v1 != 0) {
        if (a2->f0x0_32 < v1) {
            v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                memcpy(v2, a2->f0x8_64, (uint64_t)v3 << 3);
            }
            v4 = a2->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a2->f0x8_64 = (uint64_t)v2;
            a2->f0x0_32 = v1;
        }
        v5 = *(ptr_u *)&g_14a922f30;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = a1->f0x60_64;
            if (v7 == 0) {
                v6 = NULL;
            } else {
                if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                    v8 = v5->f0x14_32;
                    if (v8 == 0) {
                        v6 = NULL;
                        goto L_b27;
                    }
                    v9 = (void *)v5->f0x18_64;
                    v10 = *(ptr_u *)&g_14ab83ec0;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(v9 + v11);
                        v13 = v10 + v12;
                        if (*(uint64_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v7) break;
                        v11 = v11 + 4;
                        if ((uint64_t)v8 << 2 == v11) {
                            v6 = NULL;
                            goto L_b27;
                        }
                    }
                } else {
                    v14 = v5->f0x14_32 - 1;
                    if (v14 < 0) {
                        v6 = NULL;
                        goto L_b27;
                    }
                    v15 = (void *)v5->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                        v13 = v16 + v20;
                        v21 = *(uint64_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                        if (v21 == v7) break;
                        if (v21 > v7) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) {
                            v6 = NULL;
                            goto L_b27;
                        }
                    }
                }
                if (v13 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = v13->f0x19_8 != 0 ? v13 : NULL;
                }
            }
        }
    L_b27:
        v22 = *(uint32_u *)&local_148[4];
        if (v22 != 0) {
            v23 = *(ptr_u *)&local_148[8];
            v24 = 0;
            do {
                v25 = sub_141af17b0(v6->f0x34_32, v6->f0x38_64, *(uint32_u *)(v23 + v24));
                v26 = a2->f0x4_32;
                if (v26 == a2->f0x0_32) {
                    sub_140fdaec0(a2, (v26 > 1 ? v26 >> 1 : 1) + v26);
                    v27 = a2->f0x4_32;
                } else {
                    v27 = v26;
                }
                v28 = (void *)a2->f0x8_64;
                v24 = v24 + 4;
                a2->f0x4_32 = v27 + 1;
                *(uint64_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = v25;
            } while ((uint64_t)v22 << 2 != v24);
        }
    }
    *(uint32_u *)&local_148[4] = 0;
    v29 = *(uint64_u *)&local_148[8];
    if (((v29 == 0) | ((uint64_t)local_138 == v29)) == 0) {
        sub_144d9c130(v29);
    }
    return;
}

void *sub_141af17b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141af17b0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + (v1 << 3));
            if (v2->f0x20_32 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return NULL;
}
