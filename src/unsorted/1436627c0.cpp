#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436627c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/1402e5250.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140ce4750.h"
#include "unsorted/140d20490.h"
#include "unsorted/140f05120.h"
#include "unsorted/14110e510.h"
#include "unsorted/1416723e0.h"
#include "unsorted/14203eab0.h"
#include "unsorted/143653f60.h"
#include "unsorted/143654ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e0b50.h"
#include "unsorted/1450e0bd0.h"
#include "unsorted/1450e0be0.h"
#include "unsorted/1453e9e10.h"
#include "unsorted/1455c0920.h"
#include "unsorted/1455c0950.h"
#include "unsorted/1455c0990.h"
#include "unsorted/145647140.h"

void sub_1436627c0(void)
{
    struct class_146487af0 *v1;

    v1 = (struct class_146487af0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146487af0 *)(v1))->ctor();
    }
    return;
}

void sub_1436627f0(uint64_t a1, struct class_146487af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487af0 *)(a2))->ctor(); return;
}

uint64_t sub_143662800(void)
{
    return sub_143654c80();
}

uint64_t sub_143662810(void)
{
    return sub_143653f60();
}

struct class_146487af0 *class_146487af0::ctor()
{
    struct class_146487af0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487af0_vtbl *)((void *)&g_146487af0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146486530;
    ((struct class_1464852c0 *)((struct class_1464852c0 *)((uint64_t)self + 80)))->ctor();
    self->f0x98_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 136) = 0;
    return self;
}

struct class_1464852c0 *class_1464852c0::ctor()
{
    this->vt = ((struct class_1464852c0_vtbl *)((void *)&g_1464852c0));
    this->f0x30_32 = 0;
    return this;
}

struct class_1464852c0 *class_1464852c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1464852c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b75aa8));
}

void class_1464852c0::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x30_32);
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
        sub_143662cf0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400ca9a0_35 *)(v2)), ((uint64_t)(local_b208)));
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
        sub_14110e510(v1, v9, 0, this->f0x30_32);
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
        sub_143662cf0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400ca9a0_35 *)(v9)), ((uint64_t)(local_b1e8)));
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
            if (v13 == 0) goto continue_143662ad8;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint64_u *)(v15 - 4) = 8;
                *(uint64_u *)(v15 - 28) = 2;
                v14 = v14 + 132;
            } while (((uint64_t)v13 << 7) + ((uint64_t)v13 << 2) != v14);
        continue_143662ad8:
            *(uint64_u *)(v11 + 8) = 18;
            v11 = v11 + 2520;
            v12 = v12 + 2520;
        } while (v11 != (uint64_t)local_b228 + (uint64_t)v10 * 2520 + 200);
    }
    return;
}

void sub_143662cf0(struct s_143662cf0_0 *a1, struct s_143662cf0_1 *a2, struct s_143662cf0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v16, v22, v33, v34, v35, v44, v45, v46;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v17, v19, v20, v23, v24, v25, v26, v29, v30, v36, v37, v38,
        v39, v40, v41, v42, v47, v48;
    struct s_1455c0950_0 *v10;
    struct s_1455c0990_0 *v12;
    struct s_143662cf0_32 *v13, *v49;
    struct s_143662cf0_33 *v14;
    void *v15, *v18, *v21, *v28, *v31, *v43;
    int32_t v27, v32;
    uint8_t local_d8[12];
    uint8_t local_cc[116];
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
    v1 = a3->f0x28_32;
    *(uint64_u *)&local_cc[84] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int32_t)(v1 * 18);
        __chkstk();
        v4 = (uint64_t)local_d8 - ((v3 + (v3 * 9 + v3 * 18) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_cc[60] = 0;
        *(uint64_u *)&local_54[4] = v4;
        *(uint64_u *)v4 = 5;
    } else {
        v5 = (uint64_t)v1 << 2;
        memset(local_cc, 0, v5);
        v6 = (int32_t)(v1 * 18);
        __chkstk();
        v7 = (uint64_t)local_d8 - ((v6 + (v6 * 9 + v6 * 18) + 15) & 0xfffffffffffffff0);
        v8 = v7 + 4;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)v7 = v1 > 5 ? v1 : 5;
        *(uint64_u *)&local_cc[60] = v5;
        memcpy(((void *)(v7 + 8)), local_cc, v5);
        *(uint64_u *)&local_54[4] = v7;
        *(uint32_u *)v8 = v1;
    }
    *(ptr_u *)&local_cc[100] = ((char *)((void *)a1)) + 16;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_cc[100]));
        v11 = (uint64_t)v9 * 2520;
        do {
            sub_1455c0950(v10);
            v10 = ((struct s_140006c10_32 *)(((char *)((void *)v10)) + 2520));
            v11 = v11 - 2520;
        } while (v11 != 0);
    }
    v12 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (v2) {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_cc[84]));
        *(uint32_u *)&local_54[16] = 1;
        v15 = ((char *)((void *)v13)) + 28;
    } else {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_cc[52] = a1;
        *(ptr_u *)&local_cc[20] = v12;
        *(ptr_u *)&local_cc[76] = ((char *)((void *)v13)) + 8;
        v16 = 0;
        do {
            v17 = v16;
            v18 = *(ptr_u *)(((char *)((void *)a3)) + (v17 << 3));
            if (v18 == NULL) goto continue_b33;
            v19 = v17 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_cc[100] + v19) = v18;
            if (v12 != NULL) {
                sub_1455c0990(v12, v16);
            }
            v20 = v19 + *(uint64_u *)&local_cc[100];
            v21 = (void *)(v20 + 12);
            if (*(uint32_u *)v21 != 0) goto continue_b33;
            VCALL(v18, 4)(v18, a2, a1);
            if (*(uint32_u *)v21 == 0) goto continue_b33;
            v22 = *(uint32_u *)&local_54[16];
            if (v22 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_cc[92] = v20;
                v23 = a1->f0x0_32;
                v24 = (uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22;
                do {
                    if (v13->f0x4_32 > (uint32_t)v23) goto continue_143662eef;
                    v25 = *(uint32_u *)&local_54[16];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v25 == 0) {
                        return;
                    }
                    v26 = (uint32_t)v25;
                    goto L_b46;
                continue_143662eef:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_cc[92])), local_54, 0, v13);
                    v23 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v13)) + (v23 << 2) + 8) = *(uint32_u *)local_54;
                    v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 28));
                    v24 = v24 - 28;
                } while (v24 != 0);
                v27 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_cc[28] = (uint32_t)(v27 > 0 ? v27 : 0);
                if (v27 < 1) {
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v28 = *(ptr_u *)&local_cc[76];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_cc[36] = a3;
                    *(ptr_u *)&local_cc[44] = a2;
                    v29 = 0;
                    v30 = (uint32_t)v27;
                    do {
                        *(uint64_u *)&local_cc[68] = v29;
                        v31 = ((char *)((void *)v13)) + (v29 * 9 + v29 * 18) + v29;
                        v32 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_cc[92])), v31);
                        v33 = v30 + (uint32_t)(v32 < 2 ? 1 : v32) - 1;
                        *(uint32_u *)&local_54[16] = v33;
                        if ((uint32_t)v30 == v33) {
                            v34 = v33;
                            goto continue_b29;
                        }
                        v35 = 1;
                        do {
                            v36 = (uint32_t)v30;
                            v37 = *(uint64_u *)&local_54[4];
                            *(uint64_u *)&local_cc[108] = (uint32_t)v30 + 1;
                            v38 = v36 * 9 + v36 * 18 + v36;
                            v39 = v37 + v38;
                            *(uint32_u *)v39 = 5;
                            memset(((void *)(v39 + 8)), 0, *(uint64_u *)&local_cc[60]);
                            *(uint32_u *)(v39 + 4) = v1;
                            v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v23 != 0) {
                                v25 = (uint32_t)*(uint64_u *)&local_cc[108];
                                if (*(uint64_u *)&local_cc[68] >= v25) goto L_b44;
                                v40 = *(uint64_u *)&local_cc[76] + v38;
                                v41 = 0;
                                do {
                                    if (v1 == v41) {
                                        v25 = *(uint64_u *)&local_cc[108];
                                        goto L_b44;
                                    }
                                    if (v41 >= *(uint32_u *)(((char *)(v31)) + 4)) {
                                        v25 = *(uint64_u *)&local_cc[108];
                                        goto L_b44;
                                    }
                                    v42 = v41 << 2;
                                    *(uint32_u *)(v40 + v42) = *(uint32_u *)(((char *)(v28)) + v42);
                                    v41 = v41 + 1;
                                } while ((uint32_t)v23 != v41);
                            }
                            if (v1 <= (uint32_t)v23) {
                                v25 = *(uint64_u *)&local_cc[108];
                                goto L_b44;
                            }
                            v43 = ((char *)((void *)v13)) + v38;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_cc[92])), local_54, v35, v43);
                            v30 = *(uint64_u *)&local_cc[108];
                            v23 = *(uint32_u *)*(uint64_u *)&local_cc[52];
                            *(uint32_u *)(((char *)(v43)) + (v23 << 2) + 8) = *(uint32_u *)local_54;
                            v44 = *(uint32_u *)&local_54[16];
                            v35 = v35 + 1;
                        } while ((uint32_t)v30 != v44);
                        v34 = v44;
                    continue_b29:
                        a3 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_cc[36]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_cc[44]));
                        v29 = *(uint64_u *)&local_cc[68] + 1;
                        v30 = v34;
                        v28 = ((char *)(v28)) + 28;
                    } while (v29 != *(uint64_u *)&local_cc[28]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_cc[52]));
            v12 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_cc[20]));
            v45 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v45;
            v16 = v45;
        } while (v16 < v1);
        v46 = *(uint32_u *)&local_54[16];
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_cc[84]));
        if (v46 == 0) {
            return;
        }
        v15 = ((char *)((void *)v13)) + v46 + ((uint64_t)v46 * 9 + (uint64_t)v46 * 18);
    }
    do {
        v47 = v14->f0x0_64;
        v48 = v14->f0x8_64;
        if (v47 == 0) {
            ((fn_t)v48)(v13);
        } else {
            ((fn_t)v48)(v47, v13);
        }
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 28));
    } while (v13 != v15);
    v26 = *(uint32_u *)&local_54[16];
    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v49 = v13;
    for (;;) {
        v49->f0x0_64 = 5;
        v49 = ((struct s_1405a6a00_1 *)(((char *)((void *)v49)) + 28));
        if ((uint64_t)v49 == v26 + (uint64_t)v13 + (v26 * 9 + v26 * 18)) {
            return;
        }
    }
}

void class_1464852c0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464852c0_vtbl *)((void *)&g_1464852c0));
    v1 = this->f0x30_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x30_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_146486530__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b77cd8));
}

struct class_146487af0 *class_146487af0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146487af0::vf2()
{
    sub_1436634d0(((struct s_14365a030_0 *)(((char *)((void *)this)) + 16)), ((struct s_140052c00_37 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487af0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd80cbfa9) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487af0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd80cbfa9;
    return a2;
}

struct class_14659e650 *class_146487af0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cdd0));
}

void class_146487af0::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_2c;

    local_2c = 5;
    sub_143663280(((struct class_1464852c0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_2c)), 0);
    sub_1436633a0(this, ((struct s_140001550_33 *)(&local_2c)));
    return;
}

void sub_143663280(struct s_143663280_0 *a1, struct s_143663280_1 *a2, struct s_143663280_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_90[88];

    v1 = a1->f0x30_32;
    if (v1 - 1 > 4) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 4) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 20 - v3);
    }
    a3->f0x4_32 = 5;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_143663410(a1, a2, a3, v5, a4);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->ctor();
    sub_1450e0be0(a2, local_90);
    sub_14110e510(((struct class_146484690 *)(local_90)), v4, ((char *)((void *)a3)) + 8, a1->f0x30_32);
    sub_143663410(a1, a2, a3, ((struct class_146484690 *)(local_90)), a4);
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->dtor();
    return;
}

void *sub_1436633a0(void *a1, struct s_1436633a0_1 *a2)
{
    uint32_t v1;
    uint8_t local_54[8];
    uint8_t local_4c[20];
    uint8_t local_38[32];

    *(uint64_u *)local_54 = 5;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 6) {
            *(uint32_u *)local_54 = v1;
        }
        memcpy(local_4c, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        *(uint32_u *)&local_54[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_54, ((struct s_140007b80_0 *)(local_38)));
}

void sub_143663410(struct s_143663410_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x30_32;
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

void sub_1436634d0(struct s_1436634d0_0 *a1, struct s_1436634d0_1 *a2)
{
    int32_t v1, v16;
    void *v2, *v10, *v11, *v15;
    struct s_1436634d0_32 *v3;
    struct class_1464846e0 *v4, *v5;
    uint16_t v6;
    uint64_t v7, v8, v9, v12;
    struct s_1436634d0_33 *v13;
    uint32_t v14;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x30_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 5)(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_1436634d0_32 *)VCALL(v2, 9)(v2);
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
                sub_1436634d0(((struct s_14365a030_0 *)(v15)), a2);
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

void class_146487af0::dtor()
{
    this->vt = ((struct class_146487af0_vtbl *)((void *)&g_146487af0));
    ((struct class_1464852c0 *)((struct class_1464852c0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
