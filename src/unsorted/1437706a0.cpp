#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437706a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/140080df0.h"
#include "unsorted/140095a70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/140330020.h"
#include "unsorted/140371ae0.h"
#include "unsorted/1403d5e00.h"
#include "unsorted/1403d6040.h"
#include "unsorted/1403d6340.h"
#include "unsorted/1403d63b0.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14080e220.h"
#include "unsorted/14087d240.h"
#include "unsorted/140d39500.h"
#include "unsorted/140e44d30.h"
#include "unsorted/140e77600.h"
#include "unsorted/140f222c0.h"
#include "unsorted/141143ea0.h"
#include "unsorted/1411c2cc0.h"
#include "unsorted/1411cedb0.h"
#include "unsorted/1413ca580.h"
#include "unsorted/141426fe0.h"
#include "unsorted/141427680.h"
#include "unsorted/14181b500.h"
#include "unsorted/1419d00d0.h"
#include "unsorted/141ae6600.h"
#include "unsorted/141b0f820.h"
#include "unsorted/141e92620.h"
#include "unsorted/142056680.h"
#include "unsorted/142091200.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1424f7d70.h"
#include "unsorted/142b1d770.h"
#include "unsorted/1432d16d0.h"
#include "unsorted/1432e2d20.h"
#include "unsorted/1432e3070.h"
#include "unsorted/1432e56f0.h"
#include "unsorted/1432e8e40.h"
#include "unsorted/1432e8e50.h"
#include "unsorted/14337d3e0.h"
#include "unsorted/14375eba0.h"
#include "unsorted/14376a4d0.h"
#include "unsorted/14376cd60.h"
#include "unsorted/14380f180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9e090.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145247960.h"
#include "unsorted/145290580.h"
#include "unsorted/145373ee0.h"
#include "unsorted/1455184d0.h"
#include "unsorted/14583c460.h"
#include "unsorted/145eef350.h"
#include "unsorted/145eef360.h"
#include "unsorted/145eef380.h"

void sub_1437706a0(struct s_1437706a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0x8c4_32 = 0;
    v1 = a1->f0x8c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8c0_32 = 0;
    a1->f0x8c8_64 = 0;
    if (a1->f0x8ba_16 != 0) {
        v2 = a1->f0x8b0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x8aa_16 != 0) {
        v3 = a1->f0x8a0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 2136)));
    v4 = a1->f0x860_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x860_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 2120)));
    v5 = a1->f0x850_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x850_64 = 0;
    return;
}

void sub_143770770(uint32_t a1)
{
    if (a1 == 4) {
        sub_143770780(); return;
    }
    return;
}

void sub_143770780(void)
{
    struct s_1421b9400_0 *v1;

    sub_1424f7d70();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0848));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_148fe0848 = 0;
    sub_1437707d0();
    *(uint16_u *)&g_148fe0828 = 0;
    return;
}

void sub_1437707d0(void)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    sub_14337d550();
    if (*(uint32_u *)&g_148fe083c == 0) {
        v1 = *(ptr_u *)&g_148fe0840;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            sub_144fefc30(((void *)(*(uint64_u *)&g_148fe0840 + v2)));
            v4 = *(uint32_u *)&g_148fe083c;
            v3 = v3 + 1;
            v2 = v2 + 4;
        } while (v3 < v4);
        v1 = *(ptr_u *)&g_148fe0840;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            do {
                sub_144fefc30(v1);
                v1 = ((char *)(v1)) + 4;
                v5 = v5 - 4;
            } while (v5 != 0);
            v1 = *(ptr_u *)&g_148fe0840;
        }
    }
    *(uint32_u *)&g_148fe083c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_148fe0840 = 0;
    *(uint32_u *)&g_148fe0838 = 0;
    return;
}

int32_t sub_143770870(struct s_143770870_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1404e8550(*(uint16_u *)(a1->f0x10_64 + 32));
}

int8_t sub_143770890(struct s_143770890_0 *a1)
{
    uint32_t local_14;

    sub_1400497c0(a1, &local_14);
    if (local_14 != 0) {
        if (a1->f0x250_32 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1437708c0(struct s_1437708c0_0 *a1, struct s_1437708c0_1 *a2)
{
    bool v1;
    uint32_t v2, v8, v15, v19, v24, v32, v39, v44;
    void *v3, *v5, *v6, *v9, *v10, *v12, *v13, *v14, *v16, *v18, *v20, *v25, *v27, *v28, *v30, *v33, *v34,
        *v36, *v37, *v38, *v40, *v42, *v43, *v45, *v47;
    uint64_t v4, v7, v11, v17, v21, v22, v23, v26, v29, v31, v35, v41, v46;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)&a1->f0x2b8_32 == a2;
    if (!v1) {
        v2 = a1->f0x2bc_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x2c0_64;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                *(uint32_u *)(((char *)(v5)) + 12) = 0;
                v6 = ((char *)(v5)) + 16;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(((char *)(v5)) + 8) = 0;
                *(uint64_u *)v6 = 0;
                v4 = v4 + 24;
            } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v4);
        }
        a1->f0x2bc_32 = 0;
        v8 = a2->f0x4_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x8_64;
            v10 = (void *)a1->f0x2c0_64;
            local_70 = (uint64_t)a2;
            local_60 = (uint64_t)&a1->f0x2b8_32;
            if (a1->f0x2b8_32 < v8) {
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                a1->f0x2c0_64 = 0;
                a1->f0x2b8_32 = 0;
                v10 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
                a1->f0x2c0_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    __trap("bp");
                }
                a1->f0x2b8_32 = v8;
            }
            local_68 = v8;
            v11 = 0;
            do {
                v12 = ((char *)(v10)) + v11;
                if (v12 == NULL) goto continue_b17;
                v13 = ((char *)(v9)) + v11;
                *(uint64_u *)v12 = *(uint64_u *)v13;
                v14 = ((char *)(v12)) + 8;
                *(uint128_u *)v14 = 0;
                v15 = *(uint32_u *)(((char *)(v13)) + 12);
                if (v15 == 0) goto continue_b17;
                v16 = *(ptr_u *)(((char *)(v13)) + 16);
                v17 = (uint64_t)v15 << 2;
                v18 = (void *)sub_144d9c140(4, v17);
                *(ptr_u *)(((char *)(v12)) + 16) = v18;
                if (v18 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v14 = v15;
                memcpy(v18, v16, v17);
                *(uint32_u *)(((char *)(v12)) + 12) = v15;
            continue_b17:
                v11 = v11 + 24;
            } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v11);
            a1->f0x2bc_32 = v8;
        }
        if (!v1) {
            a1->f0x2cc_32 = 0;
            v19 = a2->f0x14_32;
            if (v19 != 0) {
                v20 = (void *)a2->f0x18_64;
                v21 = (uint64_t)v19 << 1;
                if (a1->f0x2c8_32 < v19) {
                    v22 = a1->f0x2d0_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    a1->f0x2d0_64 = 0;
                    a1->f0x2c8_32 = 0;
                    v23 = sub_144d9c140(2, v21);
                    a1->f0x2d0_64 = v23;
                    if (v23 == 0) {
                        __trap("bp");
                    }
                    a1->f0x2c8_32 = v19;
                }
                memcpy(((void *)(a1->f0x2d0_64)), v20, v21);
                a1->f0x2cc_32 = v19;
            }
        }
    }
    if ((uint64_t)a2 + 32 == (uint64_t)&a1->f0x2d8_32) {
        return;
    }
    v24 = a1->f0x2dc_32;
    if (v24 != 0) {
        v25 = (void *)a1->f0x2e0_64;
        v26 = 0;
        do {
            v27 = ((char *)(v25)) + v26;
            *(uint32_u *)(((char *)(v27)) + 28) = 0;
            v28 = ((char *)(v27)) + 32;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(((char *)(v27)) + 24) = 0;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)(((char *)(v27)) + 12) = 0;
            v30 = ((char *)(v27)) + 16;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(((char *)(v27)) + 8) = 0;
            *(uint64_u *)v30 = 0;
            v26 = v26 + 40;
        } while (((uint64_t)v24 << 3) + ((uint64_t)v24 << 5) != v26);
    }
    a1->f0x2dc_32 = 0;
    v32 = a2->f0x24_32;
    if (v32 == 0) {
        return;
    }
    v33 = (void *)a2->f0x28_64;
    v34 = (void *)a1->f0x2e0_64;
    if (a1->f0x2d8_32 < v32) {
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        a1->f0x2e0_64 = 0;
        a1->f0x2d8_32 = 0;
        v34 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 5));
        a1->f0x2e0_64 = (uint64_t)v34;
        if (v34 == NULL) {
            __trap("bp");
        }
        a1->f0x2d8_32 = v32;
    }
    v35 = 0;
    do {
        v36 = ((char *)(v34)) + v35;
        if (v36 == NULL) goto continue_b49;
        v37 = ((char *)(v33)) + v35;
        *(uint32_u *)v36 = *(uint32_u *)v37;
        v38 = ((char *)(v36)) + 8;
        *(uint128_u *)v38 = 0;
        v39 = *(uint32_u *)(((char *)(v37)) + 12);
        if (v39 != 0) {
            v40 = *(ptr_u *)(((char *)(v37)) + 16);
            v41 = (uint64_t)v39 << 1;
            v42 = (void *)sub_144d9c140(2, v41);
            *(ptr_u *)(((char *)(v36)) + 16) = v42;
            if (v42 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v38 = v39;
            memcpy(v42, v40, v41);
            *(uint32_u *)(((char *)(v36)) + 12) = v39;
        }
        v43 = ((char *)(v36)) + 24;
        *(uint128_u *)v43 = 0;
        v44 = *(uint32_u *)(((char *)(v37)) + 28);
        if (v44 == 0) goto continue_b49;
        v45 = *(ptr_u *)(((char *)(v37)) + 32);
        v46 = (uint64_t)v44 << 1;
        v47 = (void *)sub_144d9c140(2, v46);
        *(ptr_u *)(((char *)(v36)) + 32) = v47;
        if (v47 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v43 = v44;
        memcpy(v47, v45, v46);
        *(uint32_u *)(((char *)(v36)) + 28) = v44;
    continue_b49:
        v35 = v35 + 40;
    } while (((uint64_t)v32 << 3) + ((uint64_t)v32 << 5) != v35);
    a1->f0x2dc_32 = v32;
    return;
}

void *sub_143770d20(void *a1)
{
    return ((char *)(a1)) + 696;
}

void *sub_143770d30(void *a1)
{
    return ((char *)(a1)) + 760;
}

void *sub_143770d40(struct class_1463b60c0 *a1)
{
    return ((char *)((void *)a1)) + 776;
}

void *sub_143770d50(void *a1)
{
    return ((char *)(a1)) + 792;
}

void *sub_143770d60(struct s_143770d60_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint128_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1->f0x36_16;
    v2 = insert128(u128(0x10000000c0, 0x10000000c0), a2, 64, 64);
    if (v1 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = 0;
        do {
            v2 = v2 | *(uint128_u *)(((char *)(v3)) + v4 + 56);
            v4 = v4 + 80;
        } while ((uint64_t)((uint32_t)v1 << 4) * 5 != v4);
    }
    v5 = (void *)a1->f0x10_64;
    *(uint128_u *)(((char *)(v5)) + 40) = v2;
    return v5;
}

void sub_143770db0(struct s_143770db0_0 *a1, uint32_t a2, struct s_143770db0_2 *a3, void *a4)
{
    struct s_140047dc0_0 *v1;
    float v2, v3, v7, v10, v12, v14, v17, v21;
    uint32_t v4;
    void *v5, *v8;
    int16_t v6;
    uint128_t v9, v11, v13, v15, v16, v18, v22;
    uint8_t v19;
    uint64_t v20;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((struct s_14002cb00_35 *)(*(ptr_u *)(a1->f0x18_64 + 24)));
    local_3c = 0xffffffff;
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_140047dc0(v1, a2, &local_3c) == 0) {
        return;
    }
    v2 = a3->f0x0_f32;
    if (v2 >= 0.0f) {
        v3 = a3->f0x4_f32;
        if (v3 >= 0.0f) {
            v4 = local_3c;
            local_38 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            sub_141143ea0(a1, v4, v2, &local_38, ((uint64_t)(a4)), 0);
        } else {
            sub_140f222c0(a1, local_3c, v2, a4, 0);
        }
    }
    v5 = (void *)a1->f0x20_64;
    v6 = (uint16_t)sub_14006bb80(v5, a1->f0x34_16, a2);
    if (v6 == -1) {
        return;
    }
    v7 = a3->f0x8_f32;
    v8 = ((char *)(v5)) + (int64_t)v6 * 112;
    if (!(v7 >= 0.0f)) {
        if (v7 != -1.0f) goto L_143770eb2;
    }
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v7)), 0, 32)),   &v9);
    *(uint16_u *)(((char *)(v8)) + 40) = v9;
L_143770eb2:
    v10 = a3->f0xc_f32;
    if (v10 >= 0.0f) {
        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v10)), 0, 32),   &v11);
        *(uint16_u *)(((char *)(v8)) + 46) = v11;
    }
    v12 = a3->f0x10_f32;
    if (v12 >= 0.0f) {
        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v12)), 0, 32),   &v13);
        *(uint16_u *)(((char *)(v8)) + 42) = v13;
    }
    v14 = a3->f0x14_f32;
    if (v14 >= 0.0f) {
        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v14)), 0, 32),   &v15);
        *(uint16_u *)(((char *)(v8)) + 44) = v15;
    }
    if (a3->f0x18_8 == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v16);
        *(uint16_u *)(((char *)(v8)) + 48) = v16;
        *(uint16_u *)(((char *)(v8)) + 50) = v16;
        *(uint16_u *)(((char *)(v8)) + 52) = v16;
    } else {
        v17 = a3->f0x1c_f32;
        if (v17 > 0.0f) {
            __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v17)), 0, 32),   &v18);
            *(uint16_u *)(((char *)(v8)) + 50) = v18;
        }
    }
    v19 = a3->f0x20_8;
    v20 = *(uint64_u *)v8;
    if (v19 != (uint8_t)((v20 >> 21) & 1)) {
        *(uint64_u *)v8 = ((uint32_t)v19 << 21) | (v20 & 0xffffffffffdfffff);
    }
    v21 = a3->f0x24_f32;
    if (v21 != 1.0f) {
        __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v21)), 0, 32)),   &v22);
        *(uint16_u *)(((char *)(v8)) + 80) = v22;
    }
    return;
}

int8_t sub_143770fe0(struct s_143770fe0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_143770fe0_33 *v1;
    int32_t v2;
    void *v3, *v6, *v16;
    int16_t v4;
    uint128_t v5, v7, v10, v11, v13;
    uint64_t v8, v9;
    float v12, v14, v15;
    uint32_t local_34;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_14002cb00_35 *)(*(ptr_u *)(a1->f0x18_64 + 24)));
    local_34 = 0xffffffff;
    if ((uint8_t)sub_140047dc0(v1, a2, &local_34) == 0) {
        return 0;
    }
    v2 = local_34;
    if ((*(uint8_t *)(v1->f0x28_64 + (int64_t)v2 * 80 + 64) & 0x88) == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint16_t)sub_14006bb80(v3, a1->f0x34_16, a2);
    if (v4 == -1) {
        return 0;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v5);
    v6 = ((char *)(v3)) + (int64_t)v4 * 112;
    v7 = (uint16_t)v5;
    *(uint32_u *)(((char *)(v6)) + 42) = v_shuffle16x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = *(uint64_u *)v6;
    v9 = v8 | 0x200;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    *(uint64_u *)v6 = (v8 >> 18) & 1 ? v9 : (((uint32_t)(uint8_t)~(uint8_t)a3 & 1) << 22) | (v9 & 0xffffffffffbbffff);
    *(uint16_u *)(((char *)(v6)) + 64) = v10;
    __unknown("unlifted vcvtps2ph",   0.5f,   &v11);
    *(uint16_u *)(((char *)(v6)) + 80) = v11;
    if (((uint8_t)a3 & 1) == 0) {
        v12 = as_f32(a7);
        __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v12)), 0, 32)),   &v13);
        *(uint16_u *)(((char *)(v6)) + 40) = v13;
    }
    v14 = as_f32(a6);
    v15 = as_f32(a5);
    v16 = (void *)a8;
    if (((uint8_t)a4 & 1) == 0) {
        *(uint16_u *)(((char *)(v6)) + 40) = v10;
    }
    sub_140f222c0(a1, (uint32_t)v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v14 <= v15 + v15), (uint128_t)as_u32(v15), (uint128_t)as_u32(v14 * 0.25f)), v16, 1);
    return 1;
}

void class_1463e5de0::vf18(struct class_146622850 *a2)
{
    sub_140e44d50(((struct class_146501de0 *)(this)), a2);
    sub_141427680(this, ((struct s_14002ca80_1 *)(sub_144e4c850(this->f0x58_32, this->f0x84_8)))); return;
}

int8_t sub_1437711b0(struct class_146501de0 *a1, struct s_1437711b0_1 *a2)
{
    uint64_t v1, v2, v7, v13, v14, v17, v18, v23, v24, v30, v33, v34, v41, v46, v47, v50, v51, v61, v65,
        v66, v68, v69, v79, v84, v88, v89, v91, v92, v102, v107, v111, v112, v114, v115, v125, v141, v142,
        v143, v145, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v170, v171, v172, v174, v177, v178, v181, v182, v183, v185, v195, v196,
        v197, v199, v206, v207, v209, v213, v214, v215, v217, v227, v232, v233, v240, v247, v253, v254,
        v261, v268, v274, v275, v282, v289, v293, v294, v296, v297, v307, v309, v314, v318, v319, v321,
        v322, v332, v337, v338, v340, v344, v348;
    struct s_1437711b0_32 *v3;
    uint32_t v4, v8, v15, v16, v20, v25, v31, v32, v38, v42, v48, v49, v54, v55, v56, v126, v131, v132,
        v136, v189, v220, v221, v224, v228, v234, v235, v236, v239, v241, v242, v244, v248, v255, v256,
        v257, v258, v260, v262, v263, v265, v269, v276, v277, v278, v279, v281, v283;
    void *v5, *v6, *v11, *v12, *v21, *v22, *v28, *v29, *v39, *v40, *v44, *v45, *v52, *v53, *v62, *v70,
        *v78, *v85, *v93, *v101, *v108, *v116, *v124, *v138, *v146, *v147, *v167, *v175, *v176, *v179,
        *v186, *v187, *v190, *v192, *v200, *v201, *v208, *v210, *v218, *v219, *v225, *v226, *v230, *v231,
        *v238, *v245, *v246, *v251, *v252, *v266, *v267, *v272, *v273, *v284, *v290, *v298, *v306, *v315,
        *v323, *v331, *v339, *v343, *v346;
    struct s_1437711b0_33 *v9;
    int32_t v10, v27, v43, v229, v250, v271, v347;
    struct s_1437711b0_34 *v19;
    struct s_1437711b0_35 *v26;
    struct s_1437711b0_37 *v35;
    uint8_t v36, v128, v134, v135, v308, v341, v349;
    struct s_1437711b0_38 *v37;
    uint16_t v57, v58, v59, v60, v80, v81, v82, v83, v103, v104, v105, v106, v202, v203, v204, v205, v285,
        v286, v287, v288, v310, v311, v312, v313, v333, v334, v335, v336;
    v256_t v63, v64, v67, v71, v72, v73, v74, v75, v77, v86, v87, v90, v94, v95, v96, v97, v98, v100,
        v109, v110, v113, v117, v118, v119, v120, v121, v123, v291, v292, v295, v299, v300, v301, v302,
        v303, v305, v316, v317, v320, v324, v325, v326, v327, v328, v330;
    uint128_t v76, v99, v122, v127, v129, v130, v133, v304, v329;
    float v137, v191, v342, v345;
    struct s_1437731c0_0 *v139;
    struct s_1437711b0_39 *v140;
    bool v144, v148, v173, v184, v198, v216;
    struct s_141ae6600_0 *v168;
    struct s_1437711b0_57 *v169;
    struct s_1437711b0_40 *v180;
    struct s_1437711b0_41 *v188;
    struct s_1437711b0_42 *v193;
    struct s_1437711b0_58 *v194;
    struct s_1437711b0_43 *v211;
    struct s_1437711b0_44 *v212;
    struct s_1437711b0_46 *v222;
    struct s_1437711b0_45 *v223;
    struct s_1437711b0_47 *v237;
    struct s_1437711b0_49 *v243;
    struct s_1437711b0_50 *v249;
    struct s_1437711b0_52 *v259;
    struct s_1437711b0_53 *v264;
    struct s_1437711b0_54 *v270;
    struct s_1437711b0_56 *v280;
    uint8_t local_d8[24];
    uint8_t local_b8[32];

    a1->vt->vf1(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a2->f0x0_64,   &v1);
    a1->f0x60_64 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2->f0x0_64,   &v2);
    a1->f0x68_32 = v2;
    if (*(uint8_t *)&g_148fe0878 == 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
        if (v3 != NULL) {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v4 = v3->f0x14_32;
                if (v4 == 0) goto L_b21;
                v5 = (void *)v3->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v5)) + v7);
                    v9 = ((struct s_1404a22b0_33 *)(((char *)(v6)) + v8));
                    if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == 0x81c17fd1616d25f4) break;
                    v7 = v7 + 4;
                    if ((uint64_t)v4 << 2 == v7) goto L_b21;
                }
            } else {
                v10 = v3->f0x14_32 - 1;
                if (v10 < 0) goto L_b21;
                v11 = (void *)v3->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct s_1404a22b0_33 *)(((char *)(v12)) + v16));
                    v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == 0x81c17fd1616d25f4) break;
                    if (v17 > 0x81c17fd1616d25f4) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) goto L_b21;
                }
            }
            if (v9 != NULL && v9->f0x19_8 == 1) {
                sub_1432e5be0(((struct s_1432e5be0_0 *)(v9)), local_d8);
                if (*(uint64_u *)local_d8 == 0x81c17fd1616d25f4) {
                    *(uint8_t *)&g_1492e32e0 = 1;
                }
            }
        }
    L_b21:
        *(uint8_t *)&g_148fe0878 = 1;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a2->f0x0_64,   &v18);
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    if (((v18 == 0) | (v19 == NULL)) == 0) {
        if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
            v20 = v19->f0x14_32;
            if (v20 == 0) goto L_b42;
            v21 = (void *)v19->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = (uint64_t)v20 << 2;
            v24 = 0;
            for (;;) {
                v25 = *(uint32_u *)(((char *)(v21)) + v24);
                v26 = ((struct s_1437711b0_35 *)(((char *)(v22)) + v25));
                if (*(uint64_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v18) break;
                v24 = v24 + 4;
                if (v23 == v24) goto L_b42;
            }
        } else {
            v27 = v19->f0x14_32 - 1;
            if (v27 < 0) goto L_b42;
            v28 = (void *)v19->f0x18_64;
            v29 = *(ptr_u *)&g_14ab83ec0;
            v30 = 0;
            v23 = (uint32_t)v27;
            for (;;) {
                v31 = (uint32_t)(v30 + v23) >> 1;
                v32 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2));
                v26 = ((struct s_1437711b0_35 *)(((char *)(v29)) + v32));
                v33 = *(uint64_u *)((v32 != 0 ? (uint64_t)v26 : (uint64_t)v32) + 32);
                if (v33 == v18) break;
                if (v33 > v18) {
                    v23 = v31 - 1;
                } else {
                    v30 = v31 + 1;
                }
                if ((int32_t)v30 > (int32_t)v23) goto L_b42;
            }
        }
        if (v26 != NULL && v26->f0x19_8 == 1) {
            if ((uint8_t)sub_140005970((v23 & 0xffffffffffffff00) | *(uint8_t *)(v26->f0x10_64 + 48)) != 0) {
                a1->f0x51_8 = a1->f0x51_8 | 4;
            }
        }
    }
L_b42:
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a2->f0x0_64,   &v34);
    v35 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    v36 = 1;
    if (((v34 == 0) | (v35 == NULL)) != 0) {
        v37 = NULL;
    } else {
        if (v35->f0x20_8 != 1 || v35->f0x21_8 == 1) {
            v38 = v35->f0x14_32;
            if (v38 == 0) {
                v37 = NULL;
                goto L_b62;
            }
            v39 = (void *)v35->f0x18_64;
            v40 = *(ptr_u *)&g_14ab83ec0;
            v41 = 0;
            for (;;) {
                v42 = *(uint32_u *)(((char *)(v39)) + v41);
                v37 = ((struct s_1432e5be0_0 *)(((char *)(v40)) + v42));
                if (*(uint64_u *)((v42 != 0 ? (uint64_t)v37 : (uint64_t)v42) + 32) == v34) break;
                v41 = v41 + 4;
                if ((uint64_t)v38 << 2 == v41) {
                    v37 = NULL;
                    goto L_b62;
                }
            }
        } else {
            v43 = v35->f0x14_32 - 1;
            if (v43 < 0) {
                v37 = NULL;
                goto L_b62;
            }
            v44 = (void *)v35->f0x18_64;
            v45 = *(ptr_u *)&g_14ab83ec0;
            v46 = 0;
            v47 = (uint32_t)v43;
            for (;;) {
                v48 = (uint32_t)(v46 + v47) >> 1;
                v49 = *(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 2));
                v37 = ((struct s_1432e5be0_0 *)(((char *)(v45)) + v49));
                v50 = *(uint64_u *)((v49 != 0 ? (uint64_t)v37 : (uint64_t)v49) + 32);
                if (v50 == v34) break;
                if (v50 > v34) {
                    v47 = v48 - 1;
                } else {
                    v46 = v48 + 1;
                }
                if ((int32_t)v46 > (int32_t)v47) {
                    v37 = NULL;
                    goto L_b62;
                }
            }
        }
        if (v37 != NULL) {
            if (v37->f0x19_8 != 1) {
                v37 = NULL;
            } else {
                v51 = ((uint64_t)(sub_144e9e090(((void *)(v37->f0x10_64)))));
                v52 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v52 = v_shuffle32x4(*(uint128_t *)v51, *(uint128_u *)v52, 0, 1, 2, 7);
                v53 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v53 = v_shuffle32x4(*(uint128_t *)(v51 + 16), *(uint128_u *)v53, 0, 1, 2, 7);
                v36 = 0;
            }
        }
    }
L_b62:
    a1->f0x328_8 = a2->f0x14_8;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    sub_144f66800(7, ((void *)(a2->f0x0_64)));
    sub_144fc2180(0, ((void *)(a2->f0x0_64)));
    if (a1->f0x328_8 == 1 && *(uint8_t *)&g_1492e32e0 == 1) {
        if (v36 == 0) {
            sub_1432e5be0(v37, local_d8);
        } else {
            sub_145373ee0(local_b8, ((void *)("%s_lo")), a2->f0x0_64);
            sub_144f66800(7, local_b8);
        }
    }
    sub_140d396d0(a1, a2->f0x3c_32);
    v54 = a2->f0x30_32;
    if (v54 != 0) {
        if (v54 != 0x3adb3357) {
            sub_14376a4d0(a1, v54);
            v55 = a2->f0x34_32;
            if (v55 != 0 && v55 != 0x3adb3357) {
                a1->f0x250_32 = v55;
            }
        }
    }
    a1->f0x248_8 = a2->f0x28_8;
    a1->f0x24c_32 = a2->f0x2c_32;
    v56 = a2->f0x38_32;
    if (v56 != 0 && v56 != 0x3adb3357) {
        sub_1403d6040(a1, v56);
    }
    a1->f0x280_32 = a2->f0x4c_32;
    if ((void *)&a1->f0x160_64 != &a2->f0x68_64) {
        v57 = a1->f0x168_16;
        v58 = a2->f0x70_16;
        if (v57 == v58 || a1->f0x16a_16 == 0) {
            v59 = v57;
            v60 = v58;
        } else {
            v61 = a1->f0x160_64;
            if (v61 == 0) {
                v59 = v57;
                v60 = v58;
            } else {
                sub_144d9c130(v61);
                v59 = a1->f0x168_16;
                v60 = a2->f0x70_16;
            }
        }
        if (v59 != v60) {
            a1->f0x168_16 = v60;
            a1->f0x16a_16 = v60;
            if (v60 == 0) {
                a1->f0x160_64 = 0;
                goto L_b91;
            }
            v62 = (void *)sub_144d9c140(4, (uint32_t)v60 << 2);
            v63 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v64 = v_eq32x8(v63, v63);
            v65 = (uint64_t)v60 + 0x3fffffffffffffff;
            v66 = v65 & 0x3fffffffffffffff;
            v67 = or256(v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v68 = 0;
            v69 = 0;
            do {
                v70 = ((char *)(v62)) + v68;
                v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
                v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v64);
                v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v64);
                v76 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73)));
                v77 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v62,   v69,   0,   trunc128_256(v77),   0,   extract128_256(v77, 128));
                v69 = v69 + 8;
                v68 = v68 + 32;
            } while (v66 - ((uint32_t)v65 & 7) + 8 != v69);
            a1->f0x160_64 = (uint64_t)v62;
            v60 = a1->f0x168_16;
        } else {
            v62 = (void *)a1->f0x160_64;
        }
        if (v60 != 0) {
            v78 = (void *)a2->f0x68_64;
            v79 = 0;
            do {
                *(uint32_u *)(((char *)(v62)) + v79) = *(uint32_u *)(((char *)(v78)) + v79);
                v79 = v79 + 4;
            } while ((uint32_t)v60 << 2 != v79);
        }
    }
L_b91:
    if ((void *)&a1->f0x170_64 != &a2->f0x78_64) {
        v80 = a1->f0x178_16;
        v81 = a2->f0x80_16;
        if (v80 == v81 || a1->f0x17a_16 == 0) {
            v82 = v80;
            v83 = v81;
        } else {
            v84 = a1->f0x170_64;
            if (v84 == 0) {
                v82 = v80;
                v83 = v81;
            } else {
                sub_144d9c130(v84);
                v82 = a1->f0x178_16;
                v83 = a2->f0x80_16;
            }
        }
        if (v82 != v83) {
            a1->f0x178_16 = v83;
            a1->f0x17a_16 = v83;
            if (v83 == 0) {
                a1->f0x170_64 = 0;
                goto L_b107;
            }
            v85 = (void *)sub_144d9c140(4, (uint32_t)v83 << 2);
            v86 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v87 = v_eq32x8(v86, v86);
            v88 = (uint64_t)v83 + 0x3fffffffffffffff;
            v89 = v88 & 0x3fffffffffffffff;
            v90 = or256(v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v91 = 0;
            v92 = 0;
            do {
                v93 = ((char *)(v85)) + v91;
                v94 = v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0);
                v95 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v93 + 24), (uint128_t)((uint64_t)v93 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v93 + 16), (uint128_t)((uint64_t)v93 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v93 + 8), (uint128_t)((uint64_t)v93 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v93, (uint128_t)((uint64_t)v93 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v96 = xor256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), v87);
                v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v94, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v94, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90)));
                v98 = xor256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), v87);
                v99 = (((uint128_t)v_truncsats32to16x4(extract128_256(v98, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v98))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v96, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v96)));
                v100 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v99, v99, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v85,   v92,   0,   trunc128_256(v100),   0,   extract128_256(v100, 128));
                v92 = v92 + 8;
                v91 = v91 + 32;
            } while (v89 - ((uint32_t)v88 & 7) + 8 != v92);
            a1->f0x170_64 = (uint64_t)v85;
            v83 = a1->f0x178_16;
        } else {
            v85 = (void *)a1->f0x170_64;
        }
        if (v83 != 0) {
            v101 = (void *)a2->f0x78_64;
            v102 = 0;
            do {
                *(uint32_u *)(((char *)(v85)) + v102) = *(uint32_u *)(((char *)(v101)) + v102);
                v102 = v102 + 4;
            } while ((uint32_t)v83 << 2 != v102);
        }
    }
L_b107:
    if ((void *)&a1->f0x180_64 != &a2->f0x88_64) {
        v103 = a1->f0x188_16;
        v104 = a2->f0x90_16;
        if (v103 == v104 || a1->f0x18a_16 == 0) {
            v105 = v103;
            v106 = v104;
        } else {
            v107 = a1->f0x180_64;
            if (v107 == 0) {
                v105 = v103;
                v106 = v104;
            } else {
                sub_144d9c130(v107);
                v105 = a1->f0x188_16;
                v106 = a2->f0x90_16;
            }
        }
        if (v105 != v106) {
            a1->f0x188_16 = v106;
            a1->f0x18a_16 = v106;
            if (v106 == 0) {
                a1->f0x180_64 = 0;
                goto L_143771bd6;
            }
            v108 = (void *)sub_144d9c140(4, (uint32_t)v106 << 2);
            v109 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v110 = v_eq32x8(v109, v109);
            v111 = (uint64_t)v106 + 0x3fffffffffffffff;
            v112 = v111 & 0x3fffffffffffffff;
            v113 = or256(v_shuffle64x4(zext256_64(v112), zext256_64(v112), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v114 = 0;
            v115 = 0;
            do {
                v116 = ((char *)(v108)) + v114;
                v117 = v_shuffle64x4(zext256_64(v115), zext256_64(v115), 0, 0, 0, 0);
                v118 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v116 + 24), (uint128_t)((uint64_t)v116 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v116 + 16), (uint128_t)((uint64_t)v116 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v116 + 8), (uint128_t)((uint64_t)v116 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v116, (uint128_t)((uint64_t)v116 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v119 = xor256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), v110);
                v120 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v117, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v113)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v117, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v113)));
                v121 = xor256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), v110);
                v122 = (((uint128_t)v_truncsats32to16x4(extract128_256(v121, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v121))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v119, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v119)));
                v123 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v122, v122, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v108,   v115,   0,   trunc128_256(v123),   0,   extract128_256(v123, 128));
                v115 = v115 + 8;
                v114 = v114 + 32;
            } while (v112 - ((uint32_t)v111 & 7) + 8 != v115);
            a1->f0x180_64 = (uint64_t)v108;
            v106 = a1->f0x188_16;
        } else {
            v108 = (void *)a1->f0x180_64;
        }
        if (v106 != 0) {
            v124 = (void *)a2->f0x88_64;
            v125 = 0;
            do {
                *(uint32_u *)(((char *)(v108)) + v125) = *(uint32_u *)(((char *)(v124)) + v125);
                v125 = v125 + 4;
            } while ((uint32_t)v106 << 2 != v125);
        }
    }
L_143771bd6:
    a1->f0x190_32 = a2->f0x98_32;
    a1->f0x284_32 = a2->f0x50_32;
    a1->f0x118_32 = a2->f0x1c_32;
    a1->f0x11c_32 = a2->f0x20_32;
    a1->f0x120_32 = a2->f0x24_32;
    a1->f0x244_32 = a2->f0x48_32;
    a1->f0x1dc_32 = a2->f0x140_32;
    a1->f0x254_32 = a2->f0xac_32;
    a1->f0x258_32 = a2->f0x270_32;
    a1->f0x218_32 = a2->f0xf8_32;
    v126 = a2->f0xd0_32;
    v127 = a2->f0xc8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 492) = v_shuffle64x2(v127, v127, 0, 0);
    a1->f0x1fc_32 = v126;
    a1->f0x3c8_16 = (uint16_t)sub_14380f180(a2->f0x18_32);
    v128 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd8_f32) & 0xf;
    a1->f0x3d2_8 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd4_f32) & 0xf;
    a1->f0x3d3_8 = v128;
    v129 = v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)(((char *)((void *)a2)) + 220));
    v130 = v_ftosi_rtz32x4(v129);
    a1->f0x3ce_32 = pshufb(v_umin32x4(v130 | (v_ftosi_rtz32x4(v_fsub32x4(v129, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v130, 31)), u128(0xff000000ff, 0xff000000ff)), 0xc080400);
    v131 = f32_to_i64_trunc(255.0f * a2->f0xec_f32);
    a1->f0x3d4_8 = v131 > 254 ? 255 : v131;
    v132 = f32_to_i64_trunc(255.0f * a2->f0xf0_f32);
    a1->f0x3d5_8 = v132 < 255 ? v132 : 255;
    a1->f0x234_32 = a2->f0x118_16;
    a1->f0x3c4_16 = a2->f0x120_16;
    a1->f0x1e0_32 = a2->f0x11c_32;
    a1->f0x3d7_8 = a2->f0x1c9_8;
    a1->f0x200_32 = a2->f0x1cc_32;
    v133 = *(uint128_u *)(((char *)((void *)a2)) + 292);
    *(uint128_u *)(((char *)((void *)a1)) + 1040) = *(uint128_u *)(((char *)((void *)a2)) + 304);
    *(uint128_u *)(((char *)((void *)a1)) + 1028) = v133;
    a1->f0x400_32 = a2->f0xf4_32;
    a1->f0x3b8_64 = a2->f0x288_64;
    v134 = (a1->f0x3db_8 & 0xf7) | (a2->f0xb4_8 << 3);
    a1->f0x3db_8 = v134;
    v135 = (v134 & 0xef) | (a2->f0xb5_8 << 4);
    a1->f0x3db_8 = v135;
    a1->f0x3db_8 = (v135 & 0xdf) | (a2->f0xb6_8 << 5);
    a1->f0x224_64 = a2->f0x1d0_64;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    v136 = a2->f0x110_32;
    a1->f0x110_32 = v136;
    v137 = a2->f0x114_f32;
    a1->f0x114_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v137 == 0.0f), (uint128_t)v136, (uint128_t)as_u32(v137));
    a1->f0x3c_32 = (uint32_t)sub_145518790(a1, 5);
    a1->f0x3d6_8 = a2->f0x1c8_8;
    a1->f0x204_32 = a2->f0x218_32;
    a1->f0x208_8 = a2->f0x21c_8;
    a1->f0x209_8 = a2->f0x21d_8;
    a1->f0x20c_64 = a2->f0x220_64;
    a1->f0x22c_32 = a2->f0x230_32;
    sub_143773170(a1, a2->f0x158_32);
    if (a2->f0x190_16 != 0 || a2->f0x1a0_16 != 0 || a2->f0x140_32 == 3) {
        v138 = ((char *)((void *)a1)) + 16;
        v139 = (struct s_1437731c0_0 *)sub_144e8f430(v138, *(uint32_u *)&g_148fe707c);
        if (v139 == NULL) {
            v140 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b68));
            v141 = v140->f0x20_64;
            for (;;) {
                if ((uint32_t)v141 == 0xfffffe) {
                    __trap("bp");
                }
                v142 = (uint64_t)(uint32_t)v141 << 2;
                v143 = v140->f0x20_64;
                v144 = v141 == v143;
                v140->f0x20_64 = v144 ? (*(uint32_u *)(v140->f0x28_64 + v142) & 0xffffff) | (v141 & 0xffffffff00000000) : v143;
                if (v141 != v143) {
                    v141 = v144 ? v141 : v143;
                } else {
                    break;
                }
            }
            v140->f0x10_32 = v140->f0x10_32 + 1;
            v145 = v140->f0x28_64 + v142;
            *(uint32_u *)v145 = *(uint32_u *)v145 | v140->f0x30_32;
            v146 = (void *)v140->f0x0_64;
            if (v146 == NULL) {
                __trap("bp");
            }
            v147 = ((char *)(v146)) + v140->f0x8_32 * (uint32_t)v141;
            if (v140->f0x18_64 != 0) {
                sub_14004c030(v140, v147);
            }
            ((struct class_146503ba0 *)((struct class_146503ba0 *)v147))->ctor();
            sub_145290d80(sub_144e3bfa0(a1), v147);
            v139 = (struct s_1437731c0_0 *)sub_144e8f430(v138, *(uint32_u *)&g_148fe707c);
        }
        v148 = a2->f0x190_16 == 0;
        if ((v148 & (a2->f0x140_32 == 3)) != 1) {
            if (!v148) {
                v149 = 0;
                do {
                    v150 = sub_1437731a0(*(uint32_u *)(a2->f0x188_64 + (v149 << 2)));
                    sub_1437731c0(v139, (uint32_t)v150);
                    v149 = v149 + 1;
                } while (v149 < a2->f0x190_16);
            }
        } else {
            v151 = sub_1437731a0(0);
            sub_1437731c0(v139, (uint32_t)v151);
            v152 = sub_1437731a0(1);
            sub_1437731c0(v139, (uint32_t)v152);
            v153 = sub_1437731a0(2);
            sub_1437731c0(v139, (uint32_t)v153);
            v154 = sub_1437731a0(3);
            sub_1437731c0(v139, (uint32_t)v154);
            v155 = sub_1437731a0(4);
            sub_1437731c0(v139, (uint32_t)v155);
            v156 = sub_1437731a0(5);
            sub_1437731c0(v139, (uint32_t)v156);
            v157 = sub_1437731a0(6);
            sub_1437731c0(v139, (uint32_t)v157);
            v158 = sub_1437731a0(7);
            sub_1437731c0(v139, (uint32_t)v158);
            v159 = sub_1437731a0(8);
            sub_1437731c0(v139, (uint32_t)v159);
            v160 = sub_1437731a0(9);
            sub_1437731c0(v139, (uint32_t)v160);
            v161 = sub_1437731a0(10);
            sub_1437731c0(v139, (uint32_t)v161);
            v162 = sub_1437731a0(11);
            sub_1437731c0(v139, (uint32_t)v162);
        }
        if (a2->f0x1a0_16 != 0) {
            v163 = 0;
            do {
                v164 = sub_1437731a0(*(uint32_u *)(a2->f0x198_64 + (v163 << 2)));
                sub_145eef350(((struct s_14021f2c0_36 *)(v139)), (uint32_t)v164);
                v163 = v163 + 1;
            } while (v163 < a2->f0x1a0_16);
        }
        if (a2->f0x1c0_16 != 0) {
            v165 = 0;
            v166 = 0;
            do {
                sub_1437731d0(((struct s_142091200_35 *)(v139)), ((struct s_140001830_35 *)(a2->f0x1b8_64 + v165)));
                v166 = v166 + 1;
                v165 = v165 + 24;
            } while (v166 < a2->f0x1c0_16);
        }
    }
    if (a2->f0x1b0_16 != 0) {
        v167 = ((char *)((void *)a1)) + 16;
        v168 = (struct s_141ae6600_0 *)sub_144e8f430(v167, *(uint32_u *)&g_14a02cecc);
        if (v168 == NULL) {
            v169 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb0));
            v170 = v169->f0x20_64;
            for (;;) {
                if ((uint32_t)v170 == 0xfffffe) {
                    __trap("bp");
                }
                v171 = (uint64_t)(uint32_t)v170 << 2;
                v172 = v169->f0x20_64;
                v173 = v170 == v172;
                v169->f0x20_64 = v173 ? (*(uint32_u *)(v169->f0x28_64 + v171) & 0xffffff) | (v170 & 0xffffffff00000000) : v172;
                if (v170 != v172) {
                    v170 = v173 ? v170 : v172;
                } else {
                    break;
                }
            }
            v169->f0x10_32 = v169->f0x10_32 + 1;
            v174 = v169->f0x28_64 + v171;
            *(uint32_u *)v174 = *(uint32_u *)v174 | v169->f0x30_32;
            v175 = (void *)v169->f0x0_64;
            if (v175 == NULL) {
                __trap("bp");
            }
            v176 = ((char *)(v175)) + v169->f0x8_32 * (uint32_t)v170;
            if (v169->f0x18_64 != 0) {
                sub_14004c030(v169, v176);
            }
            ((struct class_146503be0 *)((struct class_146503be0 *)v176))->ctor();
            sub_145290d80(sub_144e3bfa0(a1), v176);
            v168 = (struct s_141ae6600_0 *)sub_144e8f430(v167, *(uint32_u *)&g_14a02cecc);
        }
        if (a2->f0x1b0_16 != 0) {
            v177 = 0;
            do {
                v178 = sub_143773200(*(uint32_u *)(a2->f0x1a8_64 + (v177 << 2)));
                sub_141ae6600(v168, (uint32_t)v178);
                v177 = v177 + 1;
            } while (v177 < a2->f0x1b0_16);
        }
    }
    if (a2->f0x238_64 != 0) {
        v179 = ((char *)((void *)a1)) + 16;
        if (sub_144e8f430(v179, *(uint32_u *)&g_148fe0c0c) == 0) {
            v180 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bf8));
            v181 = v180->f0x20_64;
            for (;;) {
                if ((uint32_t)v181 == 0xfffffe) {
                    __trap("bp");
                }
                v182 = (uint64_t)(uint32_t)v181 << 2;
                v183 = v180->f0x20_64;
                v184 = v181 == v183;
                v180->f0x20_64 = v184 ? (*(uint32_u *)(v180->f0x28_64 + v182) & 0xffffff) | (v181 & 0xffffffff00000000) : v183;
                if (v181 != v183) {
                    v181 = v184 ? v181 : v183;
                } else {
                    break;
                }
            }
            v180->f0x10_32 = v180->f0x10_32 + 1;
            v185 = v180->f0x28_64 + v182;
            *(uint32_u *)v185 = *(uint32_u *)v185 | v180->f0x30_32;
            v186 = (void *)v180->f0x0_64;
            if (v186 == NULL) {
                __trap("bp");
            }
            v187 = ((char *)(v186)) + v180->f0x8_32 * (uint32_t)v181;
            if (v180->f0x18_64 != 0) {
                sub_14004c030(v180, v187);
            }
            v188 = (struct s_1437711b0_41 *)a2->f0x238_64;
            v189 = v188->f0x8_32;
            *(ptr_u *)v187 = (void *)&g_146505490;
            *(uint64_u *)(((char *)(v187)) + 8) = v188->f0x0_64;
            *(uint32_u *)(((char *)(v187)) + 16) = v189;
            sub_145290d80(sub_144e3bfa0(a1), v187);
            sub_144e8f430(v179, *(uint32_u *)&g_148fe0c0c);
        }
    }
    v190 = ((char *)((void *)a2)) + 496;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v190)) & 7) == 0) {
        v191 = a2->f0x200_f32;
        if (!f32_lessgreater(v191, 1.0f) && !f32_unordered(v191, 1.0f) && a2->f0x210_16 == 0) goto L_b170;
    }
    v192 = ((char *)((void *)a1)) + 16;
    v193 = (struct s_1437711b0_42 *)sub_144e8f430(v192, *(uint32_u *)&g_148fe0b84);
    if (v193 == NULL) {
        v194 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b70));
        v195 = v194->f0x20_64;
        for (;;) {
            if ((uint32_t)v195 == 0xfffffe) {
                __trap("bp");
            }
            v196 = (uint64_t)(uint32_t)v195 << 2;
            v197 = v194->f0x20_64;
            v198 = v195 == v197;
            v194->f0x20_64 = v198 ? (*(uint32_u *)(v194->f0x28_64 + v196) & 0xffffff) | (v195 & 0xffffffff00000000) : v197;
            if (v195 != v197) {
                v195 = v198 ? v195 : v197;
            } else {
                break;
            }
        }
        v194->f0x10_32 = v194->f0x10_32 + 1;
        v199 = v194->f0x28_64 + v196;
        *(uint32_u *)v199 = *(uint32_u *)v199 | v194->f0x30_32;
        v200 = (void *)v194->f0x0_64;
        if (v200 == NULL) {
            __trap("bp");
        }
        v201 = ((char *)(v200)) + v194->f0x8_32 * (uint32_t)v195;
        if (v194->f0x18_64 != 0) {
            sub_14004c030(v194, v201);
        }
        ((struct class_146503bc0 *)((struct class_146503bc0 *)v201))->ctor();
        sub_145290d80(sub_144e3bfa0(a1), v201);
        v193 = (struct s_1437711b0_42 *)sub_144e8f430(v192, *(uint32_u *)&g_148fe0b84);
    }
    *(uint128_t *)(((char *)((void *)v193)) + 16) = *(uint128_t *)v190;
    v193->f0x20_32 = a2->f0x200_32;
    if ((void *)&v193->f0x28_64 != &a2->f0x208_64) {
        v202 = v193->f0x30_16;
        v203 = a2->f0x210_16;
        if (v202 == v203 || v193->f0x32_16 == 0) {
            v204 = v202;
            v205 = v203;
        } else {
            v206 = v193->f0x28_64;
            if (v206 == 0) {
                v204 = v202;
                v205 = v203;
            } else {
                sub_144d9c130(v206);
                v204 = v193->f0x30_16;
                v205 = a2->f0x210_16;
            }
        }
        if (v204 != v205) {
            v193->f0x30_16 = v205;
            v193->f0x32_16 = v205;
            if (v205 == 0) {
                v193->f0x28_64 = 0;
                goto L_b170;
            }
            v207 = sub_144d9c140(16, (uint32_t)v205 << 5);
            v193->f0x28_64 = v207;
            v205 = v193->f0x30_16;
        } else {
            v207 = v193->f0x28_64;
        }
        if (v205 != 0) {
            v208 = (void *)a2->f0x208_64;
            v209 = 0;
            for (;;) {
                *(v256_u *)(v207 + v209) = *(v256_u *)(((char *)(v208)) + v209);
                v209 = v209 + 32;
                if ((uint32_t)v205 << 5 == v209) break;
            }
        }
    }
L_b170:
    if (a2->f0x234_8 == 1) {
        v210 = ((char *)((void *)a1)) + 16;
        v211 = (struct s_1437711b0_43 *)sub_144e8f430(v210, *(uint32_u *)&g_148fe0bcc);
        if (v211 == NULL) {
            v212 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb8));
            v213 = v212->f0x20_64;
            for (;;) {
                if ((uint32_t)v213 == 0xfffffe) {
                    __trap("bp");
                }
                v214 = (uint64_t)(uint32_t)v213 << 2;
                v215 = v212->f0x20_64;
                v216 = v213 == v215;
                v212->f0x20_64 = v216 ? (*(uint32_u *)(v212->f0x28_64 + v214) & 0xffffff) | (v213 & 0xffffffff00000000) : v215;
                if (v213 != v215) {
                    v213 = v216 ? v213 : v215;
                } else {
                    break;
                }
            }
            v212->f0x10_32 = v212->f0x10_32 + 1;
            v217 = v212->f0x28_64 + v214;
            *(uint32_u *)v217 = *(uint32_u *)v217 | v212->f0x30_32;
            v218 = (void *)v212->f0x0_64;
            if (v218 == NULL) {
                __trap("bp");
            }
            v219 = ((char *)(v218)) + v212->f0x8_32 * (uint32_t)v213;
            if (v212->f0x18_64 != 0) {
                sub_14004c030(v212, v219);
            }
            *(ptr_u *)v219 = (void *)&g_1465054b0;
            sub_145290d80(sub_144e3bfa0(a1), v219);
            v211 = (struct s_1437711b0_43 *)sub_144e8f430(v210, *(uint32_u *)&g_148fe0bcc);
        }
        v211->f0x8_8 = a2->f0x234_8;
    }
    a1->f0x1e4_32 = a2->f0x180_32;
    v220 = a2->f0xa0_32;
    if (v220 == 0) {
        v221 = 0;
        v222 = NULL;
    } else {
        v223 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1118));
        if (v223 == NULL) {
            v221 = 0;
            v222 = NULL;
        } else {
            if (v223->f0x20_8 != 1 || v223->f0x21_8 == 1) {
                v224 = v223->f0x14_32;
                if (v224 == 0) {
                    v221 = 0;
                    v222 = NULL;
                    goto L_b200;
                }
                v225 = (void *)v223->f0x18_64;
                v226 = *(ptr_u *)&g_14ab83ec0;
                v227 = 0;
                for (;;) {
                    v228 = *(uint32_u *)(((char *)(v225)) + v227);
                    v222 = ((struct s_1437711b0_46 *)(((char *)(v226)) + v228));
                    if (*(uint32_u *)((v228 != 0 ? (uint64_t)v222 : (uint64_t)v228) + 32) == v220) break;
                    v227 = v227 + 4;
                    if ((uint64_t)v224 << 2 == v227) {
                        v221 = 0;
                        v222 = NULL;
                        goto L_b200;
                    }
                }
            } else {
                v229 = v223->f0x14_32 - 1;
                if (v229 < 0) {
                    v221 = 0;
                    v222 = NULL;
                    goto L_b200;
                }
                v230 = (void *)v223->f0x18_64;
                v231 = *(ptr_u *)&g_14ab83ec0;
                v232 = 0;
                v233 = (uint32_t)v229;
                for (;;) {
                    v234 = (uint32_t)(v232 + v233) >> 1;
                    v235 = *(uint32_u *)(((char *)(v230)) + ((uint64_t)v234 << 2));
                    v222 = ((struct s_1437711b0_46 *)(((char *)(v231)) + v235));
                    v236 = *(uint32_u *)((v235 != 0 ? (uint64_t)v222 : (uint64_t)v235) + 32);
                    if (v236 == v220) break;
                    if (v236 > v220) {
                        v233 = v234 - 1;
                    } else {
                        v232 = v234 + 1;
                    }
                    if ((int32_t)v232 > (int32_t)v233) {
                        v221 = 0;
                        v222 = NULL;
                        goto L_b200;
                    }
                }
            }
            if (v222 == NULL) {
                v221 = 0;
                v222 = NULL;
            } else if (v222->f0x19_8 == 1) {
                v221 = (uint32_t)sub_14583c460(*(uint16_u *)(v222->f0x10_64 + 24));
                a1->f0x288_32 = v222->f0x20_32;
            } else {
                v221 = 0;
                v222 = NULL;
            }
        }
    }
L_b200:
    if (a2->f0x40_64 != 0) {
        v237 = (struct s_1437711b0_47 *)sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999acfc);
        if (v237 == NULL) {
            v237 = (struct s_1437711b0_47 *)sub_1403d65c0(a1);
        }
        v237->f0x8_64 = a2->f0x40_64;
    }
    if (v221 == 0) {
        if (a2->f0x9c_8 == 1) {
            sub_1411cede0(a1);
            a1->f0x9a_8 = (a1->f0x9a_8 & 0x80) | 2;
        }
    } else {
        v238 = (void *)sub_1411cede0(a1);
        if (v238 != NULL) {
            v239 = 0;
            do {
                v240 = ((uint64_t)(sub_141b0f9c0(((void *)(*(uint64_u *)(v222->f0x10_64 + 16))), v239)));
                VCALL(v238, 3)(v238, v240, a1);
                v241 = v239 + 1;
                v239 = v241;
            } while (v221 != v239);
            a1->f0x52_8 = a1->f0x52_8 & 0xbf;
        }
    }
    v242 = a2->f0xa4_32;
    if (v242 != 0) {
        v243 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1120));
        if (v243 != NULL) {
            if (v243->f0x20_8 != 1 || v243->f0x21_8 == 1) {
                v244 = v243->f0x14_32;
                if (v244 == 0) goto L_b235;
                v245 = (void *)v243->f0x18_64;
                v246 = *(ptr_u *)&g_14ab83ec0;
                v247 = 0;
                for (;;) {
                    v248 = *(uint32_u *)(((char *)(v245)) + v247);
                    v249 = ((struct s_1437711b0_50 *)(((char *)(v246)) + v248));
                    if (*(uint32_u *)((v248 != 0 ? (uint64_t)v249 : (uint64_t)v248) + 32) == v242) break;
                    v247 = v247 + 4;
                    if ((uint64_t)v244 << 2 == v247) goto L_b235;
                }
            } else {
                v250 = v243->f0x14_32 - 1;
                if (v250 < 0) goto L_b235;
                v251 = (void *)v243->f0x18_64;
                v252 = *(ptr_u *)&g_14ab83ec0;
                v253 = 0;
                v254 = (uint32_t)v250;
                for (;;) {
                    v255 = (uint32_t)(v253 + v254) >> 1;
                    v256 = *(uint32_u *)(((char *)(v251)) + ((uint64_t)v255 << 2));
                    v249 = ((struct s_1437711b0_50 *)(((char *)(v252)) + v256));
                    v257 = *(uint32_u *)((v256 != 0 ? (uint64_t)v249 : (uint64_t)v256) + 32);
                    if (v257 == v242) break;
                    if (v257 > v242) {
                        v254 = v255 - 1;
                    } else {
                        v253 = v255 + 1;
                    }
                    if ((int32_t)v253 > (int32_t)v254) goto L_b235;
                }
            }
            if (v249 != NULL && v249->f0x19_8 == 1) {
                v258 = (uint32_t)sub_1404e8550(*(uint16_u *)(v249->f0x10_64 + 24));
                if (v258 != 0) {
                    v259 = (struct s_1437711b0_52 *)sub_1403d63e0(a1);
                    if (v259 != NULL) {
                        v260 = 0;
                        do {
                            v261 = sub_1432e8e50(*(uint64_u *)(v249->f0x10_64 + 16), v260);
                            VCALL(v259, 3)(v259, v261, a1);
                            v262 = v260 + 1;
                            v260 = v262;
                        } while (v258 != v260);
                        sub_1403d5e00(((struct s_1403d5e00_0 *)(v259)));
                    }
                }
            }
        }
    L_b235:
        v263 = a2->f0xa8_32;
        if (v263 != 0) {
            v264 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1128));
            if (v264 != NULL) {
                if (v264->f0x20_8 != 1 || v264->f0x21_8 == 1) {
                    v265 = v264->f0x14_32;
                    if (v265 == 0) goto L_b259;
                    v266 = (void *)v264->f0x18_64;
                    v267 = *(ptr_u *)&g_14ab83ec0;
                    v268 = 0;
                    for (;;) {
                        v269 = *(uint32_u *)(((char *)(v266)) + v268);
                        v270 = ((struct s_1437711b0_54 *)(((char *)(v267)) + v269));
                        if (*(uint32_u *)((v269 != 0 ? (uint64_t)v270 : (uint64_t)v269) + 32) == v263) break;
                        v268 = v268 + 4;
                        if ((uint64_t)v265 << 2 == v268) goto L_b259;
                    }
                } else {
                    v271 = v264->f0x14_32 - 1;
                    if (v271 < 0) goto L_b259;
                    v272 = (void *)v264->f0x18_64;
                    v273 = *(ptr_u *)&g_14ab83ec0;
                    v274 = 0;
                    v275 = (uint32_t)v271;
                    for (;;) {
                        v276 = (uint32_t)(v274 + v275) >> 1;
                        v277 = *(uint32_u *)(((char *)(v272)) + ((uint64_t)v276 << 2));
                        v270 = ((struct s_1437711b0_54 *)(((char *)(v273)) + v277));
                        v278 = *(uint32_u *)((v277 != 0 ? (uint64_t)v270 : (uint64_t)v277) + 32);
                        if (v278 == v263) break;
                        if (v278 > v263) {
                            v275 = v276 - 1;
                        } else {
                            v274 = v276 + 1;
                        }
                        if ((int32_t)v274 > (int32_t)v275) goto L_b259;
                    }
                }
                if (v270 != NULL && v270->f0x19_8 == 1) {
                    v279 = (uint32_t)sub_1404e8550(*(uint16_u *)(v270->f0x10_64 + 24));
                    if (v279 != 0) {
                        v280 = (struct s_1437711b0_56 *)sub_1413ca5b0(a1);
                        if (v280 != NULL) {
                            v281 = 0;
                            do {
                                v282 = ((uint64_t)(sub_1432e8e40(((void *)(*(uint64_u *)(v270->f0x10_64 + 16))), v281)));
                                VCALL(v280, 3)(v280, v282, a1);
                                v283 = v281 + 1;
                                v281 = v283;
                            } while (v279 != v281);
                            sub_1403d6a30(((struct s_1403d6f60_0 *)(v280)));
                        }
                    }
                }
            }
        }
    }
L_b259:
    sub_1452490e0(((struct s_140001830_35 *)(local_d8)), ((struct s_1437711b0_0 *)(a1)));
    if ((((uint128_t)*(uint64_u *)&local_d8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_d8 ^ *(uint128_u *)&g_14aad4060)) != 0) {
        v284 = (void *)sub_1403d64a0(a1);
        if (v284 != NULL) {
            VCALL(v284, 3)(v284, 0, a1);
        }
    }
    a1->f0x29c_32 = a2->f0x5c_32;
    a1->f0x28c_32 = a2->f0x60_32;
    if ((void *)&a1->f0x128_64 != &a2->f0x1d8_64) {
        v285 = a1->f0x130_16;
        v286 = a2->f0x1e0_16;
        if (v285 == v286 || a1->f0x132_16 == 0) {
            v287 = v285;
            v288 = v286;
        } else {
            v289 = a1->f0x128_64;
            if (v289 == 0) {
                v287 = v285;
                v288 = v286;
            } else {
                sub_144d9c130(v289);
                v287 = a1->f0x130_16;
                v288 = a2->f0x1e0_16;
            }
        }
        if (v287 != v288) {
            a1->f0x130_16 = v288;
            a1->f0x132_16 = v288;
            if (v288 == 0) {
                a1->f0x128_64 = 0;
                goto L_b278;
            }
            v290 = (void *)sub_144d9c140(4, (uint32_t)v288 << 2);
            v291 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v292 = v_eq32x8(v291, v291);
            v293 = (uint64_t)v288 + 0x3fffffffffffffff;
            v294 = v293 & 0x3fffffffffffffff;
            v295 = or256(v_shuffle64x4(zext256_64(v294), zext256_64(v294), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v296 = 0;
            v297 = 0;
            do {
                v298 = ((char *)(v290)) + v296;
                v299 = v_shuffle64x4(zext256_64(v297), zext256_64(v297), 0, 0, 0, 0);
                v300 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v298 + 24), (uint128_t)((uint64_t)v298 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v298 + 16), (uint128_t)((uint64_t)v298 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v298 + 8), (uint128_t)((uint64_t)v298 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v298, (uint128_t)((uint64_t)v298 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v301 = xor256(v_shuffle64x4(v300, v300, 0, 2, 1, 3), v292);
                v302 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v299, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v295)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v299, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v295)));
                v303 = xor256(v_shuffle64x4(v302, v302, 0, 2, 1, 3), v292);
                v304 = (((uint128_t)v_truncsats32to16x4(extract128_256(v303, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v303))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v301, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v301)));
                v305 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v304, v304, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v290,   v297,   0,   trunc128_256(v305),   0,   extract128_256(v305, 128));
                v297 = v297 + 8;
                v296 = v296 + 32;
            } while (v294 - ((uint32_t)v293 & 7) + 8 != v297);
            a1->f0x128_64 = (uint64_t)v290;
            v288 = a1->f0x130_16;
        } else {
            v290 = (void *)a1->f0x128_64;
        }
        if (v288 != 0) {
            v306 = (void *)a2->f0x1d8_64;
            v307 = 0;
            do {
                *(uint32_u *)(((char *)(v290)) + v307) = *(uint32_u *)(((char *)(v306)) + v307);
                v307 = v307 + 4;
            } while ((uint32_t)v288 << 2 != v307);
        }
    }
L_b278:
    a1->f0x138_32 = a2->f0x1e8_32;
    a1->f0x1e8_32 = a2->f0x1ec_32;
    v308 = (a1->f0x3da_8 & 0x9f) | ((a2->f0x144_8 << 5) & 0x60);
    a1->f0x3da_8 = v308;
    a1->f0x3da_8 = (v308 & 0xe0) | (a2->f0x14c_8 & 0x1f);
    v309 = a2->f0x150_64;
    if (v309 == 0) {
        v309 = 0x425b59d62df72611;
    }
    a1->f0x2a0_64 = v309;
    a1->f0x3b0_32 = a2->f0x148_32;
    a1->f0x3e0_32 = a2->f0x240_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1008) = *(uint128_t *)(((char *)((void *)a2)) + 592);
    if ((void *)&a1->f0x260_64 != &a2->f0x278_64) {
        v310 = a1->f0x268_16;
        v311 = a2->f0x280_16;
        if (v310 == v311 || a1->f0x26a_16 == 0) {
            v312 = v310;
            v313 = v311;
        } else {
            v314 = a1->f0x260_64;
            if (v314 == 0) {
                v312 = v310;
                v313 = v311;
            } else {
                sub_144d9c130(v314);
                v312 = a1->f0x268_16;
                v313 = a2->f0x280_16;
            }
        }
        if (v312 != v313) {
            a1->f0x268_16 = v313;
            a1->f0x26a_16 = v313;
            if (v313 == 0) {
                a1->f0x260_64 = 0;
                goto L_b295;
            }
            v315 = (void *)sub_144d9c140(4, (uint32_t)v313 << 2);
            v316 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v317 = v_eq32x8(v316, v316);
            v318 = (uint64_t)v313 + 0x3fffffffffffffff;
            v319 = v318 & 0x3fffffffffffffff;
            v320 = or256(v_shuffle64x4(zext256_64(v319), zext256_64(v319), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v321 = 0;
            v322 = 0;
            do {
                v323 = ((char *)(v315)) + v321;
                v324 = v_shuffle64x4(zext256_64(v322), zext256_64(v322), 0, 0, 0, 0);
                v325 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v323 + 24), (uint128_t)((uint64_t)v323 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v323 + 16), (uint128_t)((uint64_t)v323 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v323 + 8), (uint128_t)((uint64_t)v323 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v323, (uint128_t)((uint64_t)v323 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v326 = xor256(v_shuffle64x4(v325, v325, 0, 2, 1, 3), v317);
                v327 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v324, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v320)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v324, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v320)));
                v328 = xor256(v_shuffle64x4(v327, v327, 0, 2, 1, 3), v317);
                v329 = (((uint128_t)v_truncsats32to16x4(extract128_256(v328, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v328))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v326, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v326)));
                v330 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v329, v329, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v315,   v322,   0,   trunc128_256(v330),   0,   extract128_256(v330, 128));
                v322 = v322 + 8;
                v321 = v321 + 32;
            } while (v319 - ((uint32_t)v318 & 7) + 8 != v322);
            a1->f0x260_64 = (uint64_t)v315;
            v313 = a1->f0x268_16;
        } else {
            v315 = (void *)a1->f0x260_64;
        }
        if (v313 != 0) {
            v331 = (void *)a2->f0x278_64;
            v332 = 0;
            do {
                *(uint32_u *)(((char *)(v315)) + v332) = *(uint32_u *)(((char *)(v331)) + v332);
                v332 = v332 + 4;
            } while ((uint32_t)v313 << 2 != v332);
        }
    }
L_b295:
    a1->f0x3d8_16 = 0;
    a1->f0x3db_8 = a1->f0x3db_8 & 0xfb;
    if ((void *)&a1->f0x2a8_64 != &a2->f0x290_64) {
        v333 = a1->f0x2b0_16;
        v334 = a2->f0x298_16;
        if (v333 == v334 || a1->f0x2b2_16 == 0) {
            v335 = v333;
            v336 = v334;
        } else {
            v337 = a1->f0x2a8_64;
            if (v337 == 0) {
                v335 = v333;
                v336 = v334;
            } else {
                sub_144d9c130(v337);
                v335 = a1->f0x2b0_16;
                v336 = a2->f0x298_16;
            }
        }
        if (v335 != v336) {
            a1->f0x2b0_16 = v336;
            a1->f0x2b2_16 = v336;
            if (v336 == 0) {
                a1->f0x2a8_64 = 0;
                goto L_143772d71;
            }
            v338 = sub_144d9c140(16, (uint32_t)v336 << 4);
            a1->f0x2a8_64 = v338;
            v336 = a1->f0x2b0_16;
        } else {
            v338 = a1->f0x2a8_64;
        }
        if (v336 != 0) {
            v339 = (void *)a2->f0x290_64;
            v340 = 0;
            do {
                *(uint128_t *)(v338 + v340) = *(uint128_t *)(((char *)(v339)) + v340);
                v340 = v340 + 16;
            } while ((uint32_t)v336 << 4 != v340);
        }
    }
L_143772d71:
    v341 = a2->f0x2a0_8;
    a1->f0x329_8 = v341;
    v342 = a2->f0x2a4_f32;
    a1->f0x32c_f32 = v342;
    if (v341 == 1) {
        a1->f0x100_f32 = f32_fma(v342, 1.7320508f, a1->f0x100_f32);
    }
    v343 = ((char *)((void *)a1)) + 896;
    a1->f0x330_32 = a2->f0x2a8_32;
    v344 = a2->f0x2ac_64;
    a1->f0x334_64 = v344;
    v345 = a2->f0x2b4_f32;
    a1->f0x33c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v345 < 0.0f), insert128((uint128_t)v344, as_u32(as_f32((uint32_t)v344) + as_f32((uint32_t)v344)), 0, 32), (uint128_t)as_u32(v345));
    a1->f0x340_32 = a2->f0x2b8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)(((char *)((void *)a2)) + 704);
    a1->f0x360_64 = a2->f0x2d0_64;
    a1->f0x368_32 = a2->f0x2d8_32;
    a1->f0x36c_32 = a2->f0x2dc_32;
    a1->f0x370_64 = a2->f0x2e0_64;
    a1->f0x294_32 = a2->f0x54_32;
    a1->f0x298_32 = a2->f0x58_32;
    v346 = ((char *)((void *)a2)) + 752;
    if (v343 != v346) {
        v347 = a2->f0x310_32;
        a1->f0x3a0_32 = v347;
        if (v347 != 0) {
            v348 = 0;
            do {
                *(uint128_t *)(((char *)(v343)) + v348) = *(uint128_t *)(((char *)(v346)) + v348);
                v348 = v348 + 16;
            } while ((uint64_t)((int64_t)v347 << 4) != v348);
        }
    }
    v349 = a2->f0x320_8 & 3;
    a1->f0x3db_8 = (a1->f0x3db_8 & 0xfc) | v349;
    return v349;
}

void sub_143773170(struct class_146501de0 *a1, uint32_t a2)
{
    a1->f0x13c_32 = a2;
    return;
}

struct class_146503ba0 *class_146503ba0::ctor()
{
    this->vt = ((struct class_146503ba0_vtbl *)((void *)&g_146503ba0));
    this->f0x40_8 = 0;
    this->f0x7c_8 = 0;
    this->f0x1d0_8 = 0;
    return this;
}

int32_t sub_1437731a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 11) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_146505788 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1437731c0(struct s_1437731c0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x40_8;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8) = a2;
    a1->f0x40_8 = (uint32_t)v1 + 1;
    return;
}

uint64_t sub_1437731d0(struct s_1437731d0_0 *a1, struct s_1437731d0_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x1d0_8;
    v2 = ((char *)((void *)a1)) + v1 * 24;
    *(uint64_u *)(((char *)(v2)) + 144) = a2->f0x10_64;
    *(uint128_u *)(((char *)(v2)) + 128) = *(uint128_u *)a2;
    a1->f0x1d0_8 = a1->f0x1d0_8 + 1;
    return v1 * 3;
}

int32_t sub_143773200(uint64_t a1)
{
    return (uint32_t)a1 < 12 ? (uint32_t)(a1 + 81) : 0xffffffff;
}

int32_t class_14659d460__vf1(void)
{
    return *(uint32_u *)&g_149e43fa4;
}

struct class_14659d7e0 *class_14659d7e0::vf0(uint32_t a2)
{
    struct s_143773220_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ace8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1465054b0 *class_1465054b0::vf0(uint32_t a2)
{
    struct s_1437732f0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1465054b0__vf1(void)
{
    return *(uint32_u *)&g_148fe0bcc;
}

struct class_146503bc0 *class_146503bc0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_1437733d0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    this->vt = ((struct class_146503bc0_vtbl *)((void *)&g_146503bc0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b70));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146503bc0__vf1(void)
{
    return *(uint32_u *)&g_148fe0b84;
}

struct class_146505490 *class_146505490::vf0(uint32_t a2)
{
    struct s_1437734d0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bf8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146505490__vf1(void)
{
    return *(uint32_u *)&g_148fe0c0c;
}

struct class_146503be0 *class_146503be0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_1437735b0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    this->vt = ((struct class_146503be0_vtbl *)((void *)&g_146503be0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146503be0__vf1(void)
{
    return *(uint32_u *)&g_14a02cecc;
}

struct class_146503ba0 *class_146503ba0::vf0(uint32_t a2)
{
    struct s_1437736b0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b68));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146503ba0__vf1(void)
{
    return *(uint32_u *)&g_148fe707c;
}

int8_t sub_143773790(struct s_143773790_0 *a1, struct s_143773790_1 *a2)
{
    uint32_t v1, v6, v7;
    uint128_t v2, v4, v5, v8, v30, v54;
    uint8_t v3, v9, v10, v34, v72;
    uint16_t v11, v12, v13, v14, v35, v36, v37, v38, v58, v59, v60, v61;
    uint64_t v15, v19, v20, v22, v23, v33, v39, v43, v44, v46, v47, v57, v62, v63, v65, v67, v71;
    void *v16, *v24, *v32, *v40, *v48, *v56, *v64, *v66, *v69;
    v256_t v17, v18, v21, v25, v26, v27, v28, v29, v31, v41, v42, v45, v49, v50, v51, v52, v53, v55;
    float v68;
    int32_t v70;

    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    a1->f0x110_32 = a2->f0x110_32;
    a1->f0x114_32 = a2->f0x114_32;
    a1->f0x3c_32 = (uint32_t)sub_145518790(a1, 5);
    a1->f0x3d6_8 = a2->f0x1c8_8;
    a1->f0x280_32 = a2->f0x4c_32;
    a1->f0x11c_32 = a2->f0x20_32;
    a1->f0x120_32 = a2->f0x24_32;
    a1->f0x244_32 = a2->f0x48_32;
    a1->f0x1dc_32 = a2->f0x140_32;
    a1->f0x254_32 = a2->f0xac_32;
    a1->f0x258_32 = a2->f0x270_32;
    a1->f0x218_32 = a2->f0xf8_32;
    v1 = a2->f0xd0_32;
    v2 = a2->f0xc8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 492) = v_shuffle64x2(v2, v2, 0, 0);
    a1->f0x1fc_32 = v1;
    a1->f0x3c8_16 = (uint16_t)sub_14380f180(a2->f0x18_32);
    sub_143774170(((struct s_143774170_0 *)(a1)));
    v3 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd8_f32) & 0xf;
    a1->f0x3d2_8 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd4_f32) & 0xf;
    a1->f0x3d3_8 = v3;
    v4 = v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)(((char *)((void *)a2)) + 220));
    v5 = v_ftosi_rtz32x4(v4);
    a1->f0x3ce_32 = pshufb(v_umin32x4(v5 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v5, 31)), u128(0xff000000ff, 0xff000000ff)), 0xc080400);
    v6 = f32_to_i64_trunc(255.0f * a2->f0xec_f32);
    a1->f0x3d4_8 = v6 > 254 ? 255 : v6;
    v7 = f32_to_i64_trunc(255.0f * a2->f0xf0_f32);
    a1->f0x3d5_8 = v7 < 255 ? v7 : 255;
    a1->f0x400_32 = a2->f0xf4_32;
    a1->f0x234_32 = a2->f0x118_16;
    a1->f0x3c4_16 = a2->f0x120_16;
    a1->f0x1e0_32 = a2->f0x11c_32;
    a1->f0x3d7_8 = a2->f0x1c9_8;
    a1->f0x200_32 = a2->f0x1cc_32;
    v8 = *(uint128_u *)(((char *)((void *)a2)) + 304);
    *(uint128_u *)(((char *)((void *)a1)) + 1028) = *(uint128_u *)(((char *)((void *)a2)) + 292);
    *(uint128_u *)(((char *)((void *)a1)) + 1040) = v8;
    a1->f0x3b8_64 = a2->f0x288_64;
    v9 = (a1->f0x3db_8 & 0xf7) | (a2->f0xb4_8 << 3);
    a1->f0x3db_8 = v9;
    v10 = (v9 & 0xef) | (a2->f0xb5_8 << 4);
    a1->f0x3db_8 = v10;
    a1->f0x3db_8 = (v10 & 0xdf) | (a2->f0xb6_8 << 5);
    a1->f0x224_64 = a2->f0x1d0_64;
    a1->f0x3d6_8 = a2->f0x1c8_8;
    a1->f0x204_32 = a2->f0x218_32;
    a1->f0x208_8 = a2->f0x21c_8;
    a1->f0x209_8 = a2->f0x21d_8;
    a1->f0x22c_32 = a2->f0x230_32;
    a1->f0x1e4_32 = a2->f0x180_32;
    a1->f0x29c_32 = a2->f0x5c_32;
    if ((void *)&a1->f0x128_64 != &a2->f0x1d8_64) {
        v11 = a1->f0x130_16;
        v12 = a2->f0x1e0_16;
        if (v11 == v12 || a1->f0x132_16 == 0) {
            v13 = v11;
            v14 = v12;
        } else {
            v15 = a1->f0x128_64;
            if (v15 == 0) {
                v13 = v11;
                v14 = v12;
            } else {
                sub_144d9c130(v15);
                v13 = a1->f0x130_16;
                v14 = a2->f0x1e0_16;
            }
        }
        if (v13 != v14) {
            a1->f0x130_16 = v14;
            a1->f0x132_16 = v14;
            if (v14 == 0) {
                a1->f0x128_64 = 0;
                goto L_b16;
            }
            v16 = (void *)sub_144d9c140(4, (uint32_t)v14 << 2);
            v17 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v18 = v_eq32x8(v17, v17);
            v19 = (uint64_t)v14 + 0x3fffffffffffffff;
            v20 = v19 & 0x3fffffffffffffff;
            v21 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = 0;
            do {
                v24 = ((char *)(v16)) + v22;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v18);
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v18);
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v23,   0,   trunc128_256(v31),   0,   extract128_256(v31, 128));
                v23 = v23 + 8;
                v22 = v22 + 32;
            } while (v20 - ((uint32_t)v19 & 7) + 8 != v23);
            a1->f0x128_64 = (uint64_t)v16;
            v14 = a1->f0x130_16;
        } else {
            v16 = (void *)a1->f0x128_64;
        }
        if (v14 != 0) {
            v32 = (void *)a2->f0x1d8_64;
            v33 = 0;
            do {
                *(uint32_u *)(((char *)(v16)) + v33) = *(uint32_u *)(((char *)(v32)) + v33);
                v33 = v33 + 4;
            } while ((uint32_t)v14 << 2 != v33);
        }
    }
L_b16:
    a1->f0x138_32 = a2->f0x1e8_32;
    a1->f0x1e8_32 = a2->f0x1ec_32;
    v34 = (a1->f0x3da_8 & 0x9f) | ((a2->f0x144_8 << 5) & 0x60);
    a1->f0x3da_8 = v34;
    a1->f0x3da_8 = (v34 & 0xe0) | (a2->f0x14c_8 & 0x1f);
    a1->f0x3b0_32 = a2->f0x148_32;
    a1->f0x3e0_32 = a2->f0x240_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1008) = *(uint128_t *)(((char *)((void *)a2)) + 592);
    if ((void *)&a1->f0x260_64 != &a2->f0x278_64) {
        v35 = a1->f0x268_16;
        v36 = a2->f0x280_16;
        if (v35 == v36 || a1->f0x26a_16 == 0) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = a1->f0x260_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = a1->f0x268_16;
                v38 = a2->f0x280_16;
            }
        }
        if (v37 != v38) {
            a1->f0x268_16 = v38;
            a1->f0x26a_16 = v38;
            if (v38 == 0) {
                a1->f0x260_64 = 0;
                goto L_b32;
            }
            v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
            v41 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v38 + 0x3fffffffffffffff;
            v44 = v43 & 0x3fffffffffffffff;
            v45 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v46 = 0;
            v47 = 0;
            do {
                v48 = ((char *)(v40)) + v46;
                v49 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                v50 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 24), (uint128_t)((uint64_t)v48 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 16), (uint128_t)((uint64_t)v48 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 8), (uint128_t)((uint64_t)v48 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)((uint64_t)v48 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v42);
                v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v42);
                v54 = (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51)));
                v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v40,   v47,   0,   trunc128_256(v55),   0,   extract128_256(v55, 128));
                v47 = v47 + 8;
                v46 = v46 + 32;
            } while (v44 - ((uint32_t)v43 & 7) + 8 != v47);
            a1->f0x260_64 = (uint64_t)v40;
            v38 = a1->f0x268_16;
        } else {
            v40 = (void *)a1->f0x260_64;
        }
        if (v38 != 0) {
            v56 = (void *)a2->f0x278_64;
            v57 = 0;
            do {
                *(uint32_u *)(((char *)(v40)) + v57) = *(uint32_u *)(((char *)(v56)) + v57);
                v57 = v57 + 4;
            } while ((uint32_t)v38 << 2 != v57);
        }
    }
L_b32:
    if ((void *)&a1->f0x2a8_64 != &a2->f0x290_64) {
        v58 = a1->f0x2b0_16;
        v59 = a2->f0x298_16;
        if (v58 == v59 || a1->f0x2b2_16 == 0) {
            v60 = v58;
            v61 = v59;
        } else {
            v62 = a1->f0x2a8_64;
            if (v62 == 0) {
                v60 = v58;
                v61 = v59;
            } else {
                sub_144d9c130(v62);
                v60 = a1->f0x2b0_16;
                v61 = a2->f0x298_16;
            }
        }
        if (v60 != v61) {
            a1->f0x2b0_16 = v61;
            a1->f0x2b2_16 = v61;
            if (v61 == 0) {
                a1->f0x2a8_64 = 0;
                goto L_143773fa9;
            }
            v63 = sub_144d9c140(16, (uint32_t)v61 << 4);
            a1->f0x2a8_64 = v63;
            v61 = a1->f0x2b0_16;
        } else {
            v63 = a1->f0x2a8_64;
        }
        if (v61 != 0) {
            v64 = (void *)a2->f0x290_64;
            v65 = 0;
            do {
                *(uint128_t *)(v63 + v65) = *(uint128_t *)(((char *)(v64)) + v65);
                v65 = v65 + 16;
            } while ((uint32_t)v61 << 4 != v65);
        }
    }
L_143773fa9:
    v66 = ((char *)((void *)a1)) + 896;
    a1->f0x329_8 = a2->f0x2a0_8;
    a1->f0x32c_32 = a2->f0x2a4_32;
    a1->f0x330_32 = a2->f0x2a8_32;
    v67 = a2->f0x2ac_64;
    a1->f0x334_64 = v67;
    v68 = a2->f0x2b4_f32;
    a1->f0x33c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < 0.0f), insert128((uint128_t)v67, as_u32(as_f32((uint32_t)v67) + as_f32((uint32_t)v67)), 0, 32), (uint128_t)as_u32(v68));
    a1->f0x340_32 = a2->f0x2b8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)(((char *)((void *)a2)) + 704);
    a1->f0x360_64 = a2->f0x2d0_64;
    a1->f0x368_32 = a2->f0x2d8_32;
    a1->f0x36c_32 = a2->f0x2dc_32;
    a1->f0x370_64 = a2->f0x2e0_64;
    a1->f0x294_32 = a2->f0x54_32;
    v69 = ((char *)((void *)a2)) + 752;
    if (v66 != v69) {
        v70 = a2->f0x310_32;
        a1->f0x3a0_32 = v70;
        if (v70 != 0) {
            v71 = 0;
            do {
                *(uint128_t *)(((char *)(v66)) + v71) = *(uint128_t *)(((char *)(v69)) + v71);
                v71 = v71 + 16;
            } while ((uint64_t)((int64_t)v70 << 4) != v71);
        }
    }
    v72 = a2->f0x320_8 & 3;
    a1->f0x3db_8 = (a1->f0x3db_8 & 0xfc) | v72;
    return v72;
}

void sub_143774170(struct s_143774170_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_143774170_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_148fe0880;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148fe0880;
            v3 = v1 == v2;
            *(uint32_u *)&g_148fe0880 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                v4 = (struct s_143774170_32 *)a1->f0xf8_64;
                v4->f0x8df_8 = 0;
                v4->f0x8d0_16 = 0;
                v4->f0x8d2_8 = v4->f0x8d2_8 & 0x80;
                sub_140465670(((struct s_14002cd70_36 *)(&g_148fe0880))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = *(uint32_u *)&g_148fe0880;
            v7 = v1 == v6;
            *(uint32_u *)&g_148fe0880 = v7 ? v1 + 0x10000 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_148fe0890 >> 7) & 0xffffff;
            v9 = *(uint64_u *)&g_148fe0890;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_148fe0890;
                } else {
                    v11 = *(uint64_u *)&g_148fe0890;
                    v12 = v9 == v11;
                    *(uint64_u *)&g_148fe0890 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = *(uint64_u *)&g_148fe0890;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148fe0890, 1, &local_38) != 0) goto L_b16;
                }
                v15 = *(uint64_u *)&g_148fe0890;
                v16 = v14 == v15;
                *(uint64_u *)&g_148fe0890 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

void class_1463e5de0::vf11()
{
    struct s_1437742b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1437742b0_32 *)this->f0xf8_64;
    if (v1->f0x8b8_16 != 0) {
        __trap("bp");
    }
    sub_1437706a0(((struct s_14181b630_0 *)(v1)));
    sub_144d9c130(((uint64_t)(v1)));
    this->f0xf8_64 = 0;
    v2 = this->f0x420_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        this->f0x420_64 = 0;
    }
    class_146501de0__vf11((struct class_146501de0 *)this); return;
}
