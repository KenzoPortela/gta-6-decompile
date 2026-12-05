#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b60670.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140071cf0.h"
#include "unsorted/140077e00.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140118560.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401f4510.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406dea10.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/14080e010.h"
#include "unsorted/14080e040.h"
#include "unsorted/14080e0b0.h"
#include "unsorted/140a6e7d0.h"
#include "unsorted/140a6e800.h"
#include "unsorted/140d880e0.h"
#include "unsorted/140d88200.h"
#include "unsorted/140dea7e0.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/14109db10.h"
#include "unsorted/141221830.h"
#include "unsorted/1412218c0.h"
#include "unsorted/14154ba10.h"
#include "unsorted/141555cd0.h"
#include "unsorted/14207a3a0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1428552d0.h"
#include "unsorted/142f04300.h"
#include "unsorted/1432eb880.h"
#include "unsorted/1432eb8b0.h"
#include "unsorted/1433e2b60.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/143b500e0.h"
#include "unsorted/143b56eb0.h"
#include "unsorted/143b621c0.h"
#include "unsorted/14439db50.h"
#include "unsorted/14439db90.h"
#include "unsorted/14439df40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1b690.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f91750.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452a1f30.h"
#include "unsorted/1453b7e10.h"
#include "unsorted/145647140.h"

int32_t class_14652d200::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v3, v7, v9, v11, v12;
    void *v2, *v4, *v5;
    uint64_t v6, v8, v13;
    struct s_143b60670_32 *v10;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x18_64;
    v3 = a2->f0x4_32;
    v4 = (void *)a2->f0x8_64;
    v5 = ((char *)(v2)) + 32;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v5)) - 32);
        if (v7 != 0) {
            v8 = sub_143b56eb0(v3, v4, v7);
            *(uint64_u *)(((char *)(v5)) - 16) = v8;
            if (v8 == 0) break;
        }
        v9 = *(uint32_u *)(((char *)(v5)) - 28);
        if (v9 == 0) break;
        v10 = (struct s_143b60670_32 *)sub_143b620e0(v9);
        *(ptr_u *)(((char *)(v5)) - 8) = v10;
        if (v10 == NULL) break;
        v11 = v10->f0x4_32;
        if ((uint32_t)v6 == 0) {
            v6 = v11;
        } else if ((uint32_t)v6 != v11) break;
        v12 = *(uint32_u *)(((char *)(v5)) - 24);
        if (v12 != 0) {
            v13 = sub_143b621c0(v12);
            *(uint64_u *)v5 = v13;
            if (v13 == 0) break;
        }
        if ((uint64_t)v5 + 8 == (uint64_t)v2 + (uint64_t)v1 * 40) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v5 = ((char *)(v5)) + 40;
    }
    return 0;
}

uint64_t class_14652d200::vf5(uint64_t a2)
{
    struct s_143b60730_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa88));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14652c020 *)((struct class_14652c020 *)v8))->ctor(a2, this);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_14652c020__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xbbbb5890) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcbfe2f2e) | (a2 == 0xca32fd0c);
    }
    return v1;
}

void *class_14652c020__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbbbb5890;
    return a2;
}

void *sub_143b60810(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xca32fd0c;
    return a2;
}

void sub_143b60820(struct class_14652baf0 *a1, struct s_143b60900_2 *a2, uint32_t a3, struct s_140d88200_1 *a4)
{
    uint32_t v1, v5, v8;
    void *v2, *v6, *v9;
    uint64_t v3, v7, v10;
    struct s_143b60820_32 *v4;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        do {
            v4 = ((struct s_140d880e0_1 *)(*(ptr_u *)v2));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_140a6e7d0(((struct class_14652b910 *)(a1)), v2);
                sub_140a6e800(((struct class_14652b910 *)(a1)), v4);
                sub_140d88200(v4, a4, 0xffffffff); return;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    v5 = a1->f0x4c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x50_64;
        v7 = (uint64_t)v5 << 3;
        do {
            v4 = ((struct s_140d880e0_1 *)(*(ptr_u *)v6));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_1406dffe0(((struct class_14652b910 *)(a1)), v6);
                sub_140a6e800(((struct class_14652b910 *)(a1)), v4);
                sub_140d88200(v4, a4, 0xffffffff); return;
            }
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
    }
    v8 = a1->f0x3c_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x40_64;
        v10 = 0;
        do {
            v4 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_140d88200(v4, a4, 0xffffffff); return;
            }
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
    }
    v4 = (struct s_143b60820_32 *)sub_1415561c0(a1, a2, a3, 0);
    if (v4 != NULL) {
        sub_140a6e800(((struct class_14652b910 *)(a1)), v4);
        sub_140d88200(v4, a4, 0xffffffff); return;
    }
    return;
}

struct class_14652c520 *class_14652c520::ctor(uint64_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143b60900_2 *v2;
    struct s_143b60900_32 *v3;
    struct s_143b60900_33 *v4;
    uint32_t v5, v6, v13;
    struct s_143b60900_34 *v7;
    int32_t v8;
    void *v9;
    uint64_t v10;
    struct s_143b60900_35 *v11;
    struct s_143b60900_36 *v12;
    struct s_143b60900_37 *v14;
    struct s_143b60900_38 *v15;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = a5;
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14652c520_vtbl *)((void *)&g_14652c520));
    this->f0x80_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)this)) + 128);
    this->f0x88_32 = a4;
    this->f0x8c_16 = 0;
    this->f0x90_32 = *(uint32_u *)&g_14abbef44;
    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_140e7f930(local_58, &local_68);
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)local_58;
    this->f0x3c_8 = v1;
    v2 = (struct s_143b60900_2 *)this->f0x80_64;
    if (v2 == NULL) {
        return this;
    }
    v3 = (struct s_143b60900_32 *)sub_144eb0080(v2->f0x9c_32);
    if (v3 == NULL || v3->f0x50_32 != a4) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_70 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        *(uint32_u *)&local_70[4] = a4;
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_143b60b00;
        *(ptr_u *)&local_58[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        v6 = this->f0x88_32;
    } else {
        v6 = a4;
    }
    v7 = (struct s_143b60900_34 *)sub_14439df40(v6);
    if (v7 != NULL) {
        v8 = v7->f0x2c_32;
        if (v8 >= 1) {
            sub_1412218c0(((struct s_140d880e0_1 *)(this)), (uint32_t)v8);
            if (v8 >= 16) {
                v9 = (void *)v7->f0x30_64;
                v10 = 0;
                while ((*(uint8_t *)(((char *)(v9)) + v10 + 17) & 0x20) == 0) {
                    v10 = v10 + 80;
                    if ((uint64_t)(((int64_t)v8 << 4) + ((int64_t)v8 << 6)) == v10) goto L_b12;
                }
                this->f0x8d_8 = 1;
            }
        }
    }
L_b12:
    v11 = (struct s_143b60900_35 *)sub_144f855e0(*(uint32_u *)(this->f0x80_64 + 156));
    if (v11 != NULL) {
        v11->f0x14_32 = v11->f0x14_32 | 1;
    }
    v12 = (struct s_143b60900_36 *)sub_144eb34d0(a3->f0x9c_32);
    if (v12 == NULL) {
        return this;
    }
    v13 = v12->f0x108_32;
    if (v13 == -1) {
        return this;
    }
    v14 = (struct s_143b60900_37 *)sub_14080e0b0(v13);
    if (v14 == NULL) {
        return this;
    }
    v15 = (struct s_143b60900_38 *)sub_144f91750(v14->f0x8_32);
    if (v15 == NULL) {
        return this;
    }
    if ((uint8_t)sub_1453b7e10(v15) == 0) {
        if ((uint8_t)sub_144f1b690(v15) == 0 || (v15->f0x5d_8 & 0x40) == 0) {
            return this;
        }
    }
    this->f0x8c_8 = 1;
    return this;
}

void sub_143b60b00(struct s_143b60b00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143b60b00_32 *v2;
    void *v5, *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_1433e4b70(((struct s_1400016d0_33 *)(v6)), a1->f0x4_32); return;
            }
        }
    }
    return;
}

uint64_t sub_143b60b60(struct s_14154ba10_0 *a1, struct s_143b60b60_1 *a2, int32_t a3, int32_t a4)
{
    uint64_t rax;
    int32_t v1, v5;
    uint8_t v2, v11;
    uint64_t v3, v4, v6, v8;
    void *v7;
    struct s_141555cd0_1 *v9;
    uint128_t v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x4_32;
    v2 = v1 < 1;
    if (((a3 >= a4) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = a3;
    do {
        v6 = sub_14154ba10(a1, (uint32_t)v3, (uint32_t)v1);
        v7 = (void *)a2->f0x8_64;
        sub_1401f4510(((char *)(v7)) + v4, ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3));
        v8 = a2->f0x8_64;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 + (v3 << 3))));
        if (v9 != NULL) {
            local_68 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v10 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_58)), 5);
            v8 = sub_1452a1f30(((struct s_1400720b0_36 *)(a1)), (uint32_t)v10, (uint32_t)(v10 >> 32));
            if (v8 != 0) {
                v11 = (uint8_t)sub_141555cd0(((struct s_1406dea10_0 *)(v8)), v9);
                v5 = v5 + (uint32_t)v11;
                v8 = v11;
            }
        }
        v3 = v3 + 1;
        if (v3 >= (uint64_t)v1) break;
        v4 = v4 + 8;
    } while (v5 < a4);
    return v8;
}

void sub_143b60c40(struct s_143b60c40_0 *a1, uint64_t a2, struct s_143b60c40_2 *a3, struct s_143b60c40_3 *a4, uint8_t a5)
{
    uint32_t v1, v3, v6, v8, v16, v17, v20, v21, v24, v25, v26, v27, v29, v30, v33, v34, v37, v38, v39,
        v40, v44, v47, v48, v54, v57, v59, v60, v63, v64, v65, v66, v68, v69, v71, v73, v78, v80, v83,
        v86, v88, v89, v92, v94, v95, v96, v100, v101;
    struct s_143b60c40_32 *v2;
    struct s_143b60c40_33 *v4;
    void *v5, *v18, *v22, *v31, *v35, *v51, *v52, *v79, *v81;
    uint64_t v7, v13, v43, v55, v56, v61, v74, v75, v82, v84, v85, v90, v93, v97;
    struct s_143b60c40_34 *v9;
    struct s_143b60c40_35 *v10;
    bool v11, v28, v41;
    struct s_143b60c40_3 *v12, *v14;
    struct s_143b60c40_36 *v15;
    uint128_t v19, v23, v32, v36, v58, v62, v87, v91;
    uint16_t v42, v50;
    struct s_143b60c40_37 *v45;
    struct s_143b60c40_39 *v46;
    struct s_143b60c40_40 *v49;
    struct s_143b60c40_41 *v53;
    struct s_143b60c40_43 *v67;
    struct s_143b60c40_45 *v70;
    struct s_143b60c40_46 *v72;
    struct s_143b60c40_47 *v76;
    struct s_143b60c40_49 *v77;
    struct s_143b60c40_51 *v98;
    struct s_143b60c40_52 *v99;
    uint64_t local_c0;
    uint8_t local_b8[40];
    uint8_t local_90[17];
    uint8_t local_78[40];

    v1 = *(uint32_u *)(a2 + 156);
    *(uint64_u *)&local_b8[32] = a2;
    v2 = (struct s_143b60c40_32 *)sub_144eb34d0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x108_32;
        if (v3 != -1) {
            v4 = (struct s_143b60c40_33 *)sub_14080e0b0(v3);
            if (v4 != NULL) {
                v5 = (void *)sub_144f91750(v4->f0x8_32);
                if (v5 != NULL) {
                    sub_14080e040(v5, local_b8);
                    v6 = *(uint32_u *)local_b8;
                    if (v6 != 0) {
                        if ((uint8_t)sub_14080e010(v6, 1) == 0) {
                            return;
                        }
                        v7 = sub_14439df40(v6);
                        if (v7 == 0) {
                            return;
                        }
                        if (a1->f0x4_32 == a1->f0x0_32 * 1392 / 100) {
                            return;
                        }
                        *(uint64_u *)local_90 = v7;
                        sub_143b61760(a1, ((struct s_1400155c0_1 *)(local_78)), local_90);
                        if (*(uint8_t *)&local_78[16] != 1) {
                            return;
                        }
                        v8 = *(uint32_u *)&local_78[12];
                        *(uint64_u *)((uint64_t)(v8 >> 4) * 144 + *(uint64_u *)local_78 + ((uint64_t)(v8 & 0xf) << 3) + 16) = v7;
                        return;
                    }
                }
            }
        }
    }
    v9 = ((struct s_143b60c40_34 *)(*(ptr_u *)&local_b8[32]));
    local_c0 = (uint64_t)a1;
    v10 = (struct s_143b60c40_35 *)v9->f0x20_64;
    if (v10 == NULL) {
        return;
    }
    v11 = a3 == NULL;
    if (v11) {
        v12 = NULL;
    } else {
        v12 = (struct s_143b60c40_3 *)a3->f0x40_64;
    }
    v13 = v10->f0x60_64;
    v14 = v12 != NULL ? v12 : a4;
    if (v14 == NULL) {
        v15 = (struct s_143b60c40_36 *)local_c0;
        *(uint64_u *)&local_b8[16] = 0;
    } else {
        v16 = v14->f0x20_32;
        if (v16 == 0) {
            v17 = 0xffffffff;
            v18 = (void *)v14->f0x28_64;
            v15 = (struct s_143b60c40_36 *)local_c0;
        } else {
            v18 = (void *)v14->f0x28_64;
            v15 = (struct s_143b60c40_36 *)local_c0;
            v19 = (uint8_t)v13 & 0x7f;
            v20 = (uint32_t)v13 >> 7;
            for (;;) {
                v21 = v20 & (v16 - 1);
                v22 = ((char *)(v18)) + (uint64_t)v21 * 912;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 56) == v13) {
                            v17 = v26 | (v21 << 4);
                            goto break_b26;
                        }
                        v27 = (v25 - 1) & v25;
                        v25 = v27;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                    v17 = 0xffffffff;
                    break;
                }
                v20 = v21 + 1;
            }
        }
    break_b26:
        v28 = v17 == -1;
        *(uint64_u *)&local_b8[16] = v28 ? 0 : (v28 ? 0 : (uint64_t)(v17 & 0xf) * 56 + ((uint64_t)(v17 >> 4) * 912 + (uint64_t)v18) + 16) + 8;
    }
    *(ptr_u *)&local_b8[24] = v14;
    if (v11) {
        *(uint64_u *)&local_b8[8] = 0;
    } else {
        v29 = a3->f0x28_32;
        if (v29 == 0) {
            v30 = 0xffffffff;
            v31 = (void *)a3->f0x30_64;
        } else {
            v31 = (void *)a3->f0x30_64;
            v32 = (uint8_t)v13 & 0x7f;
            v33 = (uint32_t)v13 >> 7;
            for (;;) {
                v34 = v33 & (v29 - 1);
                v35 = ((char *)(v31)) + (uint64_t)v34 * 912;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint64_u *)(((char *)(v35)) + 16 + (uint64_t)v39 * 56) == v13) {
                            v30 = v39 | (v34 << 4);
                            goto L_b40;
                        }
                        v40 = (v38 - 1) & v38;
                        v38 = v40;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            v30 = 0xffffffff;
        }
    L_b40:
        v41 = v30 == -1;
        *(uint64_u *)&local_b8[8] = v41 ? 0 : (v41 ? 0 : (uint64_t)(v30 & 0xf) * 56 + ((uint64_t)(v30 >> 4) * 912 + (uint64_t)v31) + 16) + 8;
    }
    v42 = v10->f0x178_16;
    if (v42 != 0) {
        v43 = 0;
        do {
            if (v43 >= v10->f0x178_16) {
                v44 = 0;
            } else {
                v44 = *(uint32_u *)(v10->f0x170_64 + (v43 << 2));
            }
            if ((uint8_t)sub_14080e010(v44, 1) == 0) goto continue_b57;
            v45 = (struct s_143b60c40_37 *)sub_14439df40(v44);
            if (v45 == NULL) goto continue_b57;
            if ((uint8_t)sub_143b61950(v13, ((struct s_1401808c0_33 *)(v45)), a3, ((struct s_143b60c40_3 *)(*(uint64_u *)&local_b8[24]))) == 0) goto continue_b57;
            if ((uint8_t)sub_143b61b60(v13, ((struct s_1401808c0_33 *)(v45)), a3, ((struct s_143b60c40_3 *)(*(uint64_u *)&local_b8[24]))) != 0) goto continue_b57;
            if (a5 == 0) {
                if ((uint8_t)sub_143b61d70(v45->f0x2c_32, ((struct s_140118cb0_49 *)(v45->f0x30_64))) != 0) goto continue_b57;
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_76();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_b8[32] + 156), ((struct s_144e68240_1 *)(local_78))) != 0) {
                v46 = (struct s_143b60c40_39 *)sub_1432eb8b0(((void *)(*(uint64_u *)&local_78[32])));
                v47 = v46->f0x4_32;
                if (v47 != 0) {
                    if ((uint8_t)sub_14439db50(v45->f0x1c_32, ((void *)(v45->f0x20_64)), v47, ((void *)(v46->f0x8_64))) != 0) goto continue_b57;
                }
            }
            if (v15->f0x4_32 == v15->f0x0_32 * 1392 / 100) goto continue_b57;
            *(ptr_u *)local_b8 = v45;
            sub_143b61760(v15, ((struct s_1400155c0_1 *)(local_90)), local_b8);
            if (*(uint8_t *)&local_90[16] == 1) {
                v48 = *(uint32_u *)&local_90[12];
                *(ptr_u *)((uint64_t)(v48 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v48 & 0xf) << 3) + 16) = v45;
            }
        continue_b57:
            v43 = v43 + 1;
        } while (v42 != v43);
    }
    v49 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_b8[8]));
    if (v49 != NULL) {
        v50 = v49->f0x28_16;
        if (v50 != 0) {
            v51 = (void *)v49->f0x20_64;
            v52 = v51;
            do {
                v53 = (struct s_143b60c40_41 *)sub_14439df40(*(uint32_u *)v52);
                if (v53 == NULL) goto continue_b80;
                v54 = v15->f0x0_32;
                if (v54 != 0) {
                    v55 = (((uint64_t)v53 >> 33) ^ (uint64_t)v53) * 0xff51afd7ed558ccd;
                    v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                    v57 = (v56 >> 33) ^ v56;
                    v58 = (uint8_t)v57 & 0x7f;
                    v59 = v57 >> 7;
                    for (;;) {
                        v60 = v59 & (v54 - 1);
                        v61 = (uint64_t)v15 + 16 + (uint64_t)v60 * 144;
                        v62 = *(uint128_t *)v61;
                        v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v63 != 0) {
                            v64 = (uint16_t)v63;
                            for (;;) {
                                v65 = ctz32(v64);
                                if (*(uint64_u *)(v61 + ((uint64_t)v65 << 3) + 16) == (uint64_t)v53) {
                                    if ((v65 | (v60 << 4)) != -1) goto continue_b80;
                                    goto break_b72;
                                }
                                v66 = (v64 - 1) & v64;
                                if (v66 == 0) break;
                                v64 = v66;
                            }
                        }
                        if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                        v59 = v60 + 1;
                    }
                }
            break_b72:
                if (a5 == 0) {
                    if ((uint8_t)sub_143b61d70(v53->f0x2c_32, ((struct s_140118cb0_49 *)(v53->f0x30_64))) != 0) goto continue_b80;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_76();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_b8[32] + 156), ((struct s_144e68240_1 *)(local_78))) != 0) {
                    v67 = (struct s_143b60c40_43 *)sub_1432eb8b0(((void *)(*(uint64_u *)&local_78[32])));
                    v68 = v67->f0x4_32;
                    if (v68 != 0) {
                        if ((uint8_t)sub_14439db50(v53->f0x1c_32, ((void *)(v53->f0x20_64)), v68, ((void *)(v67->f0x8_64))) != 0) goto continue_b80;
                    }
                }
                if (v15->f0x4_32 == v15->f0x0_32 * 1392 / 100) goto continue_b80;
                *(ptr_u *)local_b8 = v53;
                sub_143b61760(v15, ((struct s_1400155c0_1 *)(local_90)), local_b8);
                if (*(uint8_t *)&local_90[16] == 1) {
                    v69 = *(uint32_u *)&local_90[12];
                    *(ptr_u *)((uint64_t)(v69 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v69 & 0xf) << 3) + 16) = v53;
                }
            continue_b80:
                v52 = ((char *)(v52)) + 4;
            } while ((uint64_t)v52 != (uint64_t)v51 + ((uint64_t)v50 << 2));
        }
    }
    if (*(uint64_u *)&local_b8[16] == 0) {
        return;
    }
    v70 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)&local_b8[16] + 40)));
    if (v70 == NULL) {
        return;
    }
    v71 = v10->f0x68_32;
    v72 = (struct s_143b60c40_46 *)sub_143b61db0(v70->f0x10_32);
    if (v72 == NULL) {
        return;
    }
    v73 = v72->f0x4_32;
    if (v73 == 0) {
        return;
    }
    v74 = v72->f0x8_64;
    v75 = local_c0;
    *(uint64_u *)&local_b8[24] = v74 + ((uint64_t)v73 << 2);
    *(uint64_u *)&local_b8[8] = v75 + 16;
    for (;;) {
        v76 = (struct s_143b60c40_47 *)sub_14439df40(*(uint32_u *)v74);
        if (v76 == NULL) goto continue_b109;
        v77 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&local_b8[16] + 40)));
        v78 = v77->f0x4_32;
        if (v78 != 0) {
            v79 = (void *)v77->f0x8_64;
            v80 = v76->f0xc_32;
            v81 = (void *)v76->f0x10_64;
            v82 = 0;
            do {
                if ((uint8_t)sub_143b61e80(*(uint8_t *)(((char *)(v79)) + v82 + 16), v80, v81, v71) == 0) goto continue_b109;
                v82 = v82 + 24;
            } while (((uint64_t)v78 << 3) + ((uint64_t)v78 << 4) != v82);
        }
        v83 = *(uint32_u *)local_c0;
        if (v83 != 0) {
            v84 = (((uint64_t)v76 >> 33) ^ (uint64_t)v76) * 0xff51afd7ed558ccd;
            v85 = ((v84 >> 33) ^ v84) * 0xc4ceb9fe1a85ec53;
            v86 = (v85 >> 33) ^ v85;
            v87 = (uint8_t)v86 & 0x7f;
            v88 = v86 >> 7;
            for (;;) {
                v89 = v88 & (v83 - 1);
                v90 = (uint64_t)v89 * 144;
                v91 = *(uint128_t *)(*(uint64_u *)&local_b8[8] + v90);
                v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v92 != 0) {
                    v93 = v90 + *(uint64_u *)&local_b8[8];
                    v94 = (uint16_t)v92;
                    for (;;) {
                        v95 = ctz32(v94);
                        if (*(uint64_u *)(v93 + ((uint64_t)v95 << 3) + 16) == (uint64_t)v76) {
                            if ((v95 | (v89 << 4)) != -1) goto continue_b109;
                            goto break_b101;
                        }
                        v96 = (v94 - 1) & v94;
                        if (v96 == 0) break;
                        v94 = v96;
                    }
                }
                if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
                v88 = v89 + 1;
            }
        }
    break_b101:
        if (a5 == 0) {
            if ((uint8_t)sub_143b61d70(v76->f0x2c_32, ((struct s_140118cb0_49 *)(v76->f0x30_64))) != 0) goto continue_b109;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_76();
        v97 = sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_b8[32] + 156), ((struct s_144e68240_1 *)(local_78)));
        v98 = (struct s_143b60c40_51 *)local_c0;
        if ((uint8_t)v97 != 0) {
            v99 = (struct s_143b60c40_52 *)sub_1432eb8b0(((void *)(*(uint64_u *)&local_78[32])));
            v100 = v99->f0x4_32;
            if (v100 != 0) {
                if ((uint8_t)sub_14439db50(v76->f0x1c_32, ((void *)(v76->f0x20_64)), v100, ((void *)(v99->f0x8_64))) != 0) goto continue_b109;
            }
        }
        if (v98->f0x4_32 == v98->f0x0_32 * 1392 / 100) goto continue_b109;
        *(ptr_u *)local_b8 = v76;
        sub_143b61760(v98, ((struct s_1400155c0_1 *)(local_90)), local_b8);
        if (*(uint8_t *)&local_90[16] == 1) {
            v101 = *(uint32_u *)&local_90[12];
            *(ptr_u *)((uint64_t)(v101 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v101 & 0xf) << 3) + 16) = v76;
        }
    continue_b109:
        v74 = v74 + 4;
        if (v74 == *(uint64_u *)&local_b8[24]) {
            return;
        }
    }
}

uint64_t sub_143b614c0(int32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v7, v13, v14, v15, v18, v19, v23, v24;
    uint32_t v2, v4, v5, v6, v9, v11, v12;
    void *v3, *v17;
    struct s_143b61700_1 *v8;
    struct s_143b614c0_32 *v10;
    int32_t v16, v26;
    int64_t v20, v21, v22;
    struct s_143b614c0_33 *v25;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    v1 = (uint64_t)local_68 - ((uint64_t)(((int64_t)a1 << 3) + 15) & 0xfffffffffffffff0);
    if (a1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = a2;
    *(uint32_u *)&local_68[36] = 0;
    *(uint32_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[8] = a2 + (uint64_t)(uint32_t)a1 * 40;
    v2 = *(uint32_u *)a3;
    v3 = ((char *)(a3)) + 16;
    v4 = v2 << 4;
    do {
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 16;
        while (v7 != (uint64_t)(v2 & 0xfffffff) * 144 + 16) {
            v8 = ((struct s_1401808c0_33 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            if (v8 != NULL) {
                if ((uint8_t)sub_143b61700(((struct s_1407f8fb0_32 *)(*(uint64_u *)&local_68[24])), v8) != 0) {
                    v9 = *(uint32_u *)&local_68[32];
                    v10 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_68[24]));
                    *(ptr_u *)(v1 + ((uint64_t)v9 << 3)) = v10;
                    v11 = *(uint32_u *)&local_68[36];
                    *(uint32_u *)&local_68[32] = v9 + 1;
                    *(uint32_u *)&local_68[36] = v11 + v10->f0x20_32;
                    break;
                }
            }
            if (v5 == v4) {
                v12 = v4;
                goto continue_b12;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto continue_b12;
                v12 = v12 + 1;
            }
            v12 = v4;
        continue_b12:
            v7 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            v5 = v12;
        }
        v13 = *(uint64_u *)&local_68[24] + 40;
        *(uint64_u *)&local_68[24] = v13;
    } while (v13 != *(uint64_u *)&local_68[8]);
    if (*(int32_u *)&local_68[32] > 0) {
        if (*(uint32_u *)&local_68[32] == 1) {
            return *(uint64_u *)v1;
        }
        *(uint32_u *)&local_68[36] = *(uint32_u *)&local_68[36] + 1;
        if (*(uint64_u *)&local_68[16] == 0) {
            v14 = *(uint64_u *)&g_146df5b88;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_146df5b88 = v15;
            v16 = f32_to_i32_trunc((float)*(int32_u *)&local_68[36] * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff));
        } else {
            v17 = *(ptr_u *)&local_68[16];
            v18 = *(uint64_u *)v17;
            v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
            *(uint64_u *)v17 = v19;
            v20 = (uint32_t)v19 & 0x7fffffff;
            v21 = *(int32_u *)&local_68[36];
            v22 = v20 / v21;
            if ((int32_t)v22 != v22) __trap("de");
            v16 = v20 % v21;
        }
        v23 = (uint64_t)*(uint32_u *)&local_68[32] << 3;
        v24 = 0;
        do {
            v25 = ((struct s_14003aff0_32 *)(*(ptr_u *)(v1 + v24)));
            v26 = v25->f0x20_32;
            if (v16 <= v26) {
                return (uint64_t)v25;
            }
            v24 = v24 + 8;
            v16 = v16 - v26;
        } while (v23 != v24);
        v1 = v1 + ((uint64_t)(uint32_t)(a1 - 1) << 3);
        v25 = ((struct s_14003aff0_32 *)(*(ptr_u *)v1));
    } else {
        v25 = NULL;
    }
    return (uint64_t)v25;
}

int8_t sub_143b61700(struct s_143b61700_0 *a1, struct s_143b61700_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        v2 = (uint64_t)v1 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v4)) + v5) == v3) {
                return 1;
            }
            v5 = v5 + 4;
        } while (v2 != v5);
    }
    v6 = a1->f0x14_32;
    if (v6 == 0) {
        return 1;
    }
    v2 = sub_14439db90(a2->f0xc_32, ((void *)(a2->f0x10_64)), ((void *)(a1->f0x18_64)), v6);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return 1;
}

void sub_143b61760(struct s_143b61760_0 *a1, struct s_143b61760_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3, v4, v5;
    uint8_t v7;
    uint128_t v11;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v1)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == v3) {
                    v15 = v2 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_143b618a6;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(((char *)(v10)) + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_143b618a6:
        v8 = v9 + 1;
    }
    return;
}

int32_t sub_143b61950(uint64_t a1, struct s_143b61950_1 *a2, struct s_143b61950_2 *a3, struct s_143b61950_3 *a4)
{
    struct s_143b61950_3 *v1, *v23;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v16, v20, v22, v24, v25, v26, v29, v30, v33, v34, v35, v36,
        v39;
    void *v3, *v7, *v15, *v18, *v27, *v31;
    uint128_t v4, v8, v28, v32;
    uint64_t v13, v17, v19, v37, v38;
    uint16_t v14, v21;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = a3->f0x28_32;
        if (v2 != 0) {
            v3 = (void *)a3->f0x30_64;
            v4 = (uint8_t)a1 & 0x7f;
            v5 = (uint32_t)a1 >> 7;
            for (;;) {
                v6 = v5 & (v2 - 1);
                v7 = ((char *)(v3)) + (uint64_t)v6 * 912;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 56) != a1) goto continue_143b619b6;
                        v12 = (v6 << 4) | v11;
                        v13 = (uint64_t)(v11 & 0xf) * 56 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 912);
                        if (v12 == -1) goto break_b16;
                        v14 = *(uint16_u *)(v13 + 32);
                        if (v14 == 0) goto break_b16;
                        v15 = *(ptr_u *)((v12 != -1 ? v13 + 16 : 0) + 8);
                        v16 = a2->f0x0_32;
                        v17 = (uint32_t)v14 << 2;
                        v18 = ((char *)(v15)) + v17;
                        for (;;) {
                            if (*(uint32_u *)v15 == v16) {
                                return (v17 & 0xffffffffffffff00) | (uint8_t)(v15 != v18);
                            }
                            v19 = v17 - 4;
                            if (v17 != 4) {
                                v15 = ((char *)(v15)) + 4;
                                v17 = v19;
                            } else {
                                break;
                            }
                        }
                        v15 = v18;
                        v17 = v19;
                        return (v17 & 0xffffffffffffff00) | (uint8_t)(v15 != v18);
                    continue_143b619b6:
                        v20 = (v10 - 1) & v10;
                        v10 = v20;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    break_b16:
        v21 = a3->f0x10_16;
        if (v21 != 0) {
            v15 = (void *)a3->f0x8_64;
            v22 = a2->f0x0_32;
            v17 = (uint32_t)v21 << 2;
            v18 = ((char *)(v15)) + v17;
            for (;;) {
                if (*(uint32_u *)v15 == v22) {
                    return (v17 & 0xffffffffffffff00) | (uint8_t)(v15 != v18);
                }
                v19 = v17 - 4;
                if (v17 == 4) {
                    v15 = v18;
                    v17 = v19;
                    return (v17 & 0xffffffffffffff00) | (uint8_t)(v15 != v18);
                }
                v15 = ((char *)(v15)) + 4;
                v17 = v19;
            }
        }
        v1 = (struct s_143b61950_3 *)a3->f0x40_64;
    }
    v23 = v1 != NULL ? v1 : a4;
    v24 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v23 == NULL) {
        return v24;
    }
    v25 = v23->f0x20_32;
    if (v25 == 0) {
        v26 = v23->f0x4_32;
        if (v26 == 0) {
            return v24;
        }
        return sub_143b61ef0(v26, ((struct s_1407f8fb0_32 *)(v23->f0x8_64)), a2);
    }
    v27 = (void *)v23->f0x28_64;
    v28 = (uint8_t)a1 & 0x7f;
    v29 = (uint32_t)a1 >> 7;
    for (;;) {
        v30 = v29 & (v25 - 1);
        v31 = ((char *)(v27)) + (uint64_t)v30 * 912;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v33 != 0) {
            v34 = (uint16_t)v33;
            do {
                v35 = ctz32(v34);
                if (*(uint64_u *)(((char *)(v31)) + 16 + (uint64_t)v35 * 56) != a1) goto continue_143b61ad5;
                v36 = (v30 << 4) | v35;
                v37 = (uint64_t)(v35 & 0xf) * 56 + ((uint64_t)v27 + (uint64_t)(v36 >> 4) * 912);
                v38 = v36 != -1 ? v37 + 16 : 0;
                if (v36 != -1 && *(uint32_u *)(v37 + 28) != 0) {
                    return sub_143b61ef0(*(uint32_u *)(v38 + 12), ((struct s_1407f8fb0_32 *)(*(uint64_u *)(v38 + 16))), a2);
                }
                v26 = v23->f0x4_32;
                if (v26 == 0) {
                    return v24;
                }
                return sub_143b61ef0(v26, ((struct s_1407f8fb0_32 *)(v23->f0x8_64)), a2);
            continue_143b61ad5:
                v39 = (v34 - 1) & v34;
                v34 = v39;
            } while (v34 != 0);
        }
        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
        v29 = v30 + 1;
    }
    v26 = v23->f0x4_32;
    if (v26 == 0) {
        return v24;
    }
    return sub_143b61ef0(v26, ((struct s_1407f8fb0_32 *)(v23->f0x8_64)), a2);
}

int32_t sub_143b61b60(uint64_t a1, struct s_143b61b60_1 *a2, struct s_143b61b60_2 *a3, struct s_143b61b60_3 *a4)
{
    struct s_143b61b60_3 *v1, *v26;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v20, v23, v27, v28, v31, v32, v35, v36, v37, v38, v41;
    void *v3, *v7, *v18, *v22, *v24, *v25, *v29, *v33;
    uint128_t v4, v8, v30, v34;
    uint64_t v13, v16, v17, v39, v40;
    uint16_t v14, v21;
    bool v19;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = a3->f0x28_32;
        if (v2 != 0) {
            v3 = (void *)a3->f0x30_64;
            v4 = (uint8_t)a1 & 0x7f;
            v5 = (uint32_t)a1 >> 7;
            for (;;) {
                v6 = v5 & (v2 - 1);
                v7 = ((char *)(v3)) + (uint64_t)v6 * 912;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 56) != a1) goto continue_143b61bc7;
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) goto break_b17;
                        v13 = (uint64_t)(v11 & 0xf) * 56 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 912);
                        v14 = *(uint16_u *)(v13 + 48);
                        if (v14 == 0) goto break_b17;
                        v15 = a2->f0x0_32;
                        v16 = (uint32_t)v14 << 2;
                        v17 = *(uint64_u *)(v13 + 40);
                        v18 = (void *)(v17 + v16);
                        while (*(uint32_u *)v17 != v15) {
                            if (v16 == 4) {
                                v17 = (uint64_t)v18;
                                break;
                            }
                            v17 = v17 + 4;
                            v16 = v16 - 4;
                        }
                        v19 = v17 == (uint64_t)v18;
                        return (v17 & 0xffffffffffffff00) | (uint8_t)!v19;
                    continue_143b61bc7:
                        v20 = (v10 - 1) & v10;
                        v10 = v20;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    break_b17:
        v21 = a3->f0x20_16;
        if (v21 != 0) {
            v22 = (void *)a3->f0x18_64;
            v23 = a2->f0x0_32;
            v17 = (uint32_t)v21 << 2;
            v24 = ((char *)(v22)) + v17;
            while (*(uint32_u *)v22 != v23) {
                v25 = (void *)(v17 - 4);
                if (v17 == 4) {
                    v22 = v24;
                    v17 = (uint64_t)v25;
                    break;
                }
                v22 = ((char *)(v22)) + 4;
                v17 = (uint64_t)v25;
            }
            v19 = v22 == v24;
            return (v17 & 0xffffffffffffff00) | (uint8_t)!v19;
        }
        v1 = (struct s_143b61b60_3 *)a3->f0x40_64;
    }
    v26 = v1 != NULL ? v1 : a4;
    if (v26 == NULL) {
        return 0;
    }
    v27 = v26->f0x20_32;
    if (v27 == 0) {
        v28 = v26->f0x14_32;
        if (v28 == 0) {
            return 0;
        }
        return sub_143b61ea0(v28, ((struct s_1407f8fb0_32 *)(v26->f0x18_64)), a2);
    }
    v29 = (void *)v26->f0x28_64;
    v30 = (uint8_t)a1 & 0x7f;
    v31 = (uint32_t)a1 >> 7;
    for (;;) {
        v32 = v31 & (v27 - 1);
        v33 = ((char *)(v29)) + (uint64_t)v32 * 912;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v35 != 0) {
            v36 = (uint16_t)v35;
            do {
                v37 = ctz32(v36);
                if (*(uint64_u *)(((char *)(v33)) + 16 + (uint64_t)v37 * 56) != a1) goto continue_143b61ce3;
                v38 = (v32 << 4) | v37;
                v39 = (uint64_t)(v37 & 0xf) * 56 + ((uint64_t)v29 + (uint64_t)(v38 >> 4) * 912);
                v40 = v38 != -1 ? v39 + 16 : 0;
                if (v38 != -1 && *(uint32_u *)(v39 + 44) != 0) {
                    return sub_143b61ea0(*(uint32_u *)(v40 + 28), ((struct s_1407f8fb0_32 *)(*(uint64_u *)(v40 + 32))), a2);
                }
                v28 = v26->f0x14_32;
                if (v28 == 0) {
                    return 0;
                }
                return sub_143b61ea0(v28, ((struct s_1407f8fb0_32 *)(v26->f0x18_64)), a2);
            continue_143b61ce3:
                v41 = (v36 - 1) & v36;
                v36 = v41;
            } while (v36 != 0);
        }
        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
        v31 = v32 + 1;
    }
    v28 = v26->f0x14_32;
    if (v28 != 0) {
        return sub_143b61ea0(v28, ((struct s_1407f8fb0_32 *)(v26->f0x18_64)), a2);
    }
    return 0;
}

int8_t sub_143b61d70(int32_t a1, struct s_143b61d70_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 < 1) {
        v1 = 1;
    } else if ((a2->f0x13_8 & 8) != 0) {
        v2 = (uint32_t)a1;
        v3 = 0;
        v4 = ((char *)((void *)a2)) + 96;
        for (;;) {
            if (v2 - 1 == v3) {
                v3 = v2;
                break;
            }
            v3 = v3 + 1;
            if ((*(uint8_t *)(((char *)(v4)) + 3) & 8) != 0) {
                v4 = ((char *)(v4)) + 80;
            } else {
                break;
            }
        }
        v1 = v3 >= v2;
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_143b61db0(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14928da18;
    v2 = *(ptr_u *)&g_14928da20;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}

int8_t sub_143b61e80(uint8_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    if ((a1 & 1) == 0) {
        return 1;
    }
    return sub_14285b7e0(a2, a3, a4);
}

int32_t sub_143b61ea0(uint32_t a1, struct s_143b61700_0 *a2, struct s_143b61700_1 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 5) - 32;
        do {
            v1 = sub_143b61700(a2, a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            a2 = ((struct s_1407f8fb0_32 *)(((char *)((void *)a2)) + 32));
            v2 = v2 - 32;
        } while (v2 != -32);
    }
    return v1;
}

int32_t sub_143b61ef0(uint32_t a1, struct s_143b61700_0 *a2, struct s_143b61700_1 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 40 - 40;
        do {
            v1 = sub_143b61700(a2, a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            a2 = ((struct s_1407f8fb0_32 *)(((char *)((void *)a2)) + 40));
            v2 = v2 - 40;
        } while (v2 != -40);
    }
    return v1;
}

void sub_143b61f40(void *a1, uint32_t a2)
{
    uint32_t v1, v15, v18, v19, v20, v23;
    void *v2, *v10, *v12, *v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v16, v17, v24;
    uint128_t v22;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 144;
    } while ((v8 & 0xfffffffffffffff0) * 9 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    do {
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + (v11 << 3) + 16;
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)a1 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = v18 >> 7;
            for (;;) {
                v20 = v19 & v15;
                v21 = ((char *)(v2)) + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v18 & 0x7f;
            *(uint64_u *)(((char *)(v21)) + (v24 << 3) + 16) = *(uint64_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = ((char *)(v10)) + 144;
    } while ((uint64_t)v10 != (uint64_t)v1 * 144 + (uint64_t)a1 + 16);
    return;
}

int8_t class_14652bf40__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcbfe2f2e) | (a2 == 0xca32fd0c);
}

void *sub_143b620e0(uint32_t a1)
{
    struct s_143b620e0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v14;
    void *v4, *v8;
    uint128_t v5, v9;
    bool v13;

    v1 = ((struct s_142f05370_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0xf8_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x100_64;
    } else {
        v4 = (void *)v1->f0x100_64;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) == a1) {
                        v3 = v12 | (v7 << 4);
                        v13 = v3 == -1;
                        return (void *)(v13 ? 0 : (v13 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4);
                    }
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v13 = v3 == -1;
    return (void *)(v13 ? 0 : (v13 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4);
}
