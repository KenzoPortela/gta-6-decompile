#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd2440.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437800.h"
#include "unsorted/1406817a0.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142cc19e0.h"
#include "unsorted/142cc1a80.h"
#include "unsorted/144e6d7e0.h"

void class_146367670::vf19(struct s_141fd2440_1 *a2)
{
    struct s_141fd2440_32 *v1;
    uint32_t v2, v4, v5, v13, v16, v17, v19, v23, v24;
    struct s_141fd2440_33 *v3;
    void *v6, *v7, *v8, *v18, *v20, *v21, *v28;
    struct s_14004d4a0_0 *v9;
    uint16_t v10, v27;
    struct s_140c5a8a0_0 *v11;
    uint64_t v12, v14, v22, v26, v29;
    struct s_141fd2440_34 *v15;
    struct s_142cc1a80_0 *v25;

    v1 = (struct s_141fd2440_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (void *)sub_144e6ea40(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v8);
    v10 = this->f0x20_16;
    if (v10 != 0) {
        v11 = (struct s_140c5a8a0_0 *)this->f0x18_64;
        v12 = (uint64_t)((uint32_t)v10 << 2) * 9;
        do {
            sub_140c5a8a0(v11, v8, v9);
            v11 = ((struct s_140c5a850_0 *)(((char *)((void *)v11)) + 36));
            v12 = v12 - 36;
        } while (v12 != 0);
        v1 = (struct s_141fd2440_32 *)a2->f0x108_64;
    }
    v13 = v1->f0x68_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = this->f0x3c_32;
                    v20 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                    if (v19 != 0) {
                        v21 = (void *)this->f0x40_64;
                        v22 = 0;
                        do {
                            v23 = (uint32_t)sub_142cc19e0(*(uint32_u *)(((char *)(v21)) + v22));
                            if (v23 != -1) {
                                sub_142cc1a80(((struct s_142cc1a80_0 *)((v23 & 0xf) * 48 + ((uint64_t)(v23 >> 4) * 784 + *(uint64_u *)&g_148ef88f8) + 24)), ((struct s_140001440_32 *)(v7)), v20, v9);
                            }
                            v22 = v22 + 4;
                        } while ((uint64_t)v19 << 2 != v22);
                    }
                    v24 = this->f0x2c_32;
                    if (v24 != 0) {
                        v25 = (struct s_142cc1a80_0 *)this->f0x30_64;
                        v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
                        do {
                            sub_142cc1a80(v25, ((struct s_140001440_32 *)(v7)), v20, v9);
                            v25 = ((struct s_142cc1a80_0 *)(((char *)((void *)v25)) + 40));
                            v26 = v26 - 40;
                        } while (v26 != 0);
                    }
                }
            }
        }
    }
    v27 = this->f0x10_16;
    if (v27 != 0) {
        v28 = (void *)this->f0x8_64;
        v29 = 0;
        for (;;) {
            sub_140437e10(((struct s_140437e10_0 *)(v9)), *(uint32_u *)(((char *)(v28)) + v29), 0);
            v29 = v29 + 4;
            if ((uint32_t)v27 << 2 == v29) break;
        }
    }
    return;
}
