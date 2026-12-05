#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367c510.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140164010.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140f05120.h"
#include "unsorted/14110e510.h"
#include "unsorted/14203eab0.h"
#include "unsorted/143654660.h"
#include "unsorted/1436546d0.h"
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

void sub_14367c510(void)
{
    struct class_146485560 *v1;

    v1 = (struct class_146485560 *)sub_144d9c160(152);
    if (v1 != NULL) {
        ((struct class_146485560 *)(v1))->ctor();
    }
    return;
}

void sub_14367c540(uint64_t a1, struct class_146485560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146485560 *)(a2))->ctor(); return;
}

uint64_t sub_14367c550(void)
{
    return sub_143654660();
}

struct class_146485560 *class_146485560::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485560_vtbl *)((void *)&g_146485560));
    ((struct class_146485540 *)((struct class_146485540 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485540 *class_146485540::ctor()
{
    this->vt = ((struct class_146485540_vtbl *)((void *)&g_146485540));
    this->f0x70_32 = 0;
    return this;
}

struct class_146485540 *class_146485540::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146485540__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b764a8));
}

void class_146485540::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x70_32);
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
        sub_14367ca10(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_14004a9e0_33 *)(v2)), ((uint64_t)(local_b208)));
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
        sub_14110e510(v1, v9, 0, this->f0x70_32);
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
        sub_14367ca10(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_14004a9e0_33 *)(v9)), ((uint64_t)(local_b1e8)));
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
            if (v13 == 0) goto continue_14367c7f8;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint64_u *)(v15 - 4) = 8;
                *(uint64_u *)(v15 - 28) = 2;
                v14 = v14 + 132;
            } while (((uint64_t)v13 << 7) + ((uint64_t)v13 << 2) != v14);
        continue_14367c7f8:
            *(uint64_u *)(v11 + 8) = 18;
            v11 = v11 + 2520;
            v12 = v12 + 2520;
        } while (v11 != (uint64_t)local_b228 + (uint64_t)v10 * 2520 + 200);
    }
    return;
}

void sub_14367ca10(struct s_14367ca10_0 *a1, struct s_14367ca10_1 *a2, struct s_14367ca10_2 *a3, uint64_t a4)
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
    struct s_14367ca10_32 *v11, *v45;
    struct s_14367ca10_33 *v12;
    void *v13, *v16, *v19, *v26, *v29, *v33, *v35, *v39;
    int32_t v25, v30;
    uint8_t local_f8[12];
    uint8_t local_ec[148];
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
    v1 = a3->f0x68_32;
    *(uint64_u *)&local_ec[116] = a4;
    v2 = v1 == 0;
    if (v2) {
        __chkstk();
        v3 = (uint64_t)local_f8 - ((uint64_t)((int64_t)(int32_t)(v1 * 18) * 60 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_ec[92] = 0;
        *(uint64_u *)&local_54[4] = v3;
        *(uint64_u *)v3 = 13;
    } else {
        v4 = (uint64_t)v1 << 2;
        memset(local_ec, 0, v4);
        __chkstk();
        v5 = (uint64_t)local_f8 - ((uint64_t)((int64_t)(int32_t)(v1 * 18) * 60 + 15) & 0xfffffffffffffff0);
        v6 = v5 + 4;
        *(uint32_u *)v6 = 0;
        *(uint32_u *)v5 = v1 > 13 ? v1 : 13;
        *(uint64_u *)&local_ec[92] = v4;
        memcpy(((void *)(v5 + 8)), local_ec, v4);
        *(uint64_u *)&local_54[4] = v5;
        *(uint32_u *)v6 = v1;
    }
    *(ptr_u *)&local_ec[132] = ((char *)((void *)a1)) + 16;
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_ec[132]));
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
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_ec[116]));
        *(uint32_u *)&local_54[16] = 1;
        v13 = ((char *)((void *)v11)) + 60;
    } else {
        v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_ec[84] = a1;
        *(ptr_u *)&local_ec[52] = v10;
        *(ptr_u *)&local_ec[108] = ((char *)((void *)v11)) + 8;
        v14 = 0;
        do {
            v15 = v14;
            v16 = *(ptr_u *)(((char *)((void *)a3)) + (v15 << 3));
            if (v16 == NULL) goto continue_b33;
            v17 = v15 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_ec[132] + v17) = v16;
            if (v10 != NULL) {
                sub_1455c0990(v10, v14);
            }
            v18 = v17 + *(uint64_u *)&local_ec[132];
            v19 = (void *)(v18 + 12);
            if (*(uint32_u *)v19 != 0) goto continue_b33;
            VCALL(v16, 4)(v16, a2, a1);
            if (*(uint32_u *)v19 == 0) goto continue_b33;
            v20 = *(uint32_u *)&local_54[16];
            if (v20 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_ec[124] = v18;
                v21 = a1->f0x0_32;
                v22 = (uint64_t)v20 * 60;
                do {
                    if (v11->f0x4_32 > (uint32_t)v21) goto continue_14367cbfa;
                    v23 = *(uint32_u *)&local_54[16];
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v23 == 0) {
                        return;
                    }
                    v24 = (uint32_t)v23;
                    goto L_b46;
                continue_14367cbfa:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_ec[124])), local_54, 0, v11);
                    v21 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v11)) + (v21 << 2) + 8) = *(uint32_u *)local_54;
                    v11 = ((struct s_1405a6a00_1 *)(((char *)((void *)v11)) + 60));
                    v22 = v22 - 60;
                } while (v22 != 0);
                v25 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_ec[60] = (uint32_t)(v25 > 0 ? v25 : 0);
                if (v25 < 1) {
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v26 = *(ptr_u *)&local_ec[108];
                    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_ec[68] = a3;
                    *(ptr_u *)&local_ec[76] = a2;
                    v27 = 0;
                    v28 = (uint32_t)v25;
                    do {
                        *(uint64_u *)&local_ec[100] = v27;
                        v29 = ((char *)((void *)v11)) + v27 * 60;
                        v30 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_ec[124])), v29);
                        v31 = v28 + (uint32_t)(v30 < 2 ? 1 : v30) - 1;
                        *(uint32_u *)&local_54[16] = v31;
                        if ((uint32_t)v28 == v31) {
                            v28 = v31;
                            goto continue_b29;
                        }
                        v32 = 1;
                        do {
                            v33 = *(ptr_u *)&local_54[4];
                            v34 = (uint64_t)(uint32_t)v28 * 60;
                            *(uint64_u *)&local_ec[140] = (uint32_t)v28 + 1;
                            v35 = ((char *)(v33)) + v34;
                            *(uint32_u *)v35 = 13;
                            memset(((char *)(v35)) + 8, 0, *(uint64_u *)&local_ec[92]);
                            *(uint32_u *)(((char *)(v35)) + 4) = v1;
                            v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v21 != 0) {
                                v23 = (uint32_t)*(uint64_u *)&local_ec[140];
                                if (*(uint64_u *)&local_ec[100] >= v23) goto L_b44;
                                v36 = *(uint64_u *)&local_ec[108] + v34;
                                v37 = 0;
                                do {
                                    if (v1 == v37) {
                                        v23 = *(uint64_u *)&local_ec[140];
                                        goto L_b44;
                                    }
                                    if (v37 >= *(uint32_u *)(((char *)(v29)) + 4)) {
                                        v23 = *(uint64_u *)&local_ec[140];
                                        goto L_b44;
                                    }
                                    v38 = v37 << 2;
                                    *(uint32_u *)(v36 + v38) = *(uint32_u *)(((char *)(v26)) + v38);
                                    v37 = v37 + 1;
                                } while ((uint32_t)v21 != v37);
                            }
                            if (v1 <= (uint32_t)v21) {
                                v23 = *(uint64_u *)&local_ec[140];
                                goto L_b44;
                            }
                            v39 = ((char *)((void *)v11)) + v34;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_ec[124])), local_54, v32, v39);
                            v28 = *(uint64_u *)&local_ec[140];
                            v21 = *(uint32_u *)*(uint64_u *)&local_ec[84];
                            *(uint32_u *)(((char *)(v39)) + (v21 << 2) + 8) = *(uint32_u *)local_54;
                            v40 = *(uint32_u *)&local_54[16];
                            v32 = v32 + 1;
                        } while ((uint32_t)v28 != v40);
                        v28 = v40;
                    continue_b29:
                        a3 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&local_ec[68]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_ec[76]));
                        v27 = *(uint64_u *)&local_ec[100] + 1;
                        v26 = ((char *)(v26)) + 60;
                    } while (v27 != *(uint64_u *)&local_ec[60]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_ec[84]));
            v10 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_ec[52]));
            v41 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v41;
            v14 = v41;
        } while (v14 < v1);
        v42 = *(uint32_u *)&local_54[16];
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_ec[116]));
        if (v42 == 0) {
            return;
        }
        v13 = ((char *)((void *)v11)) + (uint64_t)v42 * 60;
    }
    do {
        v43 = v12->f0x0_64;
        v44 = v12->f0x8_64;
        if (v43 == 0) {
            ((fn_t)v44)(v11);
        } else {
            ((fn_t)v44)(v43, v11);
        }
        v11 = ((struct s_1405a6a00_1 *)(((char *)((void *)v11)) + 60));
    } while (v11 != v13);
    v24 = *(uint32_u *)&local_54[16];
    v11 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v45 = v11;
    for (;;) {
        v45->f0x0_64 = 13;
        v45 = ((struct s_1405a6a00_1 *)(((char *)((void *)v45)) + 60));
        if ((uint64_t)v45 == v24 * 60 + (uint64_t)v11) {
            return;
        }
    }
}

void class_146485540::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485540_vtbl *)((void *)&g_146485540));
    v1 = this->f0x70_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x70_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_146485560 *class_146485560::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146485560__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76528));
}

void class_146485560::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485540 *)((struct class_146485540 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_146485560::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146485560_vtbl *)((void *)&g_146485560));
    ((struct class_146485540 *)((struct class_146485540 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_146485560_vtbl *)((void *)&g_146488c70));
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
