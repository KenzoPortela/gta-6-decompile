#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14366d600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007de0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/1402e5250.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403c9470.h"
#include "unsorted/14043a470.h"
#include "unsorted/140470730.h"
#include "unsorted/1404d7bc0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1407f4e90.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140ce4750.h"
#include "unsorted/140d20490.h"
#include "unsorted/140f05120.h"
#include "unsorted/14110e510.h"
#include "unsorted/1416723e0.h"
#include "unsorted/141912320.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141c6e730.h"
#include "unsorted/14203eab0.h"
#include "unsorted/14203eb00.h"
#include "unsorted/14203ec40.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1436544a0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/143663c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144ea5550.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e0b50.h"
#include "unsorted/1450e0bd0.h"
#include "unsorted/1450e0be0.h"
#include "unsorted/1452d2330.h"
#include "unsorted/1452d2390.h"
#include "unsorted/1453e9e10.h"
#include "unsorted/14557bb40.h"
#include "unsorted/1455c0920.h"
#include "unsorted/1455c0950.h"
#include "unsorted/1455c0990.h"
#include "unsorted/145647140.h"

void sub_14366d600(void)
{
    struct class_146486fb0 *v1;

    v1 = (struct class_146486fb0 *)sub_144d9c160(296);
    if (v1 != NULL) {
        ((struct class_146486fb0 *)(v1))->ctor();
    }
    return;
}

void sub_14366d630(uint64_t a1, struct class_146486fb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146486fb0 *)(a2))->ctor(); return;
}

uint64_t sub_14366d640(void)
{
    return sub_143655580();
}

uint64_t sub_14366d650(void)
{
    return sub_1436544a0();
}

struct class_146486fb0 *class_146486fb0::ctor()
{
    struct class_146486fb0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146486fb0_vtbl *)((void *)&g_146486fb0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1464859f0;
    ((struct class_1464854a0 *)((struct class_1464854a0 *)((uint64_t)self + 80)))->ctor();
    self->f0x118_64 = 0;
    self->f0x120_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 244) = v256(0, 0, 0, 0);
    return self;
}

struct class_1464854a0 *class_1464854a0::ctor()
{
    this->vt = ((struct class_1464854a0_vtbl *)((void *)&g_1464854a0));
    this->f0x60_32 = 0;
    return this;
}

struct class_1464854a0 *class_1464854a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1464854a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76228));
}

void class_1464854a0::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x60_32);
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
        sub_14366db50(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400bf940_32 *)(v2)), ((uint64_t)(local_b208)));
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
        sub_14110e510(v1, v9, 0, this->f0x60_32);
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
        sub_14366db50(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400bf940_32 *)(v9)), ((uint64_t)(local_b1e8)));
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
            if (v13 == 0) goto continue_14366d938;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint64_u *)(v15 - 4) = 8;
                *(uint64_u *)(v15 - 28) = 2;
                v14 = v14 + 132;
            } while (((uint64_t)v13 << 7) + ((uint64_t)v13 << 2) != v14);
        continue_14366d938:
            *(uint64_u *)(v11 + 8) = 18;
            v11 = v11 + 2520;
            v12 = v12 + 2520;
        } while (v11 != (uint64_t)local_b228 + (uint64_t)v10 * 2520 + 200);
    }
    return;
}

void sub_14366db50(struct s_14366db50_0 *a1, struct s_14366db50_1 *a2, struct s_14366db50_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v14, v20, v31, v32, v40, v41, v42;
    bool v2;
    uint64_t v3, v4, v5, v6, v9, v15, v17, v18, v21, v22, v23, v24, v27, v28, v34, v36, v37, v38, v43,
        v44;
    struct s_1455c0950_0 *v8;
    struct s_1455c0990_0 *v10;
    struct s_14366db50_32 *v11, *v45;
    struct s_14366db50_33 *v12;
    void *v13, *v16, *v19, *v26, *v29, *v33, *v35, *v39;
    int32_t v25, v30;
    uint8_t local_e8[4];
    uint8_t local_e4[140];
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
    v1 = a3->f0x58_32;
    *(uint64_u *)&local_e4[108] = a4;
    v2 = v1 == 0;
    if (v2) {
        __chkstk();
        v3 = (uint64_t)local_e8 - ((uint64_t)((int64_t)(int32_t)(v1 * 18) * 52 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_e4[84] = 0;
        *(uint64_u *)&local_54[4] = v3;
        *(uint64_u *)v3 = 11;
    } else {
        v4 = (uint64_t)v1 << 2;
        memset(local_e4, 0, v4);
        __chkstk();
        v5 = (uint64_t)local_e8 - ((uint64_t)((int64_t)(int32_t)(v1 * 18) * 52 + 15) & 0xfffffffffffffff0);
        v6 = v5 + 4;
        *(uint32_u *)v6 = 0;
        *(uint32_u *)v5 = v1 > 11 ? v1 : 11;
        *(uint64_u *)&local_e4[84] = v4;
        memcpy(((void *)(v5 + 8)), local_e4, v4);
        *(uint64_u *)&local_54[4] = v5;
        *(uint32_u *)v6 = v1;
    }
    *(ptr_u *)&local_e4[124] = ((char *)((void *)a1)) + 16;
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_e4[124]));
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
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_e4[108]));
        *(uint32_u *)&local_54[16] = 1;
        v13 = ((char *)((void *)v11)) + 52;
    } else {
        v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_e4[76] = a1;
        *(ptr_u *)&local_e4[44] = v10;
        *(ptr_u *)&local_e4[100] = ((char *)((void *)v11)) + 8;
        v14 = 0;
        do {
            v15 = v14;
            v16 = *(ptr_u *)(((char *)((void *)a3)) + (v15 << 3));
            if (v16 == NULL) goto continue_b33;
            v17 = v15 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_e4[124] + v17) = v16;
            if (v10 != NULL) {
                sub_1455c0990(v10, v14);
            }
            v18 = v17 + *(uint64_u *)&local_e4[124];
            v19 = (void *)(v18 + 12);
            if (*(uint32_u *)v19 != 0) goto continue_b33;
            VCALL(v16, 4)(v16, a2, a1);
            if (*(uint32_u *)v19 == 0) goto continue_b33;
            v20 = *(uint32_u *)&local_54[16];
            if (v20 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_e4[116] = v18;
                v21 = a1->f0x0_32;
                v22 = (uint64_t)v20 * 52;
                do {
                    if (v11->f0x4_32 > (uint32_t)v21) goto continue_14366dd3a;
                    v23 = *(uint32_u *)&local_54[16];
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v23 == 0) {
                        return;
                    }
                    v24 = (uint32_t)v23;
                    goto L_b46;
                continue_14366dd3a:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_e4[116])), local_54, 0, v11);
                    v21 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v11)) + (v21 << 2) + 8) = *(uint32_u *)local_54;
                    v11 = ((struct s_1405a6a00_1 *)(((char *)((void *)v11)) + 52));
                    v22 = v22 - 52;
                } while (v22 != 0);
                v25 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_e4[52] = (uint32_t)(v25 > 0 ? v25 : 0);
                if (v25 < 1) {
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v26 = *(ptr_u *)&local_e4[100];
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_e4[60] = a3;
                    *(ptr_u *)&local_e4[68] = a2;
                    v27 = 0;
                    v28 = (uint32_t)v25;
                    do {
                        *(uint64_u *)&local_e4[92] = v27;
                        v29 = ((char *)((void *)v11)) + v27 * 52;
                        v30 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_e4[116])), v29);
                        v31 = v28 + (uint32_t)(v30 < 2 ? 1 : v30) - 1;
                        *(uint32_u *)&local_54[16] = v31;
                        if ((uint32_t)v28 == v31) {
                            v28 = v31;
                            goto continue_b29;
                        }
                        v32 = 1;
                        do {
                            v33 = *(ptr_u *)&local_54[4];
                            v34 = (uint64_t)(uint32_t)v28 * 52;
                            *(uint64_u *)&local_e4[132] = (uint32_t)v28 + 1;
                            v35 = ((char *)(v33)) + v34;
                            *(uint32_u *)v35 = 11;
                            memset(((char *)(v35)) + 8, 0, *(uint64_u *)&local_e4[84]);
                            *(uint32_u *)(((char *)(v35)) + 4) = v1;
                            v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v21 != 0) {
                                v23 = (uint32_t)*(uint64_u *)&local_e4[132];
                                if (*(uint64_u *)&local_e4[92] >= v23) goto L_b44;
                                v36 = *(uint64_u *)&local_e4[100] + v34;
                                v37 = 0;
                                do {
                                    if (v1 == v37) {
                                        v23 = *(uint64_u *)&local_e4[132];
                                        goto L_b44;
                                    }
                                    if (v37 >= *(uint32_u *)(((char *)(v29)) + 4)) {
                                        v23 = *(uint64_u *)&local_e4[132];
                                        goto L_b44;
                                    }
                                    v38 = v37 << 2;
                                    *(uint32_u *)(v36 + v38) = *(uint32_u *)(((char *)(v26)) + v38);
                                    v37 = v37 + 1;
                                } while ((uint32_t)v21 != v37);
                            }
                            if (v1 <= (uint32_t)v21) {
                                v23 = *(uint64_u *)&local_e4[132];
                                goto L_b44;
                            }
                            v39 = ((char *)((void *)v11)) + v34;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_e4[116])), local_54, v32, v39);
                            v28 = *(uint64_u *)&local_e4[132];
                            v21 = *(uint32_u *)*(uint64_u *)&local_e4[76];
                            *(uint32_u *)(((char *)(v39)) + (v21 << 2) + 8) = *(uint32_u *)local_54;
                            v40 = *(uint32_u *)&local_54[16];
                            v32 = v32 + 1;
                        } while ((uint32_t)v28 != v40);
                        v28 = v40;
                    continue_b29:
                        a3 = ((struct s_1400bf940_32 *)(*(ptr_u *)&local_e4[60]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_e4[68]));
                        v27 = *(uint64_u *)&local_e4[92] + 1;
                        v26 = ((char *)(v26)) + 52;
                    } while (v27 != *(uint64_u *)&local_e4[52]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_e4[76]));
            v10 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_e4[44]));
            v41 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v41;
            v14 = v41;
        } while (v14 < v1);
        v42 = *(uint32_u *)&local_54[16];
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_e4[108]));
        if (v42 == 0) {
            return;
        }
        v13 = ((char *)((void *)v11)) + (uint64_t)v42 * 52;
    }
    do {
        v43 = v12->f0x0_64;
        v44 = v12->f0x8_64;
        if (v43 == 0) {
            ((fn_t)v44)(v11);
        } else {
            ((fn_t)v44)(v43, v11);
        }
        v11 = ((struct s_1405a6a00_1 *)(((char *)((void *)v11)) + 52));
    } while (v11 != v13);
    v24 = *(uint32_u *)&local_54[16];
    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v45 = v11;
    for (;;) {
        v45->f0x0_64 = 11;
        v45 = ((struct s_1405a6a00_1 *)(((char *)((void *)v45)) + 52));
        if ((uint64_t)v45 == v24 * 52 + (uint64_t)v11) {
            return;
        }
    }
}

void class_1464854a0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464854a0_vtbl *)((void *)&g_1464854a0));
    v1 = this->f0x60_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x60_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_1464859f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b785d8));
}

struct class_146486fb0 *class_146486fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14366e010(struct s_14366e010_0 *a1)
{
    void *v1;
    struct s_14366e010_32 *v2;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14366f1b0(((struct s_14365a030_0 *)(v1)), ((struct s_140007de0_32 *)(((char *)((void *)a1)) + 80)));
    sub_143665420(((struct s_14365a030_0 *)(v1)), 0);
    if (a1->f0x118_64 == 0) {
        v2 = (struct s_14366e010_32 *)sub_144f97130(48);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->f0x18_64 = 127;
            v2->f0x10_64 = 0xffffffff00000000;
            v2->f0x20_32 = 0;
            v2->f0x2c_32 = 1000;
        }
        a1->f0x118_64 = (uint64_t)v2;
    }
    return;
}

int8_t class_146486fb0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa865766d && a2 != 0xf30af95b) {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146486fb0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf30af95b;
    return a2;
}

struct class_14659e650 *class_146486fb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7b628));
}

uint64_t sub_14366e0e0(void *a1, struct s_14366e0e0_1 *a2)
{
    struct s_14004d030_0 *v1;
    uint64_t v2;
    uint64_t local_9c;
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_9c = 11;
    sub_14366ee80(((struct s_140007de0_32 *)(((char *)(a1)) + 80)), a2, ((struct s_140001550_33 *)(&local_9c)), 0);
    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_14366efa0(a1, ((struct s_140001550_33 *)(&local_9c)), local_68)));
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_14366efa0(a1, ((struct s_140001550_33 *)(&local_9c)), local_48)));
        sub_14004d030(v1, a1);
        sub_14366f020(((struct s_140070840_0 *)(v1)), &local_9c);
        sub_140a22250(((struct class_146630ff0 *)(v1)), ((void *)(v2)));
    }
    return v2;
}

void sub_14366e1a0(struct s_14366e1a0_0 *a1, struct s_144e6e530_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14366e1a0_32 *v4;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0xec_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xf0_64;
    v3 = 0;
    do {
        v4 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_1407f4e90(v4->f0x14_32, ((struct s_1407f4e90_1 *)(v4->f0x18_64)), a2, local_74) != 0) {
            *(ptr_u *)local_70 = a1;
            *(ptr_u *)&local_70[8] = local_74;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_14366ec30;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            VCALL(v4, 5)(v4, a2, local_60);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void sub_14366e260(struct s_14366e260_0 *a1, struct s_144e6e530_1 *a2, struct s_14366e260_2 *a3, struct s_14366e260_3 *a4)
{
    uint32_t v1, v6, v8, v15, v17;
    struct s_1452d2330_0 *v2, *v7, *v9, *v11;
    uint64_t v3, v4, v10, v12, v13, v16, v19, v21;
    struct s_14366e260_32 *v5;
    struct s_144ea5550_0 *v14;
    void *v18;
    struct s_14366e260_35 *v20;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    local_98 = (uint64_t)a4;
    local_b0 = (uint64_t)a1;
    local_a8 = (uint64_t)a3;
    v1 = a3->f0x4_32;
    v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
    if (a3->f0x0_32 == a1->f0xe8_32) {
        if (v1 != 0) {
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v3 = v3 - 24;
            } while (v3 != 0);
        }
        a3->f0x4_32 = 0;
    } else {
        if (v1 != 0) {
            v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
        }
        a3->f0x4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v5 = (struct s_14366e260_32 *)local_b0;
        a3->f0x8_64 = 0;
        a3->f0x0_32 = 0;
        v6 = v5->f0xec_32;
        if (v6 != 0) {
            v7 = (struct s_1452d2330_0 *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
            v8 = a3->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_1452d2330_0 *)a3->f0x8_64;
                local_a0 = (uint64_t)v7;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = v9;
                v12 = v10;
                do {
                    if (v7 != NULL) {
                        sub_1452d2390(v7, v11);
                    }
                    v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
                    v11 = ((struct s_1452d2330_0 *)(((char *)((void *)v11)) + 24));
                    v12 = v12 - 24;
                } while (v12 != 0);
                a3 = (struct s_14366e260_2 *)local_a8;
                v7 = (struct s_1452d2330_0 *)local_a0;
                do {
                    sub_1452d2330(v9);
                    v9 = ((struct s_1452d2330_0 *)(((char *)((void *)v9)) + 24));
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v13 = a3->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v6;
        }
    }
    if (a4 != NULL) {
        v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        v15 = a4->f0x4_32;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            do {
                sub_144ea5460(v14);
                v14 = ((struct s_1403c9470_0 *)(((char *)((void *)v14)) + 4));
                v16 = v16 - 4;
            } while (v16 != 0);
            v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        }
        a4->f0x4_32 = 0;
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a4->f0x8_64 = 0;
        a4->f0x0_32 = 0;
    }
    v17 = *(uint32_u *)(local_b0 + 236);
    if (v17 == 0) {
        return;
    }
    v18 = *(ptr_u *)(local_b0 + 240);
    v19 = 0;
    do {
        v20 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v18)) + v19)));
        if (v20 == NULL) goto continue_b31;
        if ((uint8_t)sub_1407f4e90(v20->f0x14_32, ((struct s_1407f4e90_1 *)(v20->f0x18_64)), a2, local_8c) != 0) {
            v21 = local_b0;
            *(uint64_u *)local_68 = local_a8;
            *(ptr_u *)&local_68[8] = local_8c;
            *(ptr_u *)&local_68[16] = a2;
            *(ptr_u *)&local_68[24] = &local_98;
            *(uint64_u *)&local_68[32] = v21;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[8] = (void *)sub_14366e9c0;
            *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            VCALL(v20, 5)(v20, a2, local_88);
        }
    continue_b31:
        v19 = v19 + 8;
    } while ((uint64_t)v17 << 3 != v19);
    return;
}

void sub_14366e4f0(uint64_t a1, struct s_144e6e530_1 *a2, struct s_14366e4f0_2 *a3, uint32_t a4)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v8;
    void *v5;
    struct s_14366e4f0_34 *v7;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    v2 = a3->f0x4_32;
    local_88 = a1;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    }
    a3->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a3->f0x8_64 = 0;
    a3->f0x0_32 = 0;
    if (a4 == 0) {
        return;
    }
    v4 = *(uint32_u *)(local_88 + 252);
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(local_88 + 256);
    v6 = 0;
    do {
        v7 = ((struct s_143664220_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL || v7->f0x8_32 != a4) goto continue_b13;
        if ((uint8_t)sub_1407f4e90(v7->f0x14_32, ((struct s_1407f4e90_1 *)(v7->f0x18_64)), a2, local_7c) != 0) {
            v8 = local_88;
            *(ptr_u *)local_78 = a3;
            *(ptr_u *)&local_78[8] = local_7c;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_14366e780;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)&local_78[16] = v8;
            VCALL(v7, 5)(v7, a2, local_60);
        }
    continue_b13:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}

void sub_14366e630(struct s_14366e630_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v8;
    struct s_14366e630_32 *v2;
    uint32_t v3, v9;
    uint64_t v5;
    struct s_14366e630_33 *v6;

    v1 = (void *)(a1->f0x118_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14366e630_32 *)a1->f0x118_64;
    if (v2->f0x4_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 != NULL) {
            if ((uint8_t)sub_14557bb40(((struct s_1401b6170_1 *)(v6)), a2) != 0) goto continue_b6;
            v6->f0x90_64 = 11;
            ((struct class_146187b70 *)((struct class_146187b70 *)v6))->dtor();
            sub_144d9c130(((uint64_t)(v6)));
            v2 = (struct s_14366e630_32 *)a1->f0x118_64;
            v4 = (void *)v2->f0x8_64;
        }
        v7 = ((char *)(v4)) + v5;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v4)) + ((uint64_t)v2->f0x4_32 << 3) - (uint64_t)v8)));
        v2->f0x4_32 = v2->f0x4_32 - 1;
        v3 = v3 - 1;
    continue_b6:
        v2 = (struct s_14366e630_32 *)a1->f0x118_64;
        v9 = v3 + 1;
        v3 = v9;
    } while (v3 < v2->f0x4_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14366e700(struct class_1464844a0 *a1)
{
    struct s_14366e700_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14366e700_33 *v5;

    v1 = (struct s_14366e700_32 *)a1->f0x118_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v1->f0x4_32 = 0;
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 != NULL) {
            v5->f0x90_64 = 11;
            ((struct class_146187b70 *)((struct class_146187b70 *)v5))->dtor();
            sub_144d9c130(((uint64_t)(v5)));
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    v1 = (struct s_14366e700_32 *)a1->f0x118_64;
    v1->f0x4_32 = 0;
    return;
}

void sub_14366e780(struct s_14366e780_0 *a1, struct s_14366e910_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_14366e7e0_0 *v2;
    struct s_14366e7e0_2 *v3;
    uint8_t local_38[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_14366e7e0_0 *)a1->f0x10_64;
    sub_141912320(((struct s_14043a470_0 *)(local_38)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_14366e7e0_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_38)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_38)));
    sub_14366e7e0(v2, a2, v3);
    return;
}

void sub_14366e7e0(struct s_14366e7e0_0 *a1, struct s_14366e910_1 *a2, struct s_14366e7e0_2 *a3)
{
    void *v1, *v6;
    struct s_14366e7e0_32 *v2;
    uint32_t v3, v7, v8;
    struct class_1464850f0 *v4;
    uint64_t v5, v9;

    v1 = (void *)(a1->f0x118_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14366e7e0_32 *)a1->f0x118_64;
    v3 = v2->f0x4_32;
    v4 = (struct class_1464850f0 *)sub_143664640(v3, ((void *)(v2->f0x8_64)), a2);
    if (v4 != NULL) {
        sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (struct class_1464850f0 *)sub_144f97130(200);
    if (v4 == NULL) {
        v5 = v3;
        v4 = NULL;
    } else {
        ((struct class_1464850f0 *)(v4))->ctor(a2);
        v5 = v2->f0x4_32;
    }
    if ((uint32_t)v5 != v2->f0x0_32) {
        v6 = (void *)v2->f0x8_64;
    } else {
        v7 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x8_64 = (uint64_t)v6;
        v2->f0x0_32 = v7;
        v5 = v2->f0x4_32;
    }
    v2->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v4;
    sub_143664710(((struct class_146187b70 *)(v4)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
    sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1464850f0 *class_1464850f0::ctor(struct s_140001550_33 *a2)
{
    uint32_t v1;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_7();
    this->vt = ((struct class_1464850f0_vtbl *)((void *)&g_1464850f0));
    this->f0x90_64 = 11;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 12) {
            this->f0x90_32 = v1;
        }
        memcpy(((char *)((void *)this)) + 152, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        this->f0x94_32 = v1;
    }
    return this;
}

struct class_1464850f0 *class_1464850f0::deleting_dtor(uint32_t a2)
{
    this->f0x90_64 = 11;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14366e9c0(struct s_14366e9c0_0 *a1, struct s_14366e910_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_14366e7e0_0 *v2;
    struct s_14366e7e0_2 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_40[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_14366e7e0_0 *)a1->f0x20_64;
    sub_141912320(((struct s_14043a470_0 *)(local_40)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_14366e7e0_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_40)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_40)));
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0) != 0) {
        v4 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0))) + 156);
        v5 = ((uint64_t)(sub_144d9f7c0(v4)));
        v6 = *(uint64_u *)a1->f0x18_64;
        if (((v5 == 0) | (v6 == 0)) == 0) {
            sub_14366ea80(v2, a2, v3, v6, v5 + 8144);
            return;
        }
    }
    sub_14366e7e0(v2, a2, v3);
    return;
}

void sub_14366ea80(struct s_14366ea80_0 *a1, void *a2, struct s_14366ea80_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v10;
    void *v2, *v7;
    struct s_14366ea80_32 *v3;
    uint32_t v4, v8, v9;
    struct class_1464850f0 *v5;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (void *)(a1->f0x118_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_14366ea80_32 *)a1->f0x118_64;
    v4 = v3->f0x4_32;
    v5 = (struct class_1464850f0 *)sub_143664640(v4, ((void *)(v3->f0x8_64)), a2);
    if (v5 == NULL) {
        local_90 = (uint64_t)a2;
        v5 = (struct class_1464850f0 *)sub_144f97130(200);
        if (v5 == NULL) {
            v6 = v4;
            v5 = NULL;
        } else {
            ((struct class_1464850f0 *)(v5))->ctor(((struct s_140001550_33 *)(local_90)));
            v6 = v3->f0x4_32;
        }
        if ((uint32_t)v6 != v3->f0x0_32) {
            v7 = (void *)v3->f0x8_64;
        } else {
            local_88 = a4;
            v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = v3->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(v3->f0x8_64)), (uint64_t)v9 << 3);
            }
            v10 = v3->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v3->f0x8_64 = (uint64_t)v7;
            v3->f0x0_32 = v8;
            v6 = v3->f0x4_32;
            a4 = local_88;
        }
        v3->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v5;
        sub_143664710(((struct class_146187b70 *)(v5)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
        v1 = a5;
        a2 = (void *)local_90;
    }
    sub_14043a470(a3, ((struct class_146187b70 *)(v5)));
    *(ptr_u *)local_80 = a1;
    *(uint64_u *)&local_80[8] = a4;
    *(ptr_u *)&local_80[16] = a3;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_143664ec0;
    *(uint64_u *)&local_80[24] = v1;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1436648c0(((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a2, ((struct s_140007b80_0 *)(local_60)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return;
}

void sub_14366ec30(struct s_14366ec30_0 *a1, struct s_14366ec50_1 *a2)
{
    sub_14366ec50(((struct s_14366ec50_0 *)(a1->f0x0_64)), a2, *(uint32_u *)a1->f0x8_64); return;
}

void sub_14366ec50(struct s_14366ec50_0 *a1, struct s_14366ec50_1 *a2, uint32_t a3)
{
    struct s_14366ec50_32 *v1;
    uint32_t v2;
    uint8_t local_80[16];
    uint8_t local_70[48];
    uint8_t local_40[32];

    v1 = (struct s_14366ec50_32 *)a1->f0x118_64;
    if ((uint8_t)sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3) != 0) {
        return;
    }
    *(ptr_u *)local_80 = a1;
    *(uint64_u *)&local_80[8] = 11;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if (v2 >= 12) {
            *(uint32_u *)&local_80[8] = v2;
        }
        memcpy(local_70, ((char *)((void *)a2)) + 8, (uint64_t)v2 << 2);
        *(uint32_u *)&local_80[12] = v2;
    }
    *(ptr_u *)local_40 = local_80;
    *(ptr_u *)&local_40[8] = (void *)sub_14366ed10;
    *(ptr_u *)&local_40[16] = (void *)sub_14366ed30;
    *(uint32_u *)&local_70[44] = a3;
    *(ptr_u *)&local_40[24] = (void *)sub_14366ed90;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_14366ed10(struct s_14366ed10_0 *a1)
{
    sub_14366eda0(((struct s_14366eda0_0 *)(a1->f0x0_64)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 8)), a1->f0x3c_32); return;
}

void sub_14366ed30(struct s_14366ed30_0 *a1, struct s_14366ed30_1 *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 11;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        if (v1 >= 12) {
            a1->f0x8_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, (uint64_t)v1 << 2);
        a1->f0xc_32 = v1;
    }
    a1->f0x3c_32 = a2->f0x3c_32;
    return;
}

void sub_14366ed90(struct s_14366ed90_0 *a1)
{
    a1->f0x8_64 = 11;
    return;
}

void sub_14366eda0(struct s_14366eda0_0 *a1, struct s_14366e910_1 *a2, uint32_t a3)
{
    struct s_14366eda0_32 *v1, *v3;
    struct class_1464850f0 *v2;
    uint32_t v4, v7, v8;
    uint64_t v5, v9;
    void *v6;

    v1 = (struct s_14366eda0_32 *)a1->f0x118_64;
    if ((uint8_t)sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3) != 0) {
        return;
    }
    v2 = (struct class_1464850f0 *)sub_144f97130(200);
    ((struct class_1464850f0 *)(v2))->ctor(a2);
    sub_143664710(((struct class_146187b70 *)(v2)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3);
    v3 = (struct s_14366eda0_32 *)a1->f0x118_64;
    v4 = v3->f0x4_32;
    if (v4 != v3->f0x0_32) {
        v5 = v4;
        v6 = (void *)v3->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v3->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v3->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v3->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v3->f0x8_64 = (uint64_t)v6;
        v3->f0x0_32 = v7;
        v5 = v3->f0x4_32;
    }
    v3->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    return;
}

void sub_14366ee80(struct s_14366ee80_0 *a1, struct s_14366ee80_1 *a2, struct s_14366ee80_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_90[88];

    v1 = a1->f0x60_32;
    if (v1 - 1 > 10) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 10) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 44 - v3);
    }
    a3->f0x4_32 = 11;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14366f0f0(a1, a2, a3, v5, a4);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->ctor();
    sub_1450e0be0(a2, local_90);
    sub_14110e510(((struct class_146484690 *)(local_90)), v4, ((char *)((void *)a3)) + 8, a1->f0x60_32);
    sub_14366f0f0(a1, a2, a3, ((struct class_146484690 *)(local_90)), a4);
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->dtor();
    return;
}

void *sub_14366efa0(void *a1, struct s_14366efa0_1 *a2, void *a3)
{
    uint32_t v1;
    uint8_t local_7c[8];
    uint8_t local_74[44];
    uint8_t local_48[32];

    *(uint64_u *)local_7c = 11;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 12) {
            *(uint32_u *)local_7c = v1;
        }
        memcpy(local_74, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        *(uint32_u *)&local_7c[4] = v1;
    }
    *(v256_u *)local_48 = *(v256_u *)a3;
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_7c, ((struct s_140007b80_0 *)(local_48)));
}

void sub_14366f020(struct s_14366f020_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v8;
    uint64_t v5, v7, v9, v10;

    v1 = a1->f0x1c_32;
    if (v1 <= 10) {
        if (a1->f0x18_32 > 10) {
            v2 = (void *)a1->f0x20_64;
            v3 = v1;
        } else {
            v2 = (void *)sub_144d9c140(4, 44);
            v4 = a1->f0x1c_32;
            if (v4 != 0) {
                memcpy(v2, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 2);
            }
            v5 = a1->f0x20_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x20_64 = (uint64_t)v2;
            a1->f0x18_32 = 11;
            v6 = a1->f0x1c_32;
            if (v6 == 11) goto L_b9;
            v3 = v6;
        }
        if (v2 != NULL) {
            v7 = (uint64_t)v3 << 2;
            memset(((char *)(v2)) + v7, 0, 44 - v7);
        }
    }
L_b9:
    a1->f0x1c_32 = 11;
    v8 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v8 != 0) {
        v9 = 0;
        do {
            v10 = v9 << 2;
            *(uint32_u *)(a1->f0x20_64 + v10) = *(uint32_u *)(((char *)(a2)) + v10 + 8);
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)v8);
    }
    return;
}

void sub_14366f0f0(struct s_14366f0f0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (a5 != 0 && *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) != 0) goto continue_b9;
        v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b9;
        sub_1455c0990(((struct s_14007cb10_32 *)(a4)), (uint32_t)v2);
        for (;;) {
            VCALL(v3, 1)(v3, &local_44, a2);
            *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) = local_44;
            if ((uint8_t)VCALL(v3, 2)(v3, a2)   == 0) break;
            if ((uint8_t)VCALL(v3, 3)(v3, a2)   != 0) break;
            sub_140ce4750(a4, (uint32_t)v2);
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_14366f1b0(struct s_14366f1b0_0 *a1, struct s_14366f1b0_1 *a2)
{
    int32_t v1, v16;
    void *v2, *v10, *v11, *v15;
    struct s_14366f1b0_32 *v3;
    struct class_1464846e0 *v4, *v5;
    uint16_t v6;
    uint64_t v7, v8, v9, v12;
    struct s_14366f1b0_33 *v13;
    uint32_t v14;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x60_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 5)(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_14366f1b0_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if ((uint8_t)VCALL(v3, 1)(v3, 0x725fc344)   != 0) {
                        v4 = (struct class_1464846e0 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            v5 = (struct class_1464846e0 *)sub_144f97130(40);
                            if (v5 != NULL) {
                                v5->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
                                v5->f0x8_8 = v3->f0x8_8;
                                v5->f0x10_64 = 0;
                                v5->f0x18_32 = 0;
                                v6 = v3->f0x18_16;
                                if (v6 != 0) {
                                    v7 = (uint64_t)v6 << 3;
                                    v5->f0x18_16 = v6;
                                    v5->f0x1a_16 = v6;
                                    v8 = sub_144d9c140(4, v7);
                                    v9 = 0;
                                    do {
                                        v10 = (void *)(v8 + v9);
                                        if (v10 != NULL) {
                                            *(uint64_u *)v10 = 0;
                                        }
                                        v9 = v9 + 8;
                                    } while (v7 != v9);
                                    v5->f0x10_64 = v8;
                                    v11 = (void *)v3->f0x10_64;
                                    v12 = 0;
                                    do {
                                        *(uint64_u *)(v8 + v12) = *(uint64_u *)(((char *)(v11)) + v12);
                                        v12 = v12 + 8;
                                    } while ((uint32_t)v6 << 3 != v12);
                                }
                                v5->f0x24_8 = v3->f0x24_8;
                                v5->f0x20_32 = v3->f0x20_32;
                            }
                            a1->f0x10_64 = (uint64_t)v5;
                        } else if ((uint8_t)v4->vt->vf1(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(v4, v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v13 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v13->f0x8_64 + ((uint64_t)v14 << 4) + 8);
        if (v15 != NULL) {
            if ((uint8_t)VCALL(v15, 5)(v15, 0x3cd06ff4)   == 0) {
                sub_14366f1b0(((struct s_14365a030_0 *)(v15)), a2);
            }
        }
        v16 = v14 + 1;
        if (v16 < v13->f0x10_16) {
            v14 = v16;
        } else {
            v14 = 0;
            v13 = NULL;
        }
    } while (((v13 != NULL) | (v14 != 0)) != 0);
    return;
}

void class_146486fb0::dtor()
{
    struct s_14366f370_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17;
    uint32_t v3, v5, v7, v9;
    void *v6, *v10, *v14;
    uint16_t v11, v13;

    this->vt = ((struct class_146486fb0_vtbl *)((void *)&g_146486fb0));
    if (this->f0x118_64 != 0) {
        sub_14366e700(((struct class_1464844a0 *)(this)));
        v1 = (struct s_14366f370_32 *)this->f0x118_64;
        if (v1 != NULL) {
            v1->f0x4_32 = 0;
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0x118_64 = 0;
    }
    v3 = this->f0xec_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0xf0_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0xec_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = this->f0xfc_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(this->f0x100_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = this->f0xfc_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = this->f0x110_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0x108_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0x110_16;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (this->f0x112_16 != 0) {
        v15 = this->f0x108_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0xfc_32 = 0;
    v16 = this->f0x100_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xec_32 = 0;
    v17 = this->f0xf0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    ((struct class_1464854a0 *)((struct class_1464854a0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
