#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bc1a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140084520.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013d760.h"
#include "unsorted/14013d990.h"
#include "unsorted/1403495d0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14079c080.h"
#include "unsorted/1409cb220.h"
#include "unsorted/140a2bba0.h"
#include "unsorted/140a90fa0.h"
#include "unsorted/140cfc9d0.h"
#include "unsorted/1413746c0.h"
#include "unsorted/1416af880.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144efb600.h"
#include "unsorted/144f00f10.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145311020.h"
#include "unsorted/1453110b0.h"
#include "unsorted/145311e60.h"
#include "unsorted/145311f50.h"

int32_t class_14653d470::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x70_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 128) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (a2 == 1) {
                if (a3 == 1) {
                    sub_1416bc480(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1416bc950(this);
                return 0;
            }
            if (a2 != 0) {
                if (a2 != 2) {
                    return 1;
                }
                if (a3 != 1) {
                    return 0;
                }
                sub_1416bcbf0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1416bc270(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1416bc250(this);
            return 0;
        }
    }
    if (a3 != 1) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_1416bc250(struct class_14653d470 *a1)
{
    sub_1416bc260(a1); return;
}

int32_t sub_1416bc260(struct class_14653d470 *a1)
{
    a1->f0x60_32 = 0;
    a1->f0x104_32 = 0;
    return 0;
}

void sub_1416bc270(struct class_14653d470 *a1)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    struct s_1416bc270_33 *v6;
    struct s_1416bc270_34 *v7, *v8;
    float v9;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1->f0x70_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return;
    }
    v2 = a1->f0x90_32;
    v3 = a1->f0xc8_32;
    if ((uint8_t)sub_14079c4f0(v2, v3) != 0) {
        a1->f0x108_8 = 0;
        sub_1416bc470(((struct class_1464029b0 *)(v1)), &local_68);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = local_68;
        a1->f0xf8_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = sub_1405bb980(v2, v3);
        v5 = *(uint32_u *)&g_14abbef40 - a1->f0xf8_32;
        if ((uint8_t)sub_14079c980(a1->f0x90_32, a1->f0xc8_32) != 0 && (uint32_t)v4 <= v5) {
            sub_1416bc470(((struct class_1464029b0 *)(v1)), &local_68);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = local_68;
        }
        v6 = (struct s_1416bc270_33 *)sub_145311f50(*(uint32_u *)(a1->f0x70_64 + 156));
        if (v6 == NULL || *(uint32_u *)&g_14abbef40 - a1->f0xfc_32 < *(uint32_u *)&g_1492dcec8) {
            return;
        }
        if (!(a1->f0x10_f32 > 0.0f)) {
            return;
        }
        a1->f0x108_8 = 0;
        v7 = (struct s_1416bc270_34 *)v6->f0xe0_64;
        v8 = (struct s_1416bc270_34 *)a1->f0xf0_64;
        if (v8 != v7) {
            if (v7 != NULL) {
                VCALL(v7, 1)(v7, 0.0);
                v8 = (struct s_1416bc270_34 *)a1->f0xf0_64;
            }
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
            }
            a1->f0xf0_64 = (uint64_t)v7;
        }
        v9 = v6->f0x11c_f32;
        a1->f0x104_f32 = v9;
        if (v7 != NULL && v9 > 0.0f) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v1)), local_38, 0);
            local_58 = *(uint128_t *)(a1->f0x70_64 + 112);
            sub_144dc3790(&local_58, local_48);
            if ((uint8_t)sub_1405bb530(((struct s_14047f840_33 *)(a1->f0xf0_64)), local_48, local_38, 2.0f, 0x40000000) != 0) {
                a1->f0x108_8 = 1;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
            }
        }
    }
    return;
}

void sub_1416bc470(struct s_1409cbdf0_0 *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    sub_1409cbdf0(a1, a2); return;
}

void sub_1416bc480(struct class_14653d470 *a1)
{
    void *v1, *v7, *v12, *v24;
    uint128_t v2, v13, v14, v15, v17, v18, v19, v21, v27, v28, v30, v31, v32, v33, v35, v37;
    uint64_t v3, v5;
    struct s_1416bc480_33 *v4;
    uint32_t v6, v9, v10, v22;
    struct s_1416bc480_34 *v8;
    uint8_t v11;
    float v16, v20, v29, v38, v39, v40, v41;
    struct s_1416bc480_35 *v23, *v26, *v34, *v36;
    struct s_1416bc480_36 *v25;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v3 = a1->f0x70_64 + 156;
    v4 = (struct s_1416bc480_33 *)sub_144f20050(*(uint32_u *)v3);
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = a1->f0x60_32;
        local_d8 = v2;
        v7 = (void *)(v5 & 0xfffffffffffffff0);
        v8 = (struct s_1416bc480_34 *)sub_141375150(((struct s_1400016d0_33 *)(v7)), &local_d8, 0x104002410, v6);
        if (v8 == NULL) {
            a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
            v9 = *(uint32_u *)&g_14a952bc8;
            *(uint32_u *)&g_14a952bc8 = v9 + 1;
            if (v9 > 255) {
                *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
                return;
            }
            local_108 = *(uint128_t *)v1;
            sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v9 << 5))), ((struct s_1400016d0_33 *)(v7)), &local_108, 0x104002410);
            return;
        }
        if (v8->f0x104_8 == 2) {
            v10 = *(uint32_u *)&g_14abbef40;
        } else {
            v10 = 0;
        }
        a1->f0x60_32 = v10;
        v11 = v8->f0x104_8;
        if (v8->f0xfc_32 == 0 && v11 != 2) {
            v8->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        }
        if (v11 == 1) {
            v12 = ((char *)((void *)a1)) + 48;
            v13 = *(uint128_t *)v12;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
                *(uint128_t *)v12 = *(uint128_t *)v1;
            } else {
                v14 = v_fsub32x4(v13, *(uint128_u *)v1);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = *(float_u *)&g_1492dce9c;
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = (uint128_t)as_u32(v16 * v16);
                if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)v12 = *(uint128_t *)v1;
                } else {
                    v20 = *(float_u *)&g_1492dcea0;
                    v21 = (uint128_t)as_u32(v20 * v20);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        a1->f0x60_32 = 0;
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
                    }
                }
            }
            v22 = *(uint32_u *)&g_14abbef40;
            a1->f0xf8_32 = v22;
            a1->f0xfc_32 = v22;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        if (v11 == 2) {
            return;
        }
    }
    v23 = (struct s_1416bc480_35 *)a1->f0xf0_64;
    if (v23 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v24 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_145311e60(v24) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v25 = (struct s_1416bc480_36 *)sub_145311f50(*(uint32_u *)v3);
    if (v25 != NULL) {
        v26 = (struct s_1416bc480_35 *)v25->f0xe0_64;
        if (v23 != v26) {
            if (v26 != NULL) {
                sub_144ff9ee0(((struct class_1464029b0 *)(v24)), local_78, 0);
                local_e8 = *(uint128_t *)(a1->f0x70_64 + 112);
                sub_144dc3790(&local_e8, local_88);
                if ((uint8_t)sub_1405bb530(((struct s_14047f840_33 *)(v26)), local_88, local_78, 2.0f, 0x40000000) != 0) {
                    local_98 = *(uint128_t *)v1;
                    sub_145311020(((struct s_14047f840_33 *)(v26)), &local_108, &local_98, 0);
                    v27 = local_108;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0) {
                        v28 = v_fsub32x4(v27, *(uint128_u *)v1);
                        v29 = *(float_u *)&g_1492dce9c;
                        v30 = v_fmul32x4(v28, v28);
                        v31 = (uint128_t)as_u32(v29 * v29);
                        v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            local_a8 = local_108;
                            ((void (*)(FD_ANYARGS))sub_140cfd620)(v26, &local_a8,   &v33);
                            if (as_f32((uint32_t)v33) > 0.0f) {
                                if (a1->f0xf0_64 != (uint64_t)v26) {
                                    VCALL(v26, 1)(v26);
                                    v34 = (struct s_1416bc480_35 *)a1->f0xf0_64;
                                    if (v34 != NULL) {
                                        VCALL(v34, 2)(v34);
                                    }
                                    a1->f0xf0_64 = (uint64_t)v26;
                                }
                                a1->f0x104_32 = v33;
                            }
                        }
                    }
                }
            }
            v23 = (struct s_1416bc480_35 *)a1->f0xf0_64;
            if (v23 != v26) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
            }
        }
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(v24)), local_b8, 0);
    ((void (*)(FD_ANYARGS))sub_140cfd620)(v23, local_b8,   &v35);
    v36 = (struct s_1416bc480_35 *)a1->f0xf0_64;
    local_f8 = *(uint128_t *)(a1->f0x70_64 + 112);
    sub_144dc3790(&local_f8, local_c8);
    ((void (*)(FD_ANYARGS))sub_140cfd620)(v36, local_c8,   &v37);
    v38 = as_f32((uint32_t)v37) + *(float_u *)&g_1492dce84;
    v39 = *(float_u *)&g_1492dce78;
    if ((uint8_t)sub_14079c980(a1->f0x90_32, a1->f0xc8_32) != 0) {
        if ((uint32_t)sub_1405bb980(a1->f0x90_32, a1->f0xc8_32) <= 1999 && (v40 = a1->f0x104_f32 - as_f32((uint32_t)v35), 2.0f > f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40))) {
            v39 = *(float_u *)&g_1492dce7c;
        }
    }
    v41 = a1->f0x104_f32 - v39;
    a1->f0x104_f32 = v41;
    if (v41 >= v38) {
        a1->f0x1e_8 = a1->f0x1e_8 | 1;
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}

void sub_1416bc950(struct class_14653d470 *a1)
{
    void *v1, *v3, *v11;
    struct s_1453110b0_0 *v2, *v9;
    uint128_t v4, v6, v8;
    float v5, v7;
    struct s_1416bc950_32 *v10;
    struct s_1416bc950_33 *v12;
    struct s_1416bc950_34 *v13;
    struct s_1416bc950_35 *v14;
    uint8_t local_19c[4];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[12];
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[13];
    uint8_t local_e8[89];
    uint8_t local_8f[8];
    uint8_t local_87[63];

    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1453110b0_0 *)a1->f0xf0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_145311e60(v3) == 0) {
        return;
    }
    local_188 = *(uint128_t *)(a1->f0x70_64 + 112);
    sub_144dc3790(&local_188, local_108);
    ((void (*)(FD_ANYARGS))sub_140cfd620)(v2, local_108,   &v4);
    v5 = as_f32((uint32_t)v4) + *(float_u *)&g_1492dce84;
    sub_144ff9ee0(((struct class_1464029b0 *)(v3)), local_118, 0);
    ((void (*)(FD_ANYARGS))sub_140cfd620)(v2, local_118,   &v6);
    v7 = a1->f0x104_f32;
    local_128 = 0;
    local_138 = 0;
    v8 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v5), insert128(v4, as_u32(v5), 0, 32), insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
    v9 = (struct s_1453110b0_0 *)a1->f0xf0_64;
    local_148 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_158 = *(uint128_t *)(((char *)((void *)v9)) + 32);
    if ((uint8_t)sub_1453110b0(v9, &local_158, &local_148, v1, ((uint64_t)(&local_128)), ((uint64_t)(local_19c)), 0, 0xffffffff, ((uint64_t)(&local_138)), 0, 0, 0, 0, 0) == 0) {
        return;
    }
    v10 = (struct s_1416bc950_32 *)a1->f0x70_64;
    v11 = (void *)sub_144fa1020(v10->f0x9c_32);
    v12 = (struct s_1416bc950_33 *)sub_144f200a0(a1->f0xc8_32);
    if (v12 != NULL) {
        v13 = (struct s_1416bc950_34 *)sub_144e63d10(v12->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_1416bc950_35 *)v13->f0x928_64;
            if (v14 != NULL) {
                a1->f0x60_32 = 0;
                sub_145225c60(v11, local_168, 0);
                *(ptr_u *)local_f8 = (void *)&g_1466c8688;
                *(uint32_u *)&local_f8[8] = 0;
                *(uint8_t *)&local_f8[12] = 0;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_e8)));
                sub_144efb600(((struct s_14013ca70_0 *)(local_f8)), 0);
                *(ptr_u *)local_f8 = (void *)&g_1466c8690;
                *(uint128_t *)&local_e8[64] = 0;
                *(ptr_u *)&local_e8[80] = v10;
                *(uint8_t *)&local_e8[88] = 0;
                sub_144f00f10(((struct s_1401f5f50_1 *)(local_8f)));
                sub_144f00f10(((struct s_1401f5f50_1 *)(local_87)));
                *(uint8_t *)&local_87[59] = 0;
                *(uint16_u *)&local_87[61] = 0;
                sub_140a914d0(((struct s_14013ca70_0 *)(local_f8)), ((struct s_1400044d0_32 *)(local_168)), 1);
                local_198 = *(uint128_t *)(a1->f0x70_64 + 112);
                sub_144dc3790(&local_198, local_178);
                a1->f0x28_f32 = v14->f0x28_f32 - *(float_u *)&local_178[8] + a1->f0x28_f32 + *(float_u *)&local_168[8];
            }
        }
    }
    return;
}

void sub_1416bcbf0(struct class_14653d470 *a1)
{
    void *v1, *v2, *v7;
    uint128_t v3;
    struct s_1416bcbf0_33 *v4;
    uint64_t v5;
    uint32_t v6, v9, v10, v12;
    struct s_1416bcbf0_34 *v8;
    uint8_t v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    }
    v2 = ((char *)((void *)a1)) + 48;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        *(uint128_t *)v2 = *(uint128_t *)v1;
    } else {
        v4 = (struct s_1416bcbf0_33 *)sub_144f20050(*(uint32_u *)(a1->f0x70_64 + 156));
        if (v4 == NULL) {
            *(uint128_t *)v2 = *(uint128_t *)v1;
        } else {
            v5 = v4->f0x8_64;
            v6 = a1->f0x60_32;
            local_68 = v3;
            v7 = (void *)(v5 & 0xfffffffffffffff0);
            v8 = (struct s_1416bcbf0_34 *)sub_141375150(((struct s_1400016d0_33 *)(v7)), &local_68, 0x104002410, v6);
            if (v8 == NULL) {
                a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
                v9 = *(uint32_u *)&g_14a952bc8;
                *(uint32_u *)&g_14a952bc8 = v9 + 1;
                if (v9 > 255) {
                    *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
                    return;
                }
                local_58 = *(uint128_t *)v2;
                sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v9 << 5))), ((struct s_1400016d0_33 *)(v7)), &local_58, 0x104002410);
                return;
            }
            if (v8->f0x104_8 == 2) {
                v10 = *(uint32_u *)&g_14abbef40;
            } else {
                v10 = 0;
            }
            a1->f0x60_32 = v10;
            v11 = v8->f0x104_8;
            if (v8->f0xfc_32 == 0 && v11 != 2) {
                v8->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            if (v11 != 1) {
                if (v11 == 2) {
                    return;
                }
                *(uint128_t *)v2 = *(uint128_t *)v1;
            }
        }
    }
    v12 = *(uint32_u *)&g_14abbef40;
    a1->f0xf8_32 = v12;
    a1->f0xfc_32 = v12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}
