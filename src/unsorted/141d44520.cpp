#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d44520.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140341270.h"
#include "unsorted/1415a3970.h"
#include "unsorted/1417b3ed0.h"
#include "unsorted/1418a1b20.h"
#include "unsorted/141b935d0.h"
#include "unsorted/141d16b00.h"
#include "unsorted/1420fff70.h"
#include "unsorted/144596970.h"
#include "unsorted/1445c4280.h"
#include "unsorted/145159970.h"
#include "unsorted/1451fa610.h"
#include "unsorted/14571cd50.h"
#include "unsorted/145f1b010.h"

void class_146636690::sub_141d44520(struct class_146636420 *a2, uint64_t a3)
{
    struct s_141d44520_32 *v1, *v3;
    void *v2, *v11, *v13, *v23, *v25, *v39, *v41, *v42, *v44, *v47;
    uint32_t v4, v16, v28, v29, v30, v36, v43, v46;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v15, v17, v18, v19, v20, v21, v22, v24, v27, v34, v35, v48,
        v49;
    struct s_141d44520_33 *v14;
    struct s_141d44520_34 *v26;
    uint8_t v31;
    struct s_141d44520_36 *v32;
    struct s_1420fff70_0 *v33;
    int32_t v37, v38, v50;
    uint128_t v40;
    struct s_1445c67c0_0 *v45;
    struct s_1445c67c0_0 *v51;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[16];

    v1 = (struct s_141d44520_32 *)a2->f0x418_64;
    v2 = ((char *)((void *)this)) + 392;
    local_98 = a3;
    v3 = (struct s_141d44520_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    sub_14515adb0(((struct s_140004b40_0 *)(v2)));
    v4 = this->f0x74_32;
    v5 = this->f0x1b0_64;
    v6 = this->f0x1b8_64;
    if (v4 < v5) {
        if (v6 >> 1 > v4) {
            sub_145f1b010(((struct s_140014c50_0 *)(((char *)((void *)this)) + 424)), ((char *)((void *)this)) + 424, v4);
        }
    } else if (v6 < v4) {
        v7 = (v4 >> 2) + (uint64_t)v4;
        if (v6 != v7) {
            v8 = this->f0x1a8_64;
            v9 = (v7 + 3) & 0x3fffffffc;
            v10 = v9 << 4;
            if (v8 != 0) {
                v11 = *(ptr_u *)&g_14abcc310;
                v12 = VCALL(v11, 11)(v11, v8, v10);
            } else {
                v13 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_80 = 2;
                v12 = VCALL(v13, 14)(v13, ((char *)((void *)this)) + 424, v10, local_80);
            }
            this->f0x1a8_64 = v12;
            this->f0x1b8_64 = v9;
        }
    }
    this->f0x1b0_64 = v4;
    if (v4 > v5) {
        v14 = (struct s_141d44520_33 *)((v5 << 4) + this->f0x1a8_64);
        v15 = v4 - v5;
        do {
            if (v14 != NULL) {
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
            }
            v14 = ((struct s_14001b020_1 *)(((char *)((void *)v14)) + 16));
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v16 = this->f0x74_32;
    v17 = this->f0x1c8_64;
    v18 = this->f0x1d0_64;
    if (v16 < v17) {
        if (v18 >> 1 > v16) {
            sub_145f1b010(((struct s_140014c50_0 *)(((char *)((void *)this)) + 448)), ((char *)((void *)this)) + 448, v16);
        }
    } else if (v18 < v16) {
        v19 = (v16 >> 2) + (uint64_t)v16;
        if (v18 != v19) {
            v20 = this->f0x1c0_64;
            v21 = (v19 + 3) & 0x3fffffffc;
            v22 = v21 << 4;
            if (v20 != 0) {
                v23 = *(ptr_u *)&g_14abcc310;
                v24 = VCALL(v23, 11)(v23, v20, v22);
            } else {
                v25 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_80 = 2;
                v24 = VCALL(v25, 14)(v25, ((char *)((void *)this)) + 448, v22, local_80);
            }
            this->f0x1c0_64 = v24;
            this->f0x1d0_64 = v21;
        }
    }
    this->f0x1c8_64 = v16;
    if (v16 > v17) {
        v26 = (struct s_141d44520_34 *)((v17 << 4) + this->f0x1c0_64);
        v27 = v16 - v17;
        do {
            if (v26 != NULL) {
                v26->f0x0_64 = 0;
                v26->f0x8_32 = 0;
            }
            v26 = ((struct s_14001b020_1 *)(((char *)((void *)v26)) + 16));
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    this->f0xf0_32 = 0;
    v28 = this->f0x50_32 / 30;
    v29 = v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32;
    local_8c = v28 > 8192 ? v28 : 8192;
    if (v29 < a2->f0x2c4_32) {
        local_88 = (uint64_t)this + 72;
        v30 = 0;
        v31 = 0;
        for (;;) {
            if ((this->f0xec_8 & 1) != 0) {
                sub_1445c9730(a2);
                v32 = (struct s_141d44520_36 *)local_98;
                if (v32 != NULL) {
                    v33 = (struct s_1420fff70_0 *)v32->f0x38_64;
                    if (v33 != NULL) {
                        sub_1420fff70(v33, 3);
                    }
                }
                v34 = this->f0xe8_32;
                v35 = 3;
                sub_141b935d0(this, v34, v35);
                return;
            }
            v36 = (uint32_t)sub_14459ac00(v3, ((struct s_14007c4d0_32 *)(local_68)));
            v37 = *(uint32_u *)&local_68[8];
            v38 = v30 + v37;
            if ((v31 & 1) == 0) {
                v31 = 0;
                v30 = v38;
            } else if (this->f0xe8_32 != 1) {
                if (v37 > 8192) {
                    sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(this->f0xf8_64 + 56))));
                    v31 = 0;
                    v30 = 0;
                } else if (v38 <= (int32_t)local_8c) {
                    v31 = 1;
                    v30 = v38;
                } else {
                    sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(this->f0xf8_64 + 56))));
                    v31 = 0;
                    v30 = 0;
                }
            } else {
                sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(this->f0xf8_64 + 56))));
                v31 = 0;
                v30 = 0;
            }
            v39 = *(ptr_u *)(a2->f0x18_64 + 32);
            if (v39 != NULL) {
                v40 = *(uint128_t *)local_68;
                sub_1451fa610(local_80, ((struct s_140095400_0 *)(local_88)));
                *(uint128_u *)&local_80[8] = v40;
                VCALL(v39, 2)(v39, local_80, 0);
                v41 = (void *)(*(uint64_u *)local_80 & 0xfffffffffffffffc);
                v42 = ((char *)(v41)) + 8;
                v43 = *(uint32_u *)v42;
                *(uint32_u *)v42 = v43 - 1;
                if (v43 == 1) {
                    v44 = *(ptr_u *)&g_14abcc310;
                    VCALL(v44, 12)(v44, v41);
                }
            }
            if (v36 == 1) {
                sub_140341270(v3);
                this->f0xf0_32 = this->f0xf0_32 + 1;
                if ((uint8_t)this->sub_14571cd50(a2, 0) == 0) {
                    return;
                }
                v45 = (struct s_1445c67c0_0 *)local_98;
                v31 = 1;
                if (v45 != NULL) {
                    sub_1445c67c0(v45);
                }
            } else {
                if (v36 > 91) {
                    v46 = v36 - 1000;
                    if (v46 > 9) goto L_b37;
                    v47 = (void *)&g_146637950;
                    v48 = v46;
                } else {
                    v47 = (void *)&g_146d32b00;
                    v48 = v36;
                }
                v49 = *(uint64_u *)(((char *)(v47)) + (v48 << 3));
                if (v49 != 0) {
                    ((fn_t)v49)(a2, local_68);
                }
            L_b37:
                sub_140341270(v3);
                this->f0xf0_32 = this->f0xf0_32 + 1;
                if (v36 == 0 && v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32 != a2->f0x2c4_32) break;
            }
            if (v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32 >= a2->f0x2c4_32) break;
        }
    }
    v50 = a2->f0x3b8_32;
    if (*(uint64_u *)(((char *)((void *)a2)) + (int64_t)v50 * 24 + 976) == 0 && (v50 != 0 || a2->f0x400_64 == 0)) {
        v34 = this->f0xe8_32;
        v35 = 2;
        sub_141b935d0(this, v34, v35);
        return;
    }
    this->sub_14571cd50(a2, 1);
    v51 = (struct s_1445c67c0_0 *)local_98;
    if (v51 == NULL) {
        return;
    }
    sub_1445c67c0(v51);
    return;
}
