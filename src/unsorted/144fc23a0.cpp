#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc23a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004bd60.h"
#include "unsorted/14004be40.h"
#include "unsorted/1400603b0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140116100.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140225b60.h"
#include "unsorted/140a61320.h"
#include "unsorted/140c6bc10.h"
#include "unsorted/143d40290.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509fb40.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1450ed6c0.h"

void class_146500670::vf2(struct s_1400016d0_33 *a2)
{
    struct s_144fc23a0_35 *v1;
    int16_t v2, v5;
    uint64_t v3, v13, v17, v24, v25, v26, v27, v32, v33;
    struct s_144fc23a0_42 *v4;
    uint32_t v6, v14, v15, v20, v21;
    struct s_144fc23a0_32 *v7;
    struct s_144fc23a0_33 *v8;
    struct s_144fc23a0_34 *v9;
    bool v10;
    float v11, v12, v18, v19, v23, v29;
    uint128_t v16, v22, v30;
    uint8_t v28;
    struct s_144fc23a0_38 *v31;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[16];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 4) {
        if ((uint8_t)sub_144fc2800(((uint64_t)this & 0xffffffffffffff00) | this->f0x38_8) == 0) {
            v1 = (struct s_144fc23a0_35 *)sub_1450ed6c0(a2->f0x9c_32);
            if (v1 != NULL) {
                if (VCALL(a2, 21)(a2)   != 0) {
                    v2 = v1->f0x14a_16;
                    if (v2 != -1) {
                        *(uint32_u *)local_70 = 0;
                        sub_140a61320(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), (uint32_t)v2, local_70);
                        if ((uint8_t)sub_140116100(a2, *(uint32_u *)local_70) != 0) {
                            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                            goto L_b19;
                        }
                    }
                }
                v4 = (struct s_144fc23a0_42 *)v1->f0x10_64;
                if (v4 != NULL) {
                    if (VCALL(v4, 21)(v4)   != 0) {
                        v5 = v1->f0x148_16;
                        if (v5 != -1) {
                            *(uint32_u *)local_70 = 0;
                            sub_140a61320(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), (uint32_t)v5, local_70);
                            v3 = (uint32_t)sub_140116100(v4, *(uint32_u *)local_70);
                            goto L_b19;
                        }
                    }
                }
            }
            v3 = 0;
        L_b19:
            sub_144fc2810(this, v3);
        }
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_144fc23a0_32 *)sub_14509f480(v6);
    if (v7 != NULL) {
        v8 = (struct s_144fc23a0_33 *)sub_144fc2820(v7->f0x14_32, ((void *)(v7->f0x18_64)));
    } else {
        v8 = NULL;
    }
    if (a2->f0x30_8 == 2) {
        v9 = (struct s_144fc23a0_34 *)sub_144e9dbe0(v6);
        if (v9 != NULL) {
            v10 = (uint8_t)sub_14006bd80(v9->f0x8_64, v9->f0x61_8) != 0;
            if (v10) {
                v11 = 1.0f;
            } else {
                v11 = 0.0f;
            }
            v12 = this->f0x20_f32;
            v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10 ? (uint64_t)&g_149f361d0 : (uint64_t)&g_14a958670) + 40) + 24) - *(uint64_u *)&g_14a943aa8;
            if (v12 == v11) {
                if (this->f0x30_32 == (uint32_t)(v13 >> 5) && this->f0x34_32 == (uint32_t)(v13 >> 5)) goto L_b4;
            }
            this->f0x20_f32 = v11;
            v14 = v13 >> 5;
            goto L_b26;
        }
    }
L_b4:
    v15 = a2->f0xbc_32;
    v16 = sub_14004bd60(v15);
    if ((uint8_t)sub_144fc2800(this->f0x38_8) != 0) {
        v17 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_149fd6430)));
        if (v8 == NULL || (uint8_t)v17 == 0) {
            v18 = this->f0x20_f32;
            if (v18 != 0.0f) {
                this->f0x20_32 = 0;
                sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
            }
            return;
        }
    }
    if (v15 != -1) {
        v19 = this->f0x20_f32;
        if (f32_lessgreater(v19, as_f32((uint32_t)v16)) || f32_unordered(v19, as_f32((uint32_t)v16))) {
            this->f0x20_32 = v16;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        sub_14004be40(local_70, v15);
        v20 = *(uint32_u *)local_70;
        if (v20 != 0) {
            v21 = v20;
        } else {
            v21 = 0xffffffff;
        }
        if (this->f0x24_32 != v21) {
            this->f0x24_32 = v21;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    if (v8 == NULL) {
        return;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v8->f0x0_64,   &v22);
    if (!(as_f32((uint32_t)v22) > 0.0f)) {
        v23 = this->f0x20_f32;
        v24 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
        if (!f32_lessgreater(v23, as_f32((uint32_t)v16)) && !f32_unordered(v23, as_f32((uint32_t)v16))) {
            if (this->f0x30_32 == (uint32_t)(v24 >> 5) && this->f0x34_32 == (uint32_t)(v24 >> 5)) goto L_b29;
        }
        this->f0x30_32 = (uint32_t)(v24 >> 5);
        this->f0x34_32 = (uint32_t)(v24 >> 5);
        this->f0x20_32 = v16;
        sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
    }
L_b29:
    v25 = ((uint64_t)v15 & 0xffffffffffffff00) | this->f0x38_8;
    v26 = sub_144fc2800(v25);
    v27 = sub_140005970(v25);
    sub_14509fb40(v8, (uint32_t)v27, 0, 1.0f, (uint32_t)v16, (uint8_t)v26);
    v28 = v8->f0x27_8 & 1;
    this->f0x38_8 = (this->f0x38_8 & 0xfe) | v28;
    if (v28 != 0) {
        if (f32_lessgreater(as_f32((uint32_t)v16), 0.0f) || f32_unordered(as_f32((uint32_t)v16), 0.0f)) {
            v29 = as_f32((uint32_t)v16);
        } else {
            __unknown("unlifted vcvtph2ps",   v8->f0x22_16,   &v30);
            v29 = as_f32((uint32_t)v30);
        }
        this->f0x20_f32 = v29;
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_144e9dca0(v8, ((struct s_140008a30_3 *)(local_70)), local_58);
        this->f0x28_64 = *(uint64_u *)local_70;
        v31 = (struct s_144fc23a0_38 *)sub_144e9db60();
        v32 = *(uint64_u *)&g_14a943aa8;
        this->f0x30_32 = (uint32_t)((*(uint64_u *)(v31->f0x28_64 + 24) - v32) >> 5);
        this->f0x34_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e9db70())) + 40) + 24) - v32) >> 5);
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        return;
    }
    v33 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    v14 = v33 >> 5;
    if (this->f0x30_32 == (uint32_t)(v33 >> 5)) {
        if (this->f0x34_32 == (uint32_t)(v33 >> 5)) {
            return;
        }
    }
L_b26:
    this->f0x30_32 = v14;
    this->f0x34_32 = v14;
    sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
}

int8_t sub_144fc2800(uint8_t a1)
{
    return (a1 & 2) >> 1;
}

int8_t sub_144fc2810(struct class_146500670 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x38_8 & 0xfd) | (a2 << 1);
    a1->f0x38_8 = v1;
    return v1;
}

void *sub_144fc2820(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 5);
        do {
            if ((*(uint8_t *)(((char *)(a2)) + 39) & 0x10) != 0) {
                return a2;
            }
            a2 = ((char *)(a2)) + 40;
            v2 = v2 - 40;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}
