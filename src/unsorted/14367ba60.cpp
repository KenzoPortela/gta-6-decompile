#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367ba60.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140164010.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140f05120.h"
#include "unsorted/14110e510.h"
#include "unsorted/14203eab0.h"
#include "unsorted/143654740.h"
#include "unsorted/1436547b0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/14367b310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1450e0b50.h"
#include "unsorted/1450e0bd0.h"
#include "unsorted/1450e0be0.h"
#include "unsorted/1453e9e10.h"
#include "unsorted/1455c0920.h"
#include "unsorted/1455c0950.h"
#include "unsorted/1455c0990.h"
#include "unsorted/145647140.h"

void sub_14367ba60(void)
{
    struct class_1464855b0 *v1;

    v1 = (struct class_1464855b0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_1464855b0 *)(v1))->ctor();
    }
    return;
}

void sub_14367ba90(uint64_t a1, struct class_1464855b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464855b0 *)(a2))->ctor(); return;
}

uint64_t sub_14367baa0(void)
{
    return sub_143654740();
}

struct class_1464855b0 *class_1464855b0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464855b0_vtbl *)((void *)&g_1464855b0));
    ((struct class_146485590 *)((struct class_146485590 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485590 *class_146485590::ctor()
{
    this->vt = ((struct class_146485590_vtbl *)((void *)&g_146485590));
    this->f0x78_32 = 0;
    return this;
}

struct class_146485590 *class_146485590::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146485590__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b765e8));
}

void class_146485590::vf2(struct s_1400763f0_34 *a2, void *a3)
{
    struct s_14110e510_0 *v1;
    void *v2, *v9;
    uint32_t v3, v6, v10, v13;
    uint64_t v4, v5, v7, v8, v11, v12, v14, v15;
    uint8_t local_b228[32];
    uint8_t local_b208[32];
    uint8_t local_b1e8[32];
    uint8_t local_b1c8[88];
    uint8_t local_b170[16];
    uint8_t local_b160[48];
    uint8_t local_b130[2472];
    uint8_t local_a788[2520];
    uint8_t local_9db0[2520];
    uint8_t local_93d8[2520];
    uint8_t local_8a00[2520];
    uint8_t local_8028[2520];
    uint8_t local_7650[2520];
    uint8_t local_6c78[2520];
    uint8_t local_62a0[2520];
    uint8_t local_58c8[2520];
    uint8_t local_4ef0[2520];
    uint8_t local_4518[2520];
    uint8_t local_3b40[2520];
    uint8_t local_3168[2520];
    uint8_t local_2790[2520];
    uint8_t local_1db8[2520];
    uint8_t local_13e0[2520];
    uint8_t local_a08[2520];

    __chkstk();
    v1 = (struct s_14110e510_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->ctor();
        sub_1450e0be0(a2, local_b1c8);
        v2 = ((char *)((void *)this)) + 8;
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x78_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b208 = *(v256_u *)a3;
        sub_14367bf60(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_14001a900_33 *)(v2)), ((uint64_t)(local_b208)));
        sub_1450e0bd0(a2);
        v3 = *(uint32_u *)&local_b170[12];
        if (v3 == 0) {
            ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
            return;
        }
        v4 = (uint64_t)local_b160;
        v5 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v4 + 2416) = 8;
            *(uint64_u *)(v4 + 2392) = 2;
            v6 = *(uint32_u *)(v4 + 12);
            if (v6 == 0) goto continue_b13;
            v7 = 0;
            do {
                v8 = v5 + v7;
                *(uint64_u *)(v8 - 4) = 8;
                *(uint64_u *)(v8 - 28) = 2;
                v7 = v7 + 132;
            } while (((uint64_t)v6 << 7) + ((uint64_t)v6 << 2) != v7);
        continue_b13:
            *(uint64_u *)(v4 + 8) = 18;
            v4 = v4 + 2520;
            v5 = v5 + 2520;
        } while (v4 != (uint64_t)local_b228 + (uint64_t)v3 * 2520 + 200);
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
    } else {
        v9 = ((char *)((void *)this)) + 8;
        sub_14110e510(v1, v9, 0, this->f0x78_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b1e8 = *(v256_u *)a3;
        sub_14367bf60(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_14001a900_33 *)(v9)), ((uint64_t)(local_b1e8)));
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14203eab0(v1);
        v10 = *(uint32_u *)&local_b170[12];
        if (v10 == 0) {
            return;
        }
        v11 = (uint64_t)local_b160;
        v12 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v11 + 2416) = 8;
            *(uint64_u *)(v11 + 2392) = 2;
            v13 = *(uint32_u *)(v11 + 12);
            if (v13 == 0) goto continue_14367bd48;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint64_u *)(v15 - 4) = 8;
                *(uint64_u *)(v15 - 28) = 2;
                v14 = v14 + 132;
            } while (((uint64_t)v13 << 7) + ((uint64_t)v13 << 2) != v14);
        continue_14367bd48:
            *(uint64_u *)(v11 + 8) = 18;
            v11 = v11 + 2520;
            v12 = v12 + 2520;
        } while (v11 != (uint64_t)local_b228 + (uint64_t)v10 * 2520 + 200);
    }
    return;
}

void sub_14367bf60(struct s_14367bf60_0 *a1, struct s_14367bf60_1 *a2, struct s_14367bf60_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v14, v15, v21, v32, v33, v41, v42, v43;
    bool v2;
    uint64_t v3, v4, v5, v6, v9, v16, v18, v19, v22, v23, v24, v25, v28, v29, v35, v37, v38, v39, v44,
        v45;
    struct s_1455c0950_0 *v8;
    struct s_1455c0990_0 *v10;
    struct s_14367bf60_32 *v11, *v46;
    struct s_14367bf60_33 *v12;
    void *v13, *v17, *v20, *v27, *v30, *v34, *v36, *v40;
    int32_t v26, v31;
    uint8_t local_f8[8];
    uint8_t local_f0[152];
    uint8_t local_54[20];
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
    v1 = a3->f0x70_32;
    *(uint64_u *)&local_f0[120] = a4;
    v2 = v1 == 0;
    if (v2) {
        __chkstk();
        v3 = (uint64_t)local_f8 - ((int64_t)(int32_t)(v1 * 18) << 6);
        *(uint64_u *)&local_f0[96] = 0;
        *(uint64_u *)&local_54[4] = v3;
        *(uint64_u *)v3 = 14;
    } else {
        v4 = (uint64_t)v1 << 2;
        memset(local_f0, 0, v4);
        __chkstk();
        v5 = (uint64_t)local_f8 - ((int64_t)(int32_t)(v1 * 18) << 6);
        v6 = v5 + 4;
        *(uint32_u *)v6 = 0;
        *(uint32_u *)v5 = v1 > 14 ? v1 : 14;
        *(uint64_u *)&local_f0[96] = v4;
        memcpy(((void *)(v5 + 8)), local_f0, v4);
        *(uint64_u *)&local_54[4] = v5;
        *(uint32_u *)v6 = v1;
    }
    *(ptr_u *)&local_f0[136] = ((char *)((void *)a1)) + 16;
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_f0[136]));
        v9 = (uint64_t)v7 * 2520;
        do {
            sub_1455c0950(v8);
            v8 = ((struct s_140006c10_32 *)(((char *)((void *)v8)) + 2520));
            v9 = v9 - 2520;
        } while (v9 != 0);
    }
    v10 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (v2) {
        v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f0[120]));
        v13 = ((char *)((void *)v11)) + 64;
        v14 = 1;
    } else {
        v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_f0[88] = a1;
        *(ptr_u *)&local_f0[56] = v10;
        *(ptr_u *)&local_f0[112] = ((char *)((void *)v11)) + 8;
        v15 = 0;
        do {
            v16 = v15;
            v17 = *(ptr_u *)(((char *)((void *)a3)) + (v16 << 3));
            if (v17 == NULL) goto continue_b33;
            v18 = v16 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_f0[136] + v18) = v17;
            if (v10 != NULL) {
                sub_1455c0990(v10, v15);
            }
            v19 = v18 + *(uint64_u *)&local_f0[136];
            v20 = (void *)(v19 + 12);
            if (*(uint32_u *)v20 != 0) goto continue_b33;
            VCALL(v17, 4)(v17, a2, a1);
            if (*(uint32_u *)v20 == 0) goto continue_b33;
            v21 = *(uint32_u *)&local_54[16];
            if (v21 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_f0[128] = v19;
                v22 = a1->f0x0_32;
                v23 = (uint64_t)v21 << 6;
                do {
                    if (v11->f0x4_32 > (uint32_t)v22) goto continue_14367c13a;
                    v24 = *(uint32_u *)&local_54[16];
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v24 == 0) {
                        return;
                    }
                    v25 = (uint32_t)v24;
                    goto L_b46;
                continue_14367c13a:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f0[128])), local_54, 0, v11);
                    v22 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v11)) + (v22 << 2) + 8) = *(uint32_u *)local_54;
                    v11 = ((struct s_1405a6a00_1 *)(((char *)((void *)v11)) + 64));
                    v23 = v23 - 64;
                } while (v23 != 0);
                v26 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_f0[64] = (uint32_t)(v26 > 0 ? v26 : 0);
                if (v26 < 1) {
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v27 = *(ptr_u *)&local_f0[112];
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_f0[72] = a3;
                    *(ptr_u *)&local_f0[80] = a2;
                    v28 = 0;
                    v29 = (uint32_t)v26;
                    do {
                        *(uint64_u *)&local_f0[104] = v28;
                        v30 = ((char *)((void *)v11)) + (v28 << 6);
                        v31 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_f0[128])), v30);
                        v32 = v29 + (uint32_t)(v31 < 2 ? 1 : v31) - 1;
                        *(uint32_u *)&local_54[16] = v32;
                        if ((uint32_t)v29 == v32) {
                            v29 = v32;
                            goto continue_b29;
                        }
                        v33 = 1;
                        do {
                            v34 = *(ptr_u *)&local_54[4];
                            v35 = (uint64_t)(uint32_t)v29 << 6;
                            *(uint64_u *)&local_f0[144] = (uint32_t)v29 + 1;
                            v36 = ((char *)(v34)) + v35;
                            *(uint32_u *)v36 = 14;
                            memset(((char *)(v36)) + 8, 0, *(uint64_u *)&local_f0[96]);
                            *(uint32_u *)(((char *)(v36)) + 4) = v1;
                            v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v22 != 0) {
                                v24 = (uint32_t)*(uint64_u *)&local_f0[144];
                                if (*(uint64_u *)&local_f0[104] >= v24) goto L_b44;
                                v37 = *(uint64_u *)&local_f0[112] + v35;
                                v38 = 0;
                                do {
                                    if (v1 == v38) {
                                        v24 = *(uint64_u *)&local_f0[144];
                                        goto L_b44;
                                    }
                                    if (v38 >= *(uint32_u *)(((char *)(v30)) + 4)) {
                                        v24 = *(uint64_u *)&local_f0[144];
                                        goto L_b44;
                                    }
                                    v39 = v38 << 2;
                                    *(uint32_u *)(v37 + v39) = *(uint32_u *)(((char *)(v27)) + v39);
                                    v38 = v38 + 1;
                                } while ((uint32_t)v22 != v38);
                            }
                            if (v1 <= (uint32_t)v22) {
                                v24 = *(uint64_u *)&local_f0[144];
                                goto L_b44;
                            }
                            v40 = ((char *)((void *)v11)) + v35;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f0[128])), local_54, v33, v40);
                            v29 = *(uint64_u *)&local_f0[144];
                            v22 = *(uint32_u *)*(uint64_u *)&local_f0[88];
                            *(uint32_u *)(((char *)(v40)) + (v22 << 2) + 8) = *(uint32_u *)local_54;
                            v41 = *(uint32_u *)&local_54[16];
                            v33 = v33 + 1;
                        } while ((uint32_t)v29 != v41);
                        v29 = v41;
                    continue_b29:
                        a3 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_f0[72]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_f0[80]));
                        v28 = *(uint64_u *)&local_f0[104] + 1;
                        v27 = ((char *)(v27)) + 64;
                    } while (v28 != *(uint64_u *)&local_f0[64]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_f0[88]));
            v10 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_f0[56]));
            v42 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v42;
            v15 = v42;
        } while (v15 < v1);
        v43 = *(uint32_u *)&local_54[16];
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f0[120]));
        if (v43 == 0) {
            return;
        }
        v13 = ((char *)((void *)v11)) + ((uint64_t)v43 << 6);
        v14 = v43;
    }
    do {
        v44 = v12->f0x0_64;
        v45 = v12->f0x8_64;
        if (v44 == 0) {
            ((fn_t)v45)(v11);
        } else {
            ((fn_t)v45)(v44, v11);
        }
        v11 = ((struct s_1405a6a00_1 *)(((char *)((void *)v11)) + 64));
    } while (v11 != v13);
    v25 = v14;
    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v46 = v11;
    for (;;) {
        v46->f0x0_64 = 14;
        v46 = ((struct s_1405a6a00_1 *)(((char *)((void *)v46)) + 64));
        if ((uint64_t)v46 == (v25 << 6) + (uint64_t)v11) {
            return;
        }
    }
}

void class_146485590::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485590_vtbl *)((void *)&g_146485590));
    v1 = this->f0x78_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x78_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_1464855b0 *class_1464855b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1464855b0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76668));
}

void class_1464855b0::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485590 *)((struct class_146485590 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_1464855b0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1464855b0_vtbl *)((void *)&g_1464855b0));
    ((struct class_146485590 *)((struct class_146485590 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_1464855b0_vtbl *)((void *)&g_146488c70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
