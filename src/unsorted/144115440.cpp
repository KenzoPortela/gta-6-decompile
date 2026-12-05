#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144115440.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140058f30.h"
#include "unsorted/140072420.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140196e10.h"
#include "unsorted/140253860.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140af54f0.h"
#include "unsorted/1419d5110.h"
#include "unsorted/141b2cb70.h"
#include "unsorted/141d39c00.h"
#include "unsorted/1420b1160.h"
#include "unsorted/143f2d240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145791040.h"
#include "unsorted/1457fa8e0.h"
#include "unsorted/145b200a0.h"

struct class_1465a8b10 *class_1465a8b10::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v15, v16;
    void *v2, *v10, *v13, *v14;
    uint32_t v11;

    this->vt = ((struct class_1465a8b10_vtbl *)((void *)&g_1465a8b10));
    this->f0x1544_32 = 0;
    v1 = this->f0x1548_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1540_32 = 0;
    this->f0x1548_64 = 0;
    this->f0x1124_32 = 0;
    v2 = (void *)this->f0x1130_64;
    if (((v2 == NULL) | ((uint64_t)this + 4416 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x1120_32 = 32;
    this->f0x1130_64 = 0;
    this->f0x110c_32 = 0;
    v3 = this->f0x1110_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1108_32 = 0;
    this->f0x1110_64 = 0;
    this->f0x10fc_32 = 0;
    v4 = this->f0x1100_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10f8_32 = 0;
    this->f0x1100_64 = 0;
    this->f0x10ec_32 = 0;
    v5 = this->f0x10f0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10e8_32 = 0;
    this->f0x10f0_64 = 0;
    this->f0x10dc_32 = 0;
    v6 = this->f0x10e0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10d8_32 = 0;
    this->f0x10e0_64 = 0;
    this->f0x10cc_32 = 0;
    v7 = this->f0x10d0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10c8_32 = 0;
    this->f0x10d0_64 = 0;
    this->f0x10bc_32 = 0;
    v8 = this->f0x10c0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x10b8_32 = 0;
    this->f0x10c0_64 = 0;
    this->f0x10ac_32 = 0;
    v9 = this->f0x10b0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x10a8_32 = 0;
    this->f0x10b0_64 = 0;
    v10 = (void *)this->f0x1098_64;
    v11 = this->f0x1094_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            *(uint32_u *)(((char *)(v13)) + 4) = 0;
            v14 = ((char *)(v13)) + 8;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 16;
        } while ((uint64_t)v11 << 4 != v12);
        v10 = (void *)this->f0x1098_64;
    }
    this->f0x1094_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x1090_32 = 0;
    this->f0x1098_64 = 0;
    if (this->f0x108a_16 != 0) {
        v16 = this->f0x1080_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    ((struct class_1465a8b30 *)((struct class_1465a8b30 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465a8b30::vf3()
{
    uint64_t r15;
    uint16_t v1, v4;
    struct s_1441156c0_32 *v2;
    int32_t v3;
    void *v5, *v6, *v10, *v13, *v14, *v15, *v18, *v21, *v23;
    uint64_t v7, v11, v19, v26;
    uint32_t v8, v9, v12, v16, v17, v20, v22, v24, v28, v31;
    uint8_t v25, v27;
    struct s_1457fa8e0_0 *v29;
    struct s_1457fa8e0_0 *v30;
    struct s_1419d58f0_0 *v32;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0x82_16;
    local_64 = v1;
    if (v1 != 0) {
        v2 = (struct s_1441156c0_32 *)this->f0xf58_64;
        v3 = v2->f0x4_32;
        if (v3 >= 1) {
            v4 = this->f0x80_16;
            v5 = (void *)v2->f0x8_64;
            local_48 = (uint64_t)this;
            local_58 = v4;
            v6 = (void *)this->f0x78_64;
            local_60 = (uint64_t)v6;
            v7 = 0;
            do {
                local_50 = v7;
                v8 = (uint16_t)((uint32_t)v7 + v4);
                v9 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(v8 - v4) * 24);
                do {
                    v10 = (void *)this->f0x40_64;
                    local_68 = 0;
                    v11 = (r15 & 0xffffffffffff0000) | 1;
                    v12 = 0;
                    for (;;) {
                        v13 = ((char *)(v5)) + (uint64_t)(uint32_t)(int16_t)(v11 - 1) * 6;
                        if ((*(uint8_t *)(((char *)(v13)) + 4) & 0x20) != 0) {
                            v14 = ((char *)(v13)) + 2;
                        } else {
                            if ((*(uint8_t *)(((char *)(v13)) + 5) & 0x20) == 0) goto continue_b18;
                            v14 = v13;
                            v13 = ((char *)(v13)) + 2;
                        }
                        v15 = (void *)v2->f0x18_64;
                        v16 = *(uint32_u *)*(uint64_u *)(((char *)(v15)) + (uint64_t)(uint32_t)*(int16_u *)v13 * 56 + 8);
                        v17 = *(uint32_u *)*(uint64_u *)(((char *)(v15)) + (uint64_t)(uint32_t)*(int16_u *)v14 * 56 + 8);
                        v18 = ((char *)(v10)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v16 >> 16) * 72;
                        v19 = *(uint64_u *)v18;
                        v20 = *(uint32_u *)(((char *)(v18)) + 56);
                        v21 = (void *)(v19 + (*(uint16_u *)(((char *)(v18)) + 62) * (uint32_t)(int16_t)v16 + v8 - *(uint16_u *)(((char *)(v18)) + 60)));
                        v22 = *(uint8_t *)v21;
                        v23 = ((char *)(v10)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v17 >> 16) * 72;
                        v24 = *(uint32_u *)(((char *)(v23)) + 56);
                        v25 = v20 == 0x1ffff ? v22 : (v20 == v9 ? v22 : 2);
                        if (((v24 != 0x1ffff) & (v24 != v9)) == 0) {
                            v26 = *(uint64_u *)v23 + (*(uint16_u *)(((char *)(v23)) + 62) * (uint32_t)(int16_t)v17 + v8 - *(uint16_u *)(((char *)(v23)) + 60));
                            v27 = *(uint8_t *)v26;
                            if (v27 != 2) {
                                if (v27 > 1) goto continue_b18;
                                if (v25 != 3) goto continue_b18;
                                *(uint8_t *)v26 = 3;
                                goto L_b17;
                            }
                        }
                        if (v25 != 3 && v25 > 1) goto continue_b18;
                        *(uint8_t *)v21 = 2;
                    L_b17:
                        v12 = (v19 & 0xffffffffffffff00) | 1;
                        local_68 = v12;
                    continue_b18:
                        r15 = (uint32_t)v11 + 1;
                        if (v3 > (int16_t)v11) {
                            v11 = r15;
                        } else {
                            break;
                        }
                    }
                } while (((uint8_t)v12 & 1) != 0);
                v28 = (uint32_t)v7 + 1;
                v7 = v28;
            } while (v28 != v1);
        }
    }
    this->sub_141b2cb70();
    this->vt->vf1(this);
    this->sub_1420b1160();
    v29 = (struct s_1457fa8e0_0 *)sub_144f97130(24);
    if (v29 != NULL) {
        sub_1457fa8e0(v29, ((struct s_140001550_33 *)(((char *)((void *)this)) + 4000)));
    }
    this->f0xf98_64 = (uint64_t)v29;
    v30 = (struct s_1457fa8e0_0 *)sub_144f97130(24);
    if (v30 != NULL) {
        sub_1457fa8e0(v30, ((struct s_140001550_33 *)(((char *)((void *)this)) + 4000)));
    }
    this->f0xf80_64 = (uint64_t)v30;
    v31 = *(uint32_u *)(this->f0xf60_64 + 20);
    v32 = (struct s_1419d58f0_0 *)sub_144f97130(128);
    if (v32 != NULL) {
        sub_1419d58f0(v32, this, v31, v30, 0);
    }
    this->f0xf78_64 = (uint64_t)v32;
    return;
}

void sub_144115960(struct class_1465a8b10 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_143f2d240_0 *v6;
    struct s_1419d58f0_0 *v7;

    v1 = a1->f0xf8c_32;
    if (v1 <= a2) {
        v2 = a2 + 1;
        if (a1->f0xf88_32 <= a2) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 3976)), v2);
            v3 = a1->f0xf8c_32;
        } else {
            v3 = v1;
        }
        if (v3 != v2) {
            v4 = (uint64_t)v3 << 3;
            memset(((void *)(a1->f0xf90_64 + v4)), 0, ((uint64_t)v2 << 3) - v4);
        }
        a1->f0xf8c_32 = v2;
    }
    v5 = (uint64_t)a2 << 3;
    v6 = ((struct s_143f2d240_0 *)(*(ptr_u *)(a1->f0xf90_64 + v5)));
    if (v6 != NULL) {
        sub_143f2d240(v6);
        sub_144d9c130(((uint64_t)(v6)));
    }
    v7 = (struct s_1419d58f0_0 *)sub_144f97130(128);
    if (v7 != NULL) {
        sub_1419d58f0(v7, ((struct class_1465a8b30 *)(a1)), a3, ((void *)(a1->f0xf98_64)), a4);
    }
    *(ptr_u *)(a1->f0xf90_64 + v5) = v7;
    return;
}

int32_t sub_144115a40(struct s_144115a40_0 *a1, struct s_144115a40_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(2, v2 << 2);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 2);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void class_1465a8b30::dtor()
{
    uint64_t v1, v10, v11, v15, v17, v18, v20, v29, v30, v34, v36, v37, v40, v45, v47, v52, v57, v62,
        v67, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v88, v89, v90, v91,
        v92, v95, v98, v101, v104, v106, v107, v110, v113, v115, v116, v117;
    uint32_t v2, v4, v5, v6, v7, v13, v14, v16, v21, v23, v24, v25, v26, v32, v33, v35, v39, v41, v50,
        v60, v69, v87, v94, v100;
    struct s_144115b00_32 *v3;
    void *v8, *v9, *v27, *v28, *v49, *v51, *v53, *v54, *v55, *v56, *v59, *v61, *v63, *v64, *v65, *v66,
        *v68, *v71, *v72, *v86, *v93, *v96, *v97, *v99, *v102, *v103, *v105, *v109, *v111, *v112;
    struct s_144115b00_33 *v12;
    bool v19, v38;
    struct s_144115b00_34 *v22;
    struct s_144115b00_35 *v31;
    struct s_143f2d240_0 *v42;
    struct s_143f2d240_0 *v43;
    struct s_144115b00_36 *v44;
    struct s_144115b00_37 *v46;
    struct s_144115b00_38 *v48;
    struct s_144115b00_39 *v58;
    uint16_t v108, v114;

    this->vt = ((struct class_1465a8b30_vtbl *)((void *)&g_1465a8b30));
    if (this->f0xe4_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 232);
            if (v2 == 0x1ffff) goto continue_b3;
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) > 0x1ffff) goto continue_b3;
            v6 = v3->f0x30_32;
            v7 = v5 & v6;
            if (v7 != v6) goto continue_b3;
            v8 = (void *)v3->f0x0_64;
            if (v8 == NULL) goto continue_b3;
            v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
            v10 = *(uint64_u *)(((char *)(v9)) + 184);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v9 + 135) & 0xfffffffffffffff0, v6, v7);
            }
            v11 = *(uint64_u *)(((char *)(v9)) + 112);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
            }
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5cff8));
            v13 = ((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32;
            v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            v15 = v12->f0x20_64;
            v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
            v12->f0x10_32 = v12->f0x10_32 - 1;
            v17 = v16 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v16 & 0xfffe0000);
                v18 = v12->f0x20_64;
                v19 = v15 == v18;
                v12->f0x20_64 = v19 ? ((v15 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                if (v15 != v18) {
                    v15 = v19 ? v15 : v18;
                } else {
                    break;
                }
            }
            if (v12->f0x18_64 != 0) {
                sub_140189080(v12, v9);
            }
        continue_b3:
            v1 = v1 + 1;
        } while (v1 < this->f0xe4_32);
    }
    if (this->f0x68c_32 != 0) {
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)((void *)this)) + (v20 << 2) + 1680);
            if (v21 == 0x1ffff) goto continue_b19;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((v21 ^ v24) > 0x1ffff) goto continue_b19;
            v25 = v22->f0x30_32;
            v26 = v24 & v25;
            if (v26 != v25) goto continue_b19;
            v27 = (void *)v22->f0x0_64;
            if (v27 == NULL) goto continue_b19;
            v28 = ((char *)(v27)) + v23 * v22->f0x8_32;
            v29 = *(uint64_u *)(((char *)(v28)) + 184);
            if (v29 != 0) {
                ((fn_t)v29)(((uint64_t)v28 + 135) & 0xfffffffffffffff0, v25, v26);
            }
            v30 = *(uint64_u *)(((char *)(v28)) + 112);
            if (v30 != 0) {
                ((fn_t)v30)(((uint64_t)v28 + 31) & 0xfffffffffffffff0);
            }
            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5cff8));
            v32 = ((uint64_t)v28 - v31->f0x0_64) / v31->f0x8_32;
            v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
            v34 = v31->f0x20_64;
            v35 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
            v31->f0x10_32 = v31->f0x10_32 - 1;
            v36 = v35 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v31->f0x28_64 + (v36 << 2)) = ((uint32_t)v34 & 0x1ffff) | (v35 & 0xfffe0000);
                v37 = v31->f0x20_64;
                v38 = v34 == v37;
                v31->f0x20_64 = v38 ? ((v34 & 0xffffffff00000000) + 0x100000000) | v36 : v37;
                if (v34 != v37) {
                    v34 = v38 ? v34 : v37;
                } else {
                    break;
                }
            }
            if (v31->f0x18_64 != 0) {
                sub_140189080(v31, v28);
            }
        continue_b19:
            v20 = v20 + 1;
        } while (v20 < this->f0x68c_32);
    }
    v39 = this->f0xf8c_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = v39;
        do {
            v42 = ((struct s_143f2d240_0 *)(*(ptr_u *)(this->f0xf90_64 + (v40 << 3))));
            if (v42 != NULL) {
                sub_143f2d240(v42);
                sub_144d9c130(((uint64_t)(v42)));
                v41 = this->f0xf8c_32;
            }
            v40 = v40 + 1;
        } while (v40 < v41);
    }
    v43 = (struct s_143f2d240_0 *)this->f0xf78_64;
    if (v43 != NULL) {
        sub_143f2d240(v43);
        sub_144d9c130(((uint64_t)(v43)));
    }
    v44 = (struct s_144115b00_36 *)this->f0xf80_64;
    if (v44 != NULL) {
        v44->f0x4_32 = 0;
        v45 = v44->f0x8_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        sub_144d9c130(((uint64_t)(v44)));
    }
    v46 = (struct s_144115b00_37 *)this->f0xf98_64;
    if (v46 != NULL) {
        v46->f0x4_32 = 0;
        v47 = v46->f0x8_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        sub_144d9c130(((uint64_t)(v46)));
    }
    v48 = (struct s_144115b00_38 *)this->f0xf60_64;
    if (v48 != NULL) {
        v49 = (void *)v48->f0x18_64;
        v50 = v48->f0x14_32;
        if (v50 != 0) {
            v51 = ((char *)(v49)) + 48;
            v52 = (uint64_t)v50 * 56;
            do {
                *(uint32_u *)(((char *)(v51)) - 12) = 0;
                v53 = ((char *)(v51)) - 8;
                v54 = *(ptr_u *)v53;
                if (v51 != v54 && v54 != NULL) {
                    sub_144d9c130(((uint64_t)(v54)));
                }
                *(uint32_u *)(((char *)(v51)) - 16) = 4;
                *(uint64_u *)v53 = 0;
                *(uint32_u *)(((char *)(v51)) - 44) = 0;
                v55 = ((char *)(v51)) - 40;
                v56 = *(ptr_u *)v55;
                if (((v56 == NULL) | ((uint64_t)v51 - 32 == (uint64_t)v56)) == 0) {
                    sub_144d9c130(((uint64_t)(v56)));
                }
                *(uint32_u *)(((char *)(v51)) - 48) = 4;
                *(uint64_u *)v55 = 0;
                v51 = ((char *)(v51)) + 56;
                v52 = v52 - 56;
            } while (v52 != 0);
            v49 = (void *)v48->f0x18_64;
        }
        v48->f0x14_32 = 0;
        if (v49 != NULL) {
            sub_144d9c130(((uint64_t)(v49)));
        }
        v48->f0x10_32 = 0;
        v48->f0x18_64 = 0;
        v48->f0x4_32 = 0;
        v57 = v48->f0x8_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
        sub_144d9c130(((uint64_t)(v48)));
    }
    v58 = (struct s_144115b00_39 *)this->f0xf58_64;
    if (v58 != NULL) {
        v59 = (void *)v58->f0x18_64;
        v60 = v58->f0x14_32;
        if (v60 != 0) {
            v61 = ((char *)(v59)) + 48;
            v62 = (uint64_t)v60 * 56;
            do {
                *(uint32_u *)(((char *)(v61)) - 12) = 0;
                v63 = ((char *)(v61)) - 8;
                v64 = *(ptr_u *)v63;
                if (v61 != v64 && v64 != NULL) {
                    sub_144d9c130(((uint64_t)(v64)));
                }
                *(uint32_u *)(((char *)(v61)) - 16) = 4;
                *(uint64_u *)v63 = 0;
                *(uint32_u *)(((char *)(v61)) - 44) = 0;
                v65 = ((char *)(v61)) - 40;
                v66 = *(ptr_u *)v65;
                if (((v66 == NULL) | ((uint64_t)v61 - 32 == (uint64_t)v66)) == 0) {
                    sub_144d9c130(((uint64_t)(v66)));
                }
                *(uint32_u *)(((char *)(v61)) - 48) = 4;
                *(uint64_u *)v65 = 0;
                v61 = ((char *)(v61)) + 56;
                v62 = v62 - 56;
            } while (v62 != 0);
            v59 = (void *)v58->f0x18_64;
        }
        v58->f0x14_32 = 0;
        if (v59 != NULL) {
            sub_144d9c130(((uint64_t)(v59)));
        }
        v58->f0x10_32 = 0;
        v58->f0x18_64 = 0;
        v58->f0x4_32 = 0;
        v67 = v58->f0x8_64;
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
        sub_144d9c130(((uint64_t)(v58)));
    }
    v68 = (void *)this->f0x1060_64;
    v69 = this->f0x105c_32;
    if (v69 != 0) {
        v70 = 0;
        do {
            v71 = ((char *)(v68)) + v70;
            *(uint32_u *)(((char *)(v71)) + 4) = 0;
            v72 = ((char *)(v71)) + 8;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)v71 = 0;
            *(uint64_u *)v72 = 0;
            v70 = v70 + 24;
        } while (((uint64_t)v69 << 3) + ((uint64_t)v69 << 4) != v70);
        v68 = (void *)this->f0x1060_64;
    }
    this->f0x105c_32 = 0;
    if (v68 != NULL) {
        sub_144d9c130(((uint64_t)(v68)));
    }
    this->f0x1058_32 = 0;
    this->f0x1060_64 = 0;
    this->f0x104c_32 = 0;
    v74 = this->f0x1050_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    this->f0x1048_32 = 0;
    this->f0x1050_64 = 0;
    this->f0x103c_32 = 0;
    v75 = this->f0x1040_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    this->f0x1038_32 = 0;
    this->f0x1040_64 = 0;
    this->f0x102c_32 = 0;
    v76 = this->f0x1030_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    this->f0x1028_32 = 0;
    this->f0x1030_64 = 0;
    this->f0x101c_32 = 0;
    v77 = this->f0x1020_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    this->f0x1018_32 = 0;
    this->f0x1020_64 = 0;
    this->f0x100c_32 = 0;
    v78 = this->f0x1010_64;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    this->f0x1008_32 = 0;
    this->f0x1010_64 = 0;
    this->f0xffc_32 = 0;
    v79 = this->f0x1000_64;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    this->f0xff8_32 = 0;
    this->f0x1000_64 = 0;
    this->f0xfd4_32 = 0;
    v80 = this->f0xfd8_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    this->f0xfd0_32 = 0;
    this->f0xfd8_64 = 0;
    this->f0xfa4_32 = 0;
    v81 = this->f0xfa8_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    this->f0xfa0_32 = 0;
    this->f0xfa8_64 = 0;
    this->f0xf8c_32 = 0;
    v82 = this->f0xf90_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    this->f0xf88_32 = 0;
    this->f0xf90_64 = 0;
    this->f0xf6c_32 = 0;
    v83 = this->f0xf70_64;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    this->f0xf68_32 = 0;
    this->f0xf70_64 = 0;
    this->f0xf44_32 = 0;
    v84 = this->f0xf48_64;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    this->f0xf40_32 = 0;
    this->f0xf48_64 = 0;
    this->f0xf34_32 = 0;
    v85 = this->f0xf38_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    this->f0xf30_32 = 0;
    this->f0xf38_64 = 0;
    this->f0xc30_64 = 360;
    this->f0x688_64 = 360;
    this->f0xe4_32 = 0;
    this->f0xe0_32 = 360;
    v86 = (void *)this->f0xd8_64;
    v87 = this->f0xd4_32;
    if (v87 != 0) {
        v88 = 0;
        do {
            v89 = *(uint64_u *)(((char *)(v86)) + v88 + 96);
            if (v89 != 0) {
                ((fn_t)v89)(((uint64_t)v86 + 15 + v88) & 0xfffffffffffffff0);
            }
            v88 = v88 + 136;
        } while (((uint64_t)v87 << 7) + ((uint64_t)v87 << 3) != v88);
        v86 = (void *)this->f0xd8_64;
    }
    this->f0xd4_32 = 0;
    if (v86 != NULL) {
        sub_144d9c130(((uint64_t)(v86)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xc0_64 = 4;
    this->f0xb4_32 = 0;
    v90 = this->f0xb8_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v91 = this->f0xa8_64;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    if (this->f0x8c_32 != 0) {
        this->f0x8c_32 = 0;
    }
    this->f0x90_64 = 0;
    v92 = this->f0x98_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    this->f0x88_32 = 0;
    this->f0x98_64 = 0;
    v93 = (void *)this->f0x78_64;
    v94 = this->f0x74_32;
    if (v94 != 0) {
        v95 = 0;
        do {
            v96 = ((char *)(v93)) + v95;
            *(uint32_u *)(((char *)(v96)) + 12) = 0;
            v97 = ((char *)(v96)) + 16;
            v98 = *(uint64_u *)v97;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            *(uint32_u *)(((char *)(v96)) + 8) = 0;
            *(uint64_u *)v97 = 0;
            v95 = v95 + 24;
        } while (((uint64_t)v94 << 3) + ((uint64_t)v94 << 4) != v95);
        v93 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v93 != NULL) {
        sub_144d9c130(((uint64_t)(v93)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v99 = (void *)this->f0x68_64;
    v100 = this->f0x64_32;
    if (v100 != 0) {
        v101 = 0;
        do {
            v102 = ((char *)(v99)) + v101;
            *(uint32_u *)(((char *)(v102)) + 28) = 0;
            v103 = ((char *)(v102)) + 32;
            v104 = *(uint64_u *)v103;
            if (v104 != 0) {
                sub_144d9c130(v104);
            }
            *(uint32_u *)(((char *)(v102)) + 24) = 0;
            *(uint64_u *)v103 = 0;
            *(uint32_u *)(((char *)(v102)) + 12) = 0;
            v105 = ((char *)(v102)) + 16;
            v106 = *(uint64_u *)v105;
            if (v106 != 0) {
                sub_144d9c130(v106);
            }
            *(uint32_u *)(((char *)(v102)) + 8) = 0;
            *(uint64_u *)v105 = 0;
            v101 = v101 + 40;
        } while (((uint64_t)v100 << 3) + ((uint64_t)v100 << 5) != v101);
        v99 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v99 != NULL) {
        sub_144d9c130(((uint64_t)(v99)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v107 = this->f0x58_64;
    if (v107 != 0) {
        sub_144d9c130(v107);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v108 = this->f0x4a_16;
    if (v108 != 0) {
        v109 = (void *)this->f0x40_64;
        v110 = 0;
        do {
            v111 = ((char *)(v109)) + v110;
            *(uint32_u *)(((char *)(v111)) + 36) = 0;
            v112 = ((char *)(v111)) + 40;
            v113 = *(uint64_u *)v112;
            if (v113 != 0) {
                sub_144d9c130(v113);
            }
            *(uint32_u *)(((char *)(v111)) + 32) = 0;
            *(uint64_u *)v112 = 0;
            v114 = *(uint16_u *)(((char *)(v111)) + 26);
            if (v114 != 0) {
                sub_145b200a0(((void *)(*(uint64_u *)(((char *)(v111)) + 16))), v114);
            }
            if (*(uint16_u *)(((char *)(v111)) + 10) == 0) goto continue_b153;
            v115 = *(uint64_u *)v111;
            if (v115 != 0) {
                sub_144d9c130(v115);
            }
        continue_b153:
            v110 = v110 + 72;
        } while ((uint64_t)((uint32_t)v108 << 3) * 9 != v110);
        if (v109 != NULL) {
            sub_144d9c130(((uint64_t)(v109)));
        }
    }
    this->f0x1c_32 = 0;
    v116 = this->f0x20_64;
    if (v116 != 0) {
        sub_144d9c130(v116);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v117 = this->f0x10_64;
    if (v117 != 0) {
        sub_144d9c130(v117);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
