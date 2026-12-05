#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dee3f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/140fa8740.h"
#include "unsorted/141dee6c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"

void sub_141dee3f0(struct s_141dee3f0_0 *a1, struct s_141dee3f0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v19, v20, v22, v27, v28;
    uint64_t v2, v9, v10, v11, v12, v15, v17, v18, v24, v25, v26;
    struct s_141dee3f0_32 *v6, *v8, *v13;
    void *v14, *v21, *v23;
    struct s_141dee6c0_0 *v16;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = a1->f0x8_32;
    local_58 = (uint64_t)a1;
    v2 = 0;
    do {
        v3 = v2 + 1024;
        v4 = v3 < v1 ? v3 : v1;
        local_5c = v4;
        v5 = v4 - (uint32_t)v2;
        if (v4 <= (uint32_t)v2) {
            v6 = NULL;
            v7 = 0;
        } else {
            v8 = (struct s_141dee3f0_32 *)sub_144d9c140(4, 260);
            if (v8 != NULL) {
                v8->f0x100_32 = 0x3fffff;
                v8->f0x0_8 = 0;
            }
            v9 = (uint64_t)(uint32_t)v2 << 3;
            sub_144e4cc20(v8, "%s", *(uint64_u *)(a1->f0x0_64 + v9));
            if (v5 == 1) {
                v6 = v8;
                v7 = 1;
            } else {
                v6 = (struct s_141dee3f0_32 *)sub_144d9c140(4, 520);
                memcpy(v6, v8, 260);
                sub_144d9c130(v8);
                v6->f0x204_32 = 0x3fffff;
                v6->f0x104_8 = 0;
                sub_144e4cc20((void *)v6 + 260, "%s", *(uint64_u *)(a1->f0x0_64 + v9 + 8));
                if (v5 == 2) {
                    v7 = 2;
                } else {
                    local_60 = v5;
                    v10 = 2;
                    v11 = 2;
                    v12 = 520;
                    do {
                        if (v11 == (uint32_t)v10) {
                            v10 = ((uint32_t)v11 >> 1) + (uint32_t)v11;
                            v13 = (struct s_141dee3f0_32 *)sub_144d9c140(4, (v10 << 8) + (v10 << 2));
                            memcpy(v13, v6, v12);
                            if (v6 != NULL) {
                                sub_144d9c130(v6);
                            }
                            v6 = v13;
                            a1 = (struct s_141dee3f0_0 *)local_58;
                        }
                        if (v6 != NULL) {
                            v14 = (void *)v6 + v12;
                            *(uint32_u *)(v14 + 256) = 0x3fffff;
                            *(uint8_t *)v14 = 0;
                        }
                        v15 = v11 + 1;
                        sub_144e4cc20((void *)v6 + v12, "%s", *(uint64_u *)(a1->f0x0_64 + v9 + (v11 << 3)));
                        v11 = v15;
                        v12 = v12 + 260;
                    } while (v5 != (uint32_t)v11);
                    v7 = local_60;
                }
            }
        }
        v16 = *(ptr_u *)&g_148fdce30;
        *(ptr_u *)local_50 = v6;
        *(uint32_u *)&local_50[8] = v7;
        sub_141dee6c0(v16, local_50);
        if (v7 != 0) {
            v17 = v7;
            v18 = 0;
            do {
                v19 = a2->f0x4_32;
                if (v19 == a2->f0x0_32) {
                    v20 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    v21 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                    v22 = a2->f0x4_32;
                    if (v22 != 0) {
                        v23 = (void *)a2->f0x8_64;
                        if (v22 != 1) {
                            memcpy(v21, v23, (uint64_t)v22 << 2);
                        } else {
                            *(uint32_u *)v21 = *(uint32_u *)v23;
                        }
                    }
                    v24 = a2->f0x8_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    a2->f0x8_64 = (uint64_t)v21;
                    a2->f0x0_32 = v20;
                    v25 = a2->f0x4_32;
                } else {
                    v25 = v19;
                    v21 = (void *)a2->f0x8_64;
                }
                a2->f0x4_32 = v25 + 1;
                v26 = v18 + 260;
                *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v25 << 2)) = *(uint32_u *)((void *)v6 + v18 + 256);
                v18 = v26;
            } while ((v17 << 8) + (v17 << 2) != v18);
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        v27 = local_5c;
        v28 = a1->f0x8_32;
        v2 = v27;
        v1 = v28;
    } while (v27 != v1);
    return;
}
