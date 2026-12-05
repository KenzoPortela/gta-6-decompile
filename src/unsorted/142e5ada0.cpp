#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5ada0.h"
#include "unsorted/140049600.h"
#include "unsorted/140bd27e0.h"
#include "unsorted/141fe1fe0.h"

int8_t class_1463873c0::vf4()
{
    struct s_142e5ada0_32 *v1;
    uint32_t v2, v5, v9, v16, v17, v18, v19, v22, v26, v33, v34, v35;
    struct s_142e5ada0_36 *v3;
    struct s_142e5ada0_33 *v4, *v10;
    void *v6, *v7, *v12, *v13, *v23, *v24, *v29, *v30;
    uint64_t v8, v14, v15, v25, v31, v32;
    int32_t v11, v28;
    struct s_142e5ada0_35 *v20, *v27;
    struct s_142e5ada0_34 *v21;

    v1 = (struct s_142e5ada0_32 *)this->f0x10_64;
    v2 = v1->f0x10_32;
    if (v2 != 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149fefb08));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) {
                    v4 = NULL;
                    goto L_b2;
                }
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_140049890_34 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v4 = NULL;
                        goto L_b2;
                    }
                }
            } else {
                v11 = v3->f0x14_32 - 1;
                if (v11 < 0) {
                    v4 = NULL;
                    goto L_b2;
                }
                v12 = (void *)v3->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v2) break;
                    if (v18 > v2) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v4 = NULL;
                        goto L_b2;
                    }
                }
            }
            if (v10 == NULL) {
                v4 = NULL;
            } else {
                v4 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    } else {
        v4 = NULL;
    }
L_b2:
    this->f0x28_64 = (uint64_t)v4;
    v19 = v1->f0xa8_32;
    if (v19 == 0) {
        v20 = NULL;
        this->f0x30_64 = (uint64_t)v20;
        return 1;
    }
    v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82098));
    if (v21 == NULL) {
        v20 = NULL;
        this->f0x30_64 = (uint64_t)v20;
        return 1;
    }
    if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
        v22 = v21->f0x14_32;
        if (v22 == 0) {
            v20 = NULL;
            this->f0x30_64 = (uint64_t)v20;
            return 1;
        }
        v23 = (void *)v21->f0x18_64;
        v24 = *(ptr_u *)&g_14ab83ec0;
        v25 = 0;
        for (;;) {
            v26 = *(uint32_u *)(((char *)(v23)) + v25);
            v27 = ((struct s_140049890_34 *)(((char *)(v24)) + v26));
            if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v19) break;
            v25 = v25 + 4;
            if ((uint64_t)v22 << 2 == v25) {
                v20 = NULL;
                this->f0x30_64 = (uint64_t)v20;
                return 1;
            }
        }
    } else {
        v28 = v21->f0x14_32 - 1;
        if (v28 < 0) {
            v20 = NULL;
            this->f0x30_64 = (uint64_t)v20;
            return 1;
        }
        v29 = (void *)v21->f0x18_64;
        v30 = *(ptr_u *)&g_14ab83ec0;
        v31 = 0;
        v32 = (uint32_t)v28;
        for (;;) {
            v33 = (uint32_t)(v31 + v32) >> 1;
            v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
            v27 = ((struct s_140049890_34 *)(((char *)(v30)) + v34));
            v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
            if (v35 == v19) break;
            if (v35 > v19) {
                v32 = v33 - 1;
            } else {
                v31 = v33 + 1;
            }
            if ((int32_t)v31 > (int32_t)v32) {
                v20 = NULL;
                this->f0x30_64 = (uint64_t)v20;
                return 1;
            }
        }
    }
    if (v27 != NULL) {
        v20 = v27->f0x19_8 != 0 ? v27 : NULL;
        this->f0x30_64 = (uint64_t)v20;
        return 1;
    }
    v20 = NULL;
    this->f0x30_64 = (uint64_t)v20;
    return 1;
}
