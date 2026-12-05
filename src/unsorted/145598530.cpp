#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145598530.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404e0560.h"
#include "unsorted/142057900.h"
#include "unsorted/1420ec090.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e92640.h"

int32_t class_146603d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145598530_32 *v1;
    struct s_145598530_33 *v2;
    uint32_t v3, v8, v10, v13, v20, v23, v27;
    uint8_t v4, v15, v16;
    struct s_144e92640_0 *v5, *v18;
    int32_t v6, v11, v21, v25;
    uint64_t v7, v9, v12, v19, v22, v24, v26;
    uint16_t v14;
    void *v17;

    v1 = (struct s_145598530_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145598530_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x38_32;
    if (v3 != -1) {
        v4 = this->f0x3c_8;
        if (this->f0x3d_8 != 1) {
            v5 = ((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 848));
            if (v4 == 0) {
                if (!((v2->f0x3c0_64 >> ((uint64_t)v3 & 0x3f)) & 1)) goto L_14559859e;
                v6 = v2->f0x3b8_32;
                if (v6 < 1) goto L_14559859e;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)((void *)v5)) + (v7 << 2));
                    if (v8 >> 16 == (uint16_t)v3) {
                        v9 = v8;
                        break;
                    }
                    v7 = v7 + 1;
                    if ((uint64_t)v6 == v7) goto L_14559859e;
                }
            } else {
                v9 = sub_144e92640(v5, v3);
            }
            if ((uint32_t)v9 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        } else {
            v5 = ((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 288));
            if (v4 != 0) {
                v10 = (uint32_t)sub_144e92640(v5, v3);
            } else {
                if (!((v2->f0x190_64 >> ((uint64_t)v3 & 0x3f)) & 1)) goto L_14559859e;
                v11 = v2->f0x188_32;
                if (v11 < 1) goto L_14559859e;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)((void *)v5)) + (v12 << 2));
                    if (v13 >> 16 == (uint16_t)v3) {
                        v10 = v13;
                        break;
                    }
                    v12 = v12 + 1;
                    if ((uint64_t)v11 == v12) goto L_14559859e;
                }
            }
            if (v10 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_14559859e:
    v14 = this->f0x30_16;
    if (v14 == 0) {
        return 0;
    }
    v15 = this->f0x3d_8;
    v16 = this->f0x3c_8;
    v17 = (void *)this->f0x28_64;
    v18 = ((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 848));
    v19 = 0;
    for (;;) {
        v20 = *(uint32_u *)(((char *)(v17)) + (v19 << 2));
        if (v15 == 0) {
            if (v16 == 0) {
                if (!((v2->f0x3c0_64 >> ((uint64_t)v20 & 0x3f)) & 1)) goto L_14559861b;
                v21 = v2->f0x3b8_32;
                if (v21 < 1) goto L_14559861b;
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)(((char *)((void *)v2)) + (v22 << 2) + 848);
                    if (v23 >> 16 == (uint16_t)v20) {
                        v24 = v23;
                        v5 = (struct s_144e92640_0 *)(uint64_t)v21;
                        break;
                    }
                    v22 = v22 + 1;
                    if ((uint64_t)v21 == v22) goto L_14559861b;
                }
            } else {
                v24 = sub_144e92640(v18, v20);
                v5 = v18;
            }
            if ((uint32_t)v24 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v16 == 0) {
                if (!((v2->f0x190_64 >> ((uint64_t)v20 & 0x3f)) & 1)) goto L_14559861b;
                v25 = v2->f0x188_32;
                if (v25 < 1) goto L_14559861b;
                v26 = 0;
                for (;;) {
                    v27 = *(uint32_u *)(((char *)((void *)v2)) + (v26 << 2) + 288);
                    if (v27 >> 16 == (uint16_t)v20) {
                        v5 = (struct s_144e92640_0 *)(uint64_t)v27;
                        break;
                    }
                    v26 = v26 + 1;
                    if ((uint64_t)v25 == v26) goto L_14559861b;
                }
            } else {
                v5 = (struct s_144e92640_0 *)(uint64_t)(uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 288)), v20);
            }
            if ((uint32_t)(uint64_t)v5 != -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    L_14559861b:
        v19 = v19 + 1;
        if (v19 == v14) {
            return 0;
        }
    }
}
