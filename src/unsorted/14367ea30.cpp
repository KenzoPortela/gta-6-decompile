#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367ea30.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140164010.h"
#include "unsorted/140f05120.h"
#include "unsorted/14110e510.h"
#include "unsorted/14203eab0.h"
#include "unsorted/143653be0.h"
#include "unsorted/143653c50.h"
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

void sub_14367ea30(void)
{
    struct class_1464851a0 *v1;

    v1 = (struct class_1464851a0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1464851a0 *)(v1))->ctor();
    }
    return;
}

void sub_14367ea60(uint64_t a1, struct class_1464851a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464851a0 *)(a2))->ctor(); return;
}

uint64_t sub_14367ea70(void)
{
    return sub_143653be0();
}

struct class_1464851a0 *class_1464851a0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464851a0_vtbl *)((void *)&g_1464851a0));
    ((struct class_146485180 *)((struct class_146485180 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485180 *class_146485180::ctor()
{
    this->vt = ((struct class_146485180_vtbl *)((void *)&g_146485180));
    this->f0x10_32 = 0;
    return this;
}

struct class_146485180 *class_146485180::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146485180__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b755a8));
}

void class_146485180::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x10_32);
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
        sub_14367ef30(((uint64_t)(local_b170)), a2, ((struct s_140014c20_0 *)(v2)), ((struct s_140007b80_0 *)(local_b208)));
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
        sub_14110e510(v1, v9, 0, this->f0x10_32);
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
        sub_14367ef30(((uint64_t)(local_b170)), a2, ((struct s_140014c20_0 *)(v9)), ((struct s_140007b80_0 *)(local_b1e8)));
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
            if (v13 == 0) goto continue_14367ed18;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint64_u *)(v15 - 4) = 8;
                *(uint64_u *)(v15 - 28) = 2;
                v14 = v14 + 132;
            } while (((uint64_t)v13 << 7) + ((uint64_t)v13 << 2) != v14);
        continue_14367ed18:
            *(uint64_u *)(v11 + 8) = 18;
            v11 = v11 + 2520;
            v12 = v12 + 2520;
        } while (v11 != (uint64_t)local_b228 + (uint64_t)v10 * 2520 + 200);
    }
    return;
}

void sub_14367ef30(uint64_t a1, struct s_14367ef30_1 *a2, struct s_14367ef30_2 *a3, struct s_14367ef30_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v11, v17, v30, v31, v32, v40, v42, v43;
    bool v2;
    uint64_t v3, v7, v9, v10, v12, v14, v15, v19, v20, v21, v22, v23, v26, v27, v28, v33, v34, v35, v36,
        v37, v38, v39, v44, v45, v46, v47;
    struct s_14367ef30_32 *v4;
    struct s_1455c0950_0 *v6;
    struct s_1455c0990_0 *v8;
    void *v13, *v16, *v18, *v25, *v41;
    int32_t v24, v29;
    uint8_t local_c8[72];
    uint32_t local_80;
    uint8_t local_7c[36];
    uint8_t local_58[24];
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
    *(uint64_u *)&local_7c[28] = a1;
    v1 = a3->f0x8_32;
    *(uint64_u *)&local_58[8] = v1;
    v2 = v1 == 0;
    if (v2) {
        *(uint64_u *)local_58 = 1;
        v3 = (uint64_t)local_58;
    } else {
        __chkstk();
        v3 = (uint64_t)local_c8 - ((uint64_t)((int64_t)(int32_t)(v1 * 18) * 12 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)v3 = 1;
        if (!v2) {
            if (v1 != 1) {
                *(uint32_u *)v3 = v1;
            }
            memset(((void *)(v3 + 8)), 0, (uint64_t)v1 << 2);
            *(uint32_u *)(v3 + 4) = *(uint64_u *)&local_58[8];
        }
    }
    v4 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_7c[28]));
    v5 = v4->f0xc_32;
    *(ptr_u *)&local_7c[12] = ((char *)((void *)v4)) + 16;
    if (v5 != 0) {
        v6 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_7c[12]));
        v7 = (uint64_t)v5 * 2520;
        do {
            sub_1455c0950(v6);
            v6 = ((struct s_140006c10_32 *)(((char *)((void *)v6)) + 2520));
            v7 = v7 - 2520;
        } while (v7 != 0);
    }
    v8 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    v9 = *(uint64_u *)&local_58[8];
    *(uint32_u *)*(uint64_u *)&local_7c[28] = 0;
    if ((uint32_t)v9 == 0) {
        *(uint32_u *)&local_58[20] = 1;
        v10 = v3 + 12;
    } else {
        *(uint32_u *)&local_58[20] = 1;
        *(ptr_u *)&local_c8[16] = v8;
        *(uint64_u *)&local_c8[8] = v9 << 2;
        *(uint64_u *)&local_c8[64] = v3 + 8;
        v11 = 0;
        do {
            v12 = v11;
            v13 = *(ptr_u *)(((char *)((void *)a3)) + (v12 << 3));
            if (v13 == NULL) goto continue_b36;
            v14 = v12 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_7c[12] + v14) = v13;
            if (v8 != NULL) {
                sub_1455c0990(v8, v11);
                v9 = *(uint64_u *)&local_58[8];
            }
            v15 = v14 + *(uint64_u *)&local_7c[12];
            v16 = (void *)(v15 + 12);
            if (*(uint32_u *)v16 != 0) goto continue_b36;
            VCALL(v13, 4)(v13, a2, *(uint64_u *)&local_7c[28]);
            if (*(uint32_u *)v16 != 0) {
                v17 = *(uint32_u *)&local_58[20];
                if (v17 == 0) {
                    *(uint32_u *)&local_58[20] = 0;
                } else {
                    v18 = *(ptr_u *)&local_7c[28];
                    *(uint64_u *)&local_7c[4] = v15;
                    v19 = v3;
                    v20 = *(uint32_u *)v18;
                    v21 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
                    do {
                        if (*(uint32_u *)(v19 + 4) > (uint32_t)v20) goto continue_14367f0f3;
                        v22 = *(uint32_u *)&local_58[20];
                    L_b48:
                        if ((uint32_t)v22 == 0) {
                            return;
                        }
                        v23 = (uint32_t)v22;
                        goto L_b50;
                    continue_14367f0f3:
                        sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_7c[4])), &local_80, 0, ((void *)(v19)));
                        v20 = *(uint32_u *)*(uint64_u *)&local_7c[28];
                        *(uint32_u *)(v19 + (v20 << 2) + 8) = local_80;
                        v19 = v19 + 12;
                        v21 = v21 - 12;
                    } while (v21 != 0);
                    v24 = *(uint32_u *)&local_58[20];
                    *(uint64_u *)&local_c8[24] = (uint32_t)(v24 > 0 ? v24 : 0);
                    if (v24 >= 1) {
                        v25 = *(ptr_u *)&local_c8[64];
                        *(ptr_u *)&local_c8[32] = a4;
                        *(ptr_u *)&local_c8[40] = a3;
                        *(ptr_u *)&local_c8[48] = a2;
                        v26 = 0;
                        v27 = (uint32_t)v24;
                        do {
                            *(uint64_u *)&local_c8[56] = v26;
                            v28 = v3 + v26 * 12;
                            v29 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_7c[4])), ((void *)(v28)));
                            v30 = v27 + (uint32_t)(v29 < 2 ? 1 : v29) - 1;
                            *(uint32_u *)&local_58[20] = v30;
                            if ((uint32_t)v27 == v30) {
                                v31 = v30;
                                goto continue_b32;
                            }
                            v32 = 1;
                            do {
                                v33 = (uint32_t)v27;
                                *(uint64_u *)&local_7c[20] = (uint32_t)v27 + 1;
                                v34 = (v33 << 2) + (v33 << 3);
                                v35 = v3 + v34;
                                *(uint32_u *)v35 = 1;
                                memset(((void *)(v35 + 8)), 0, *(uint64_u *)&local_c8[8]);
                                v36 = *(uint64_u *)&local_58[8];
                                *(uint32_u *)(v35 + 4) = v36;
                                if ((uint32_t)v20 != 0) {
                                    v22 = (uint32_t)*(uint64_u *)&local_7c[20];
                                    if (*(uint64_u *)&local_c8[56] >= v22) goto L_b48;
                                    v37 = *(uint64_u *)&local_c8[64] + v34;
                                    v38 = 0;
                                    do {
                                        if (v36 == v38) {
                                            v22 = *(uint64_u *)&local_7c[20];
                                            goto L_b48;
                                        }
                                        if (v38 >= *(uint32_u *)(v28 + 4)) {
                                            v22 = *(uint64_u *)&local_7c[20];
                                            goto L_b48;
                                        }
                                        v39 = v38 << 2;
                                        *(uint32_u *)(v37 + v39) = *(uint32_u *)(((char *)(v25)) + v39);
                                        v38 = v38 + 1;
                                    } while ((uint32_t)v20 != v38);
                                }
                                if ((uint32_t)v36 <= (uint32_t)v20) {
                                    v22 = *(uint64_u *)&local_7c[20];
                                    goto L_b48;
                                }
                                sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_7c[4])), local_7c, v32, ((void *)(v35)));
                                v27 = *(uint64_u *)&local_7c[20];
                                v20 = *(uint32_u *)*(uint64_u *)&local_7c[28];
                                *(uint32_u *)(v35 + (v20 << 2) + 8) = *(uint32_u *)local_7c;
                                v40 = *(uint32_u *)&local_58[20];
                                v32 = v32 + 1;
                            } while ((uint32_t)v27 != v40);
                            v31 = v40;
                        continue_b32:
                            a4 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c8[32]));
                            a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c8[40]));
                            a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_c8[48]));
                            v9 = *(uint64_u *)&local_58[8];
                            v26 = *(uint64_u *)&local_c8[56] + 1;
                            v27 = v31;
                            v25 = ((char *)(v25)) + 12;
                        } while (v26 != *(uint64_u *)&local_c8[24]);
                        goto continue_b36;
                    }
                }
            }
            v9 = *(uint64_u *)&local_58[8];
        continue_b36:
            v41 = *(ptr_u *)&local_7c[28];
            v42 = *(uint32_u *)v41 + 1;
            *(uint32_u *)v41 = v42;
            v11 = v42;
            v8 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_c8[16]));
        } while (v11 < (uint32_t)v9);
        v43 = *(uint32_u *)&local_58[20];
        if (v43 == 0) {
            return;
        }
        v10 = v3 + (uint64_t)v43 * 12;
    }
    v44 = v3;
    do {
        v45 = a4->f0x0_64;
        v46 = a4->f0x8_64;
        if (v45 == 0) {
            ((fn_t)v46)(v44);
        } else {
            ((fn_t)v46)(v45, v44);
        }
        v44 = v44 + 12;
    } while (v44 != v10);
    v23 = *(uint32_u *)&local_58[20];
L_b50:
    v47 = v3;
    for (;;) {
        *(uint64_u *)v47 = 1;
        v47 = v47 + 12;
        if (v47 == v3 + v23 * 12) {
            return;
        }
    }
}

void class_146485180::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485180_vtbl *)((void *)&g_146485180));
    v1 = this->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x10_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_1464851a0 *class_1464851a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1464851a0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b75628));
}

void class_1464851a0::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485180 *)((struct class_146485180 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_1464851a0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1464851a0_vtbl *)((void *)&g_1464851a0));
    ((struct class_146485180 *)((struct class_146485180 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_1464851a0_vtbl *)((void *)&g_146488c70));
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
