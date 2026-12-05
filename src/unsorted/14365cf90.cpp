#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14365cf90.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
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
#include "unsorted/141a43aa0.h"
#include "unsorted/14203eab0.h"
#include "unsorted/143654200.h"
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

void sub_14365cf90(void)
{
    struct class_146487d90 *v1;

    v1 = (struct class_146487d90 *)sub_144d9c160(200);
    if (v1 != NULL) {
        ((struct class_146487d90 *)(v1))->ctor();
    }
    return;
}

void sub_14365cfc0(uint64_t a1, struct class_146487d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487d90 *)(a2))->ctor(); return;
}

uint64_t sub_14365cfd0(void)
{
    return sub_143654f20();
}

uint64_t sub_14365cfe0(void)
{
    return sub_143654200();
}

struct class_146487d90 *class_146487d90::ctor()
{
    struct class_146487d90 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487d90_vtbl *)((void *)&g_146487d90));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1464863f0;
    ((struct class_1464853b0 *)((struct class_1464853b0 *)((uint64_t)self + 80)))->ctor();
    self->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    return self;
}

struct class_1464853b0 *class_1464853b0::ctor()
{
    this->vt = ((struct class_1464853b0_vtbl *)((void *)&g_1464853b0));
    this->f0x48_32 = 0;
    return this;
}

struct class_1464853b0 *class_1464853b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1464853b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b75e68));
}

void class_1464853b0::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x48_32);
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
        sub_14365d4c0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400df830_33 *)(v2)), ((uint64_t)(local_b208)));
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
        sub_14110e510(v1, v9, 0, this->f0x48_32);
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
        sub_14365d4c0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400df830_33 *)(v9)), ((uint64_t)(local_b1e8)));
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
            if (v13 == 0) goto continue_14365d2a8;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint64_u *)(v15 - 4) = 8;
                *(uint64_u *)(v15 - 28) = 2;
                v14 = v14 + 132;
            } while (((uint64_t)v13 << 7) + ((uint64_t)v13 << 2) != v14);
        continue_14365d2a8:
            *(uint64_u *)(v11 + 8) = 18;
            v11 = v11 + 2520;
            v12 = v12 + 2520;
        } while (v11 != (uint64_t)local_b228 + (uint64_t)v10 * 2520 + 200);
    }
    return;
}

void sub_14365d4c0(struct s_14365d4c0_0 *a1, struct s_14365d4c0_1 *a2, struct s_14365d4c0_2 *a3, uint64_t a4)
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
    struct s_14365d4c0_32 *v13, *v49;
    struct s_14365d4c0_33 *v14;
    void *v15, *v18, *v21, *v28, *v31, *v43;
    int32_t v27, v32;
    uint8_t local_d8[128];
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
    v1 = a3->f0x40_32;
    *(uint64_u *)&local_d8[96] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int32_t)(v1 * 18);
        __chkstk();
        v4 = (uint64_t)local_d8 - ((v3 << 3) + (v3 << 5));
        *(uint64_u *)&local_d8[72] = 0;
        *(uint64_u *)&local_54[4] = v4;
        *(uint64_u *)v4 = 8;
    } else {
        v5 = (uint64_t)v1 << 2;
        memset(local_d8, 0, v5);
        v6 = (int32_t)(v1 * 18);
        __chkstk();
        v7 = (uint64_t)local_d8 - ((v6 << 3) + (v6 << 5));
        v8 = v7 + 4;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)v7 = v1 > 8 ? v1 : 8;
        *(uint64_u *)&local_d8[72] = v5;
        memcpy(((void *)(v7 + 8)), local_d8, v5);
        *(uint64_u *)&local_54[4] = v7;
        *(uint32_u *)v8 = v1;
    }
    *(ptr_u *)&local_d8[112] = ((char *)((void *)a1)) + 16;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_d8[112]));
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
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_d8[96]));
        *(uint32_u *)&local_54[16] = 1;
        v15 = ((char *)((void *)v13)) + 40;
    } else {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_d8[64] = a1;
        *(ptr_u *)&local_d8[32] = v12;
        *(ptr_u *)&local_d8[88] = ((char *)((void *)v13)) + 8;
        v16 = 0;
        do {
            v17 = v16;
            v18 = *(ptr_u *)(((char *)((void *)a3)) + (v17 << 3));
            if (v18 == NULL) goto continue_b33;
            v19 = v17 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_d8[112] + v19) = v18;
            if (v12 != NULL) {
                sub_1455c0990(v12, v16);
            }
            v20 = v19 + *(uint64_u *)&local_d8[112];
            v21 = (void *)(v20 + 12);
            if (*(uint32_u *)v21 != 0) goto continue_b33;
            VCALL(v18, 4)(v18, a2, a1);
            if (*(uint32_u *)v21 == 0) goto continue_b33;
            v22 = *(uint32_u *)&local_54[16];
            if (v22 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_d8[104] = v20;
                v23 = a1->f0x0_32;
                v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5);
                do {
                    if (v13->f0x4_32 > (uint32_t)v23) goto continue_14365d6a6;
                    v25 = *(uint32_u *)&local_54[16];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v25 == 0) {
                        return;
                    }
                    v26 = (uint32_t)v25;
                    goto L_b46;
                continue_14365d6a6:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_d8[104])), local_54, 0, v13);
                    v23 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v13)) + (v23 << 2) + 8) = *(uint32_u *)local_54;
                    v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 40));
                    v24 = v24 - 40;
                } while (v24 != 0);
                v27 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_d8[40] = (uint32_t)(v27 > 0 ? v27 : 0);
                if (v27 < 1) {
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v28 = *(ptr_u *)&local_d8[88];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_d8[48] = a3;
                    *(ptr_u *)&local_d8[56] = a2;
                    v29 = 0;
                    v30 = (uint32_t)v27;
                    do {
                        *(uint64_u *)&local_d8[80] = v29;
                        v31 = ((char *)((void *)v13)) + v29 * 40;
                        v32 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_d8[104])), v31);
                        v33 = v30 + (uint32_t)(v32 < 2 ? 1 : v32) - 1;
                        *(uint32_u *)&local_54[16] = v33;
                        if ((uint32_t)v30 == v33) {
                            v34 = v33;
                            goto continue_b29;
                        }
                        v35 = 1;
                        do {
                            v36 = *(uint64_u *)&local_54[4];
                            v37 = (uint32_t)v30;
                            *(uint64_u *)&local_d8[120] = (uint32_t)v30 + 1;
                            v38 = (v37 << 3) + (v37 << 5);
                            v39 = v36 + v38;
                            *(uint32_u *)v39 = 8;
                            memset(((void *)(v39 + 8)), 0, *(uint64_u *)&local_d8[72]);
                            *(uint32_u *)(v39 + 4) = v1;
                            v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v23 != 0) {
                                v25 = (uint32_t)*(uint64_u *)&local_d8[120];
                                if (*(uint64_u *)&local_d8[80] >= v25) goto L_b44;
                                v40 = *(uint64_u *)&local_d8[88] + v38;
                                v41 = 0;
                                do {
                                    if (v1 == v41) {
                                        v25 = *(uint64_u *)&local_d8[120];
                                        goto L_b44;
                                    }
                                    if (v41 >= *(uint32_u *)(((char *)(v31)) + 4)) {
                                        v25 = *(uint64_u *)&local_d8[120];
                                        goto L_b44;
                                    }
                                    v42 = v41 << 2;
                                    *(uint32_u *)(v40 + v42) = *(uint32_u *)(((char *)(v28)) + v42);
                                    v41 = v41 + 1;
                                } while ((uint32_t)v23 != v41);
                            }
                            if (v1 <= (uint32_t)v23) {
                                v25 = *(uint64_u *)&local_d8[120];
                                goto L_b44;
                            }
                            v43 = ((char *)((void *)v13)) + v38;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_d8[104])), local_54, v35, v43);
                            v30 = *(uint64_u *)&local_d8[120];
                            v23 = *(uint32_u *)*(uint64_u *)&local_d8[64];
                            *(uint32_u *)(((char *)(v43)) + (v23 << 2) + 8) = *(uint32_u *)local_54;
                            v44 = *(uint32_u *)&local_54[16];
                            v35 = v35 + 1;
                        } while ((uint32_t)v30 != v44);
                        v34 = v44;
                    continue_b29:
                        a3 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_d8[48]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_d8[56]));
                        v29 = *(uint64_u *)&local_d8[80] + 1;
                        v30 = v34;
                        v28 = ((char *)(v28)) + 40;
                    } while (v29 != *(uint64_u *)&local_d8[40]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_d8[64]));
            v12 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_d8[32]));
            v45 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v45;
            v16 = v45;
        } while (v16 < v1);
        v46 = *(uint32_u *)&local_54[16];
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_d8[96]));
        if (v46 == 0) {
            return;
        }
        v15 = ((char *)((void *)v13)) + (uint64_t)v46 * 40;
    }
    do {
        v47 = v14->f0x0_64;
        v48 = v14->f0x8_64;
        if (v47 == 0) {
            ((fn_t)v48)(v13);
        } else {
            ((fn_t)v48)(v47, v13);
        }
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 40));
    } while (v13 != v15);
    v26 = *(uint32_u *)&local_54[16];
    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v49 = v13;
    for (;;) {
        v49->f0x0_64 = 8;
        v49 = ((struct s_1405a6a00_1 *)(((char *)((void *)v49)) + 40));
        if ((uint64_t)v49 == (uint64_t)v13 + v26 * 40) {
            return;
        }
    }
}

void class_1464853b0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464853b0_vtbl *)((void *)&g_1464853b0));
    v1 = this->f0x48_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x48_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_1464863f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b77f78));
}

struct class_146487d90 *class_146487d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146487d90::vf2()
{
    sub_14365dc70(((struct s_14365a030_0 *)(((char *)((void *)this)) + 16)), ((struct s_14001cf20_0 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487d90__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb13866ed) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487d90__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb13866ed;
    return a2;
}

struct class_14659e650 *class_146487d90__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d700));
}

void class_146487d90::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_38;

    local_38 = 8;
    sub_14365da20(((struct class_1464853b0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_38)), 0);
    sub_14365db40(this, ((struct s_140001550_33 *)(&local_38)));
    return;
}

void sub_14365da20(struct s_14365da20_0 *a1, struct s_14365da20_1 *a2, struct s_14365da20_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_90[88];

    v1 = a1->f0x48_32;
    if (v1 - 1 > 7) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 32 - v3);
    }
    a3->f0x4_32 = 8;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14365dbb0(a1, a2, a3, v5, a4);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->ctor();
    sub_1450e0be0(a2, local_90);
    sub_14110e510(((struct class_146484690 *)(local_90)), v4, ((char *)((void *)a3)) + 8, a1->f0x48_32);
    sub_14365dbb0(a1, a2, a3, ((struct class_146484690 *)(local_90)), a4);
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->dtor();
    return;
}

void sub_14365db40(struct class_146487d90 *a1, struct s_14365db40_1 *a2)
{
    uint32_t v1;
    uint8_t local_60[8];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint64_u *)local_60 = 8;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 9) {
            *(uint32_u *)local_60 = v1;
        }
        memcpy(local_58, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        *(uint32_u *)&local_60[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_14365a030(((struct s_14365a030_0 *)(((char *)((void *)a1)) + 16)), local_60, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_14365dbb0(struct s_14365dbb0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x48_32;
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

void sub_14365dc70(struct s_14365dc70_0 *a1, struct s_14365dc70_1 *a2)
{
    int32_t v1, v16;
    void *v2, *v10, *v11, *v15;
    struct s_14365dc70_32 *v3;
    struct class_1464846e0 *v4, *v5;
    uint16_t v6;
    uint64_t v7, v8, v9, v12;
    struct s_14365dc70_33 *v13;
    uint32_t v14;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x48_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 5)(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_14365dc70_32 *)VCALL(v2, 9)(v2);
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
                sub_14365dc70(((struct s_14365a030_0 *)(v15)), a2);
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

void class_146487d90::dtor()
{
    this->vt = ((struct class_146487d90_vtbl *)((void *)&g_146487d90));
    ((struct class_1464853b0 *)((struct class_1464853b0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
