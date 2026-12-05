#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449b9ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14013ff80.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402898c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1404b7d40.h"
#include "unsorted/14066f0d0.h"
#include "unsorted/1407b96d0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140acd4e0.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1412c7810.h"
#include "unsorted/1415a7a50.h"
#include "unsorted/1416f8420.h"
#include "unsorted/141908840.h"
#include "unsorted/141945420.h"
#include "unsorted/1419d00d0.h"
#include "unsorted/141a49660.h"
#include "unsorted/141ca7820.h"
#include "unsorted/14253ae00.h"
#include "unsorted/1431ad220.h"
#include "unsorted/143832800.h"
#include "unsorted/143832820.h"
#include "unsorted/143832840.h"
#include "unsorted/144997250.h"
#include "unsorted/1449b2f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec0fc0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450a6ff0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145299790.h"
#include "unsorted/1452d2970.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14546c910.h"
#include "unsorted/145647140.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/145770cd0.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

struct class_1466b0ca0 *class_1466b0ca0::deleting_dtor(uint32_t a2)
{
    struct s_1449b9ce0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1449be5e0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466b0ca0 *class_1466b0ca0::vf4()
{
    struct s_1449b9db0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b0ca0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466b0ca0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b0ca0 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x250_32, this->f0x254_32, 0xbf800000);
            *(uint32_u *)(((char *)((void *)v8)) + 636) = this->f0x27c_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466b0ca0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449b9f50_1 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_1449b9f50_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449ba400(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449b9f50((uint16_t)this->f0x250_32, v1);
            }
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449ba490(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449ba440(this);
            }
            break;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449ba720(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449ba5e0(this);
            }
            break;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_1449b9f50(uint64_t a1, struct s_1449b9f50_1 *a2)
{
    struct s_1449b9f50_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39, v45, v46,
        v47;
    bool v5, v19, v26, v33, v40, v48;
    void *v7, *v8;
    struct s_141154e20_0 *v10;
    uint8_t v11;
    struct s_1449b9f50_33 *v12;
    uint32_t v13, v14, v15, v20, v21, v22, v27, v28, v29, v34, v35, v36, v42, v43, v44;
    struct s_1449b9f50_34 *v41;
    uint64_t local_28;

    if (((uint8_t)(((uint32_t)a1 & 0x20) >> 5) | (uint8_t)sub_144dd09f0(a2->f0x9c_32)) != 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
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
            ((struct class_1466b2780 *)((struct class_1466b2780 *)v8))->ctor();
            local_28 = 0;
            v9 = sub_1408a52a0(a2, &local_28);
            v10 = (struct s_141154e20_0 *)local_28;
            if (((uint8_t)v9 & (v10 != NULL)) != 0) {
                v11 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v8)) + 208) << 21) >> 21));
                if (v11 <= 3) {
                    switch ((uint64_t)v11) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v10, ((struct class_1466a9750 *)(v8))) != 0) {
                            return;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v13 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                        v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                        v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                        v16 = v12->f0x20_64;
                        v12->f0x10_32 = v12->f0x10_32 - 1;
                        v17 = v15 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
                            v18 = v12->f0x20_64;
                            v19 = v16 == v18;
                            v12->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                            if (v19) break;
                            v16 = v19 ? v16 : v18;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v10, v8) != 0) {
                            return;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v20 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                        v21 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                        v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                        v23 = v12->f0x20_64;
                        v12->f0x10_32 = v12->f0x10_32 - 1;
                        v24 = v22 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v12->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
                            v25 = v12->f0x20_64;
                            v26 = v23 == v25;
                            v12->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                            if (v26) break;
                            v23 = v26 ? v23 : v25;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v10, v8) != 0) {
                            return;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v27 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                        v28 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                        v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                        v30 = v12->f0x20_64;
                        v12->f0x10_32 = v12->f0x10_32 - 1;
                        v31 = v29 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v12->f0x28_64 + (v31 << 2)) = ((uint32_t)v30 & 0x1ffff) | (v29 & 0xfffe0000);
                            v32 = v12->f0x20_64;
                            v33 = v30 == v32;
                            v12->f0x20_64 = v33 ? ((v30 & 0xffffffff00000000) + 0x100000000) | v31 : v32;
                            if (v33) break;
                            v30 = v33 ? v30 : v32;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v10, ((struct class_1466a9750 *)(v8))) != 0) {
                            return;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v34 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                        v35 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                        v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                        v37 = v12->f0x20_64;
                        v12->f0x10_32 = v12->f0x10_32 - 1;
                        v38 = v36 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v12->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
                            v39 = v12->f0x20_64;
                            v40 = v37 == v39;
                            v12->f0x20_64 = v40 ? ((v37 & 0xffffffff00000000) + 0x100000000) | v38 : v39;
                            if (v37 != v39) {
                                v37 = v40 ? v37 : v39;
                            } else {
                                break;
                            }
                        }
                        break;
                    default:
                        __unreachable();
                    }
                    if (v12->f0x18_64 == 0) {
                        return;
                    }
                    sub_140189080(v12, v8);
                    return;
                }
            }
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
            v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v42 = ((uint64_t)v8 - v41->f0x0_64) / v41->f0x8_32;
            v43 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
            v44 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
            v45 = v41->f0x20_64;
            v41->f0x10_32 = v41->f0x10_32 - 1;
            v46 = v44 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v41->f0x28_64 + (v46 << 2)) = ((uint32_t)v45 & 0x1ffff) | (v44 & 0xfffe0000);
                v47 = v41->f0x20_64;
                v48 = v45 == v47;
                v41->f0x20_64 = v48 ? ((v45 & 0xffffffff00000000) + 0x100000000) | v46 : v47;
                if (v45 != v47) {
                    v45 = v48 ? v45 : v47;
                } else {
                    break;
                }
            }
            if (v41->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v41, v8); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1449ba400(struct class_1466b0ca0 *a1, struct s_1449ba400_1 *a2)
{
    if ((a1->f0x250_8 & 0x20) == 0) {
        if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
            return;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
}

void sub_1449ba440(struct class_1466b0ca0 *a1)
{
    uint8_t local_28[24];

    sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), local_28);
    if ((uint8_t)sub_1407b96d0(local_28, ((char *)((void *)a1)) + 628, 6.0f, 0, 1) == 0) {
        a1->f0x274_32 = 0;
    }
    return;
}

void sub_1449ba490(struct class_1466b0ca0 *a1, struct s_1449ba490_1 *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), &local_88);
    sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), &local_78);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v1 = v_fsub32x4(local_78, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    if (a1->f0x15c_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)))) {
        if ((a1->f0x250_8 & 0x40) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
        if ((a1->f0x142_8 & 2) == 0) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
    }
    sub_144fcf970(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_142357a50_3 *)(&local_78)));
    local_48 = local_88;
    sub_1449ba9b0(a1, a2, &local_48, ((struct s_140006c10_32 *)(&local_78)));
    sub_1456b8eb0(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_141d67db0_33 *)(&local_78)));
    return;
}

void sub_1449ba5e0(struct class_1466b0ca0 *a1)
{
    float v1, v2, v4;
    uint128_t v3, v5;
    struct s_1449ba5e0_32 *v6;
    uint64_t v7, v8, v9, v11;
    bool v10;
    void *v12, *v13;

    v1 = a1->f0x278_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    a1->f0x278_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v13))->ctor(0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0); return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}

void sub_1449ba720(struct class_1466b0ca0 *a1, struct s_1449ba720_1 *a2)
{
    uint32_t v1;
    float v2, v4, v6, v7, v9, v27;
    uint128_t v3, v5, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_1449ba720_32 *v11;

    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 519) == 0) {
        return;
    }
    v1 = a2->f0x50_32;
    v2 = a2->f0x54_f32;
    v3 = atan2f(v2, v1);
    v4 = a1->f0x278_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
    v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v3) + v4;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    if (!(0.05f > as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), insert128(v5, as_u32(v6), 0, 32), v10), v10)))) {
        v11 = (struct s_1449ba720_32 *)sub_144dd0a10(a2->f0x9c_32);
        v12 = v_shuffle32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)as_u32(v2), 0, 4, -1, -1), (uint128_t)v1, 0, 1, -1, 4);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = (uint32_t)as_u128(cosf(v4));
        v19 = v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 0, 1, 6, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
        v26 = v_shuffle64x2(v25, v25, 1, 2);
        v27 = as_f32((uint32_t)v26) * 1.5707964f;
        v11->f0x74_32 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v27)), 0, 32));
    } else if ((a1->f0x142_8 & 2) == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    return;
}

void sub_1449ba9b0(struct class_1466b0ca0 *a1, struct s_1449ba9d0_1 *a2, void *a3, struct s_1449bae00_2 *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1449ba9d0(a1, a2, ((struct s_1400044d0_32 *)(&local_18)), a4);
    return;
}

void sub_1449ba9d0(struct class_1466b0ca0 *a1, struct s_1449ba9d0_1 *a2, struct s_1449ba9d0_2 *a3, struct s_1449bae00_2 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v35;
    float v24, v25, v26, v34;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)a3;
    ((void (*)(FD_ANYARGS))sub_1449bad20)(a1, a2, &local_88,   &v1);
    a3->f0x8_32 = v1;
    sub_1449badf0(a1, a2, a3);
    a3->f0x8_f32 = f32_min_x86(a1->f0x274_f32, a3->f0x8_f32);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_d8);
    v3 = *(uint128_t *)a3;
    v4 = local_98;
    v5 = v_fsub32x4(v3, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8))) > 0.0f)) {
        v11 = 0;
    } else {
        v12 = a1->f0x1d4_32;
        v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v8), v_fmul32x4(v10, v5), v2));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13) & v_fcmp_olt32x4(0, v16), v2), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = (uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < -1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbf000000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v20)), -0.5f, 0.5f)), 0, 32));
        v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0)), local_d8, v13);
    }
    if ((a1->f0x250_8 & 1) != 0 && 0.0f > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))) {
        v22 = v_fsub32x4(v4, v3);
        v23 = v_fmul32x4(v11, v11);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2) & 0x7fffffff);
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24)) / v26 > *(float_u *)&g_14a01b244) {
            v27 = v_shuffle32x4(v11, v11, 0, 1, -1, 4);
            v28 = v_shuffle32x4(v3, v4, 4, 5, 2, 3);
            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmuladd32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 1, 6, 4));
            v34 = v26 * 0.2f;
            v35 = (uint32_t)~(int32_t)-(int32_t)(1.0f < v34) & as_u32(1.0f - v34);
            v11 = v_fmuladd32x4(v_fsub32x4(v3, v33), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(v33, v4));
        }
    }
    local_a8 = v11;
    local_b8 = *(uint128_t *)a3;
    sub_1449bae00(a1, a2, a4, &local_b8, ((uint64_t)(&local_a8)));
    return;
}

void sub_1449bad20(struct class_1466b0ca0 *a1, struct s_1449bad20_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_58);
    v1 = *(uint128_t *)a3;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_48);
    v2 = local_48;
    local_78 = v1;
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    sub_1449bc840(a1, a2, ((uint64_t)(local_58)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32), ((uint64_t)(&local_78)));
    return;
}

void sub_1449badf0(struct class_1466b0ca0 *a1, struct s_1449bb5e0_1 *a2, void *a3)
{
    if ((a1->f0x250_8 & 4) == 0) {
        sub_1449bb5e0(a1, a2, a3); return;
    }
    return;
}

void sub_1449bae00(struct class_1466b0ca0 *a1, struct s_1449bae00_1 *a2, struct s_1449bae00_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v59, v60, v61, v62, v63, v64, v65, v66, v68, v72, v73, v74, v76,
        v80, v81, v87, v88, v89, v90, v91;
    uint32_t v4, v38;
    struct s_1449bae00_32 *v5;
    float v15, v34, v35, v37, v54, v55, v56, v57, v58, v67, v69, v70, v71, v75, v77, v78, v79, v82, v83,
        v84, v85, v86, v92, v93;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (void *)a5;
    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_f8);
    v2 = ((char *)((void *)a2)) + 80;
    v3 = *(uint128_t *)v2;
    v4 = a2->f0x9c_32;
    v5 = (struct s_1449bae00_32 *)sub_144dd0a10(v4);
    v6 = v_fsub32x4(*(uint128_t *)a4, local_f8);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_shuffle64x2(v6, v6, 1, 2);
    v9 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), v3), 0, 0, 1, 2, 7);
    v15 = as_f32(rsqrtss((uint32_t)v13));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v13), 0.5f), v15, v15) * as_f32((uint32_t)v13)), 0, 32);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), local_108);
    v19 = v_shuffle32x4(v3, v3, 0, 1, -1, 4);
    *(uint32_u *)&local_108[8] = 0;
    v20 = v_fmul32x4((uint128_t)(uint64_t)v3, *(uint128_u *)local_108);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
    v26 = v_shuffle32x4((uint128_t)*(uint64_u *)v1, (uint128_t)*(uint32_u *)v1, 0, 1, 5, 4);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v25, v25, 1, 2, 4, 7)));
    v33 = v_shuffle64x2(v32, v32, 1, 2);
    v34 = as_f32((uint32_t)v33) * 1.5707964f;
    v5->f0x74_32 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < -0.5f), 0, 32), v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), 0xbfc90fdb, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v34)), 0, 32)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_138);
    v35 = *(float_u *)&g_14a01b234;
    local_148 = v18;
    v36 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), v_select32x4(insert128(0xc1200000, (uint32_t)-(int32_t)(-10.0f < as_f32((uint32_t)v8)), 0, 32), (uint128_t)as_u32(f32_fma(-v35, *(float_u *)&local_138[8], as_f32((uint32_t)v8))), v8), v8);
    v37 = as_f32((uint32_t)v36) * 0.1f;
    v5->f0x94_32 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32));
    if (a1->f0x15c_f32 > as_f32((uint32_t)v18)) {
        v38 = 0;
    } else {
        v39 = *(uint128_t *)v2;
        v40 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        local_158 = v20;
        v41 = v_fmul32x4(v39, v39);
        v42 = v_fcmp_olt32x4(v40, 0);
        v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = rsqrtps(v44);
        v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
        v47 = v_select32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46);
        v48 = a2->f0x58_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = rcpps(v47);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v49);
        v52 = rcpps(v51);
        v53 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v54 = as_f32((uint32_t)v_select32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v51));
        v55 = v54 * v54;
        v56 = v55 * v55;
        v57 = f32_fma(v56 * v56 * v54, f32_fma(v55, f32_fma(v55, f32_fma(v55, f32_fma(v55, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v55 * v54, f32_fma(v55, f32_fma(v55, -0.142089f, 0.19993551f), -0.33333147f), as_f32((((uint32_t)v51 & 0x80000000) | 0x3fc90fdb) & (uint32_t)v53) + v54));
        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v46)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v57 + as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v57), 0, 32))) & 0x7fffffff) * 57.295776f;
        if (!(v58 > *(float_u *)&g_14a01b238)) {
            v59 = *(uint128_t *)a4;
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fsub32x4(v_fcmp_olt32x4(0, v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), v3);
            v65 = v_shuffle64x2(v64, v64, 1, 2);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_118);
            v66 = local_118;
            v67 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
            v68 = v_fmul32x4(v66, v66);
            v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
            v70 = as_f32(rsqrtss(as_u32(v69)));
            v71 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v69) & as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * v69, 0.5f), v70, v70) * v69)), 0.2f, -1.0f);
            v72 = insert128(v65, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71))), f32_fma(as_f32((uint32_t)v65), 10.0f, v67), v67) * -0.7853982f), 0, 32);
            v73 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
            v20 = local_158;
        } else {
            v74 = v_shuffle64x2(v3, v3, 1, 2);
            v72 = insert128(v74, as_u32(as_f32((uint32_t)v74) * -0.7853982f), 0, 32);
            v73 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
            v20 = local_158;
        }
        v38 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < -1.5707964f), 0, 32), v73, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v72))), 0, 32));
    }
    v5->f0x54_32 = v38;
    v75 = a1->f0x1d4_f32;
    if ((a1->f0x250_8 & 8) != 0) {
        v76 = (uint128_t)as_u32(v75);
    } else {
        v77 = a1->f0x27c_f32;
        if (!(v77 > 0.0f)) {
            v76 = (uint128_t)as_u32(v75);
        } else {
            v76 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_max_x86(as_f32((uint32_t)local_148) - a1->f0x280_f32, 0.0f) / v77) * v75), 0, 32);
        }
    }
    v78 = a1->f0x268_f32;
    v79 = *(float_u *)&g_14a01b224;
    if (v79 > v78) {
        v80 = *(uint128_t *)local_138;
        v81 = v_fmul32x4(v80, v80);
        v82 = *(float_u *)&g_14a01b22c;
        v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
        v84 = as_f32(rsqrtss(as_u32(v83)));
        v85 = *(float_u *)&g_14a01b228;
        v86 = (v78 - v85) / f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v83) & as_u32(f32_fma(f32_fma(v84 * v84 * v83, -0.5f, 0.5f), v84, v84) * v83)), *(float_u *)&g_14a01b240, v79 - v85);
        v76 = insert128(0x40a00000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86))), f32_min_x86(5.0f, as_f32((uint32_t)v76)) - v82, v82)), 0, 32);
    }
    v87 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > 0.0f)) {
        v89 = 0;
        a3->f0xc_32 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v89))), 0, 32));
        return;
    }
    v90 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
    v93 = as_f32((uint32_t)v76) - v92;
    if (!(v93 > 0.0f)) {
        v89 = insert128(v76, as_u32(v93 * 0.2f), 0, 32);
    } else if (!(2.0f > v92)) {
        if (!(10.0f > v92)) {
            v89 = insert128(v76, as_u32(v93 * 0.5f), 0, 32);
        } else {
            v89 = insert128(v76, as_u32(v93 * 0.125f), 0, 32);
        }
    } else {
        v89 = insert128(v76, as_u32(v93 * 0.25f), 0, 32);
    }
    a3->f0xc_32 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v89))), 0, 32));
    return;
}

__regs_t sub_1449bb5e0(struct class_1466b0ca0 *a1, struct s_1449bb5e0_1 *a2, void *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v25, v26, v27, v37, v38,
        v39, v44, v45, v46, v47, v48, v50, v51, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v73, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v153, v154, v155, v156, v157, v160, v161, v162, v163, v170, v171, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184;
    struct s_1449bb5e0_32 *v10, *v96, *v101, *v106, *v111, *v116;
    uint32_t v12, v22, v24, v33, v41, v120, v128, v136, v144;
    void *v13, *v19, *v23, *v34, *v42, *v56;
    uint8_t v20, v35, v43, v152;
    struct s_1449bb5e0_34 *v21, *v102;
    float v28, v29, v30, v31, v36, v49, v52, v54, v71, v72, v74, v78, v118, v119, v158, v159, v172, v173;
    struct s_1449bb5e0_35 *v32, *v107;
    struct s_1449bb5e0_36 *v40, *v112;
    uint64_t v53, v55, v98, v99, v100, v103, v104, v105, v108, v109, v110, v113, v114, v115, v164, v165,
        v166, v168, v169, v185, v186, v187, v188;
    struct s_1449bb5e0_33 *v97;
    struct s_1449bb5e0_37 *v117;
    v256_t v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135, v137, v138,
        v139, v140, v141, v142, v143, v145, v146, v147, v148, v149, v150, v151;
    struct s_1449bb5e0_42 *v167;
    uint8_t local_27fc[4];
    uint128_t local_27f8;
    uint128_t local_27e8;
    uint128_t local_27d8;
    uint128_t local_27c8;
    uint8_t local_27b8[40];
    uint8_t local_2790[1256];
    uint8_t local_22a8[40];
    uint8_t local_2280[1133];
    uint8_t local_1e08[400];
    uint8_t local_1c78[572];
    uint8_t local_1a38[40];
    uint8_t local_1a10[1133];
    uint8_t local_1598[400];
    uint8_t local_1408[572];
    uint8_t local_11c8[40];
    uint8_t local_11a0[1133];
    uint8_t local_d28[400];
    uint8_t local_b98[572];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    local_27d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_27d8, &local_27c8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_27e8);
    v1 = local_27e8;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)a2, local_22a8,   &v7);
    v8 = *(uint32_u *)&local_22a8[20];
    v9 = local_27c8;
    v10 = (struct s_1449bb5e0_32 *)a1->f0x258_64;
    v11 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v9);
    if (v10->f0x20_32 == 4) {
        if (v10->f0x48_32 == 4 && v10->f0x70_32 == 4) {
            if (v10->f0x98_32 == 4) {
                v12 = *(uint32_u *)(v10->f0x0_64 + 32);
                v13 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v14 = v_fsub32x4(*(uint128_t *)a3, v9);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = ((char *)(v13)) + ((uint32_t)(uint16_t)v12 << 4);
                if (*(uint16_u *)(((char *)(v19)) + 8) != (uint16_t)(v12 >> 16)) {
                    v20 = 0;
                } else if (*(uint64_u *)v19 != 0) {
                    v20 = 1;
                } else {
                    v20 = 0;
                }
                v21 = (struct s_1449bb5e0_34 *)v10->f0x28_64;
                v22 = v21->f0x20_32;
                v23 = ((char *)(v13)) + ((uint32_t)(uint16_t)v22 << 4);
                if (*(uint16_u *)(((char *)(v23)) + 8) != (uint16_t)(v22 >> 16) || *(uint64_u *)v23 == 0) {
                    v24 = 0x447a0000;
                } else {
                    v25 = v_fsub32x4(v11, *(uint128_u *)v21);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    v29 = as_f32(rsqrtss(as_u32(v28)));
                    v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
                }
                a1->f0x268_32 = v24;
                v30 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17));
                v31 = v30 * v30;
                v32 = (struct s_1449bb5e0_35 *)v10->f0x50_64;
                v33 = v32->f0x20_32;
                v34 = ((char *)(v13)) + ((uint32_t)(uint16_t)v33 << 4);
                if (*(uint16_u *)(((char *)(v34)) + 8) != (uint16_t)(v33 >> 16) || *(uint64_u *)v34 == 0) {
                    v35 = 0;
                    v36 = v31;
                } else {
                    v37 = v_fsub32x4(*(uint128_t *)v32, v11);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v35 = 1;
                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                }
                v40 = (struct s_1449bb5e0_36 *)v10->f0x78_64;
                v41 = v40->f0x20_32;
                v42 = ((char *)(v13)) + ((uint32_t)(uint16_t)v41 << 4);
                if (*(uint16_u *)(((char *)(v42)) + 8) != (uint16_t)(v41 >> 16) || *(uint64_u *)v42 == 0) {
                    v43 = 0;
                } else {
                    v44 = v_fsub32x4(*(uint128_t *)v40, v11);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v43 = 1;
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_22a8);
                v47 = *(uint128_t *)local_22a8;
                v48 = v_fmul32x4(v47, v47);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 4.0f) {
                    if ((v35 & v43) != 1) {
                        if (v35 == v43) goto L_b24;
                    } else if ((v20 & (v35 == v43)) != 0) goto L_b24;
                    v49 = f32_min_x86(v36, v31);
                    v50 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v51 = a2->f0x50_32;
                    v52 = a2->f0x54_f32;
                    v53 = *(uint64_u *)atan2f;
                    v54 = as_f32(rsqrtss(as_u32(v49)));
                    v55 = v31 > v36 ? (uint64_t)80 : 120;
                    v56 = *(ptr_u *)(a1->f0x258_64 + v55);
                    *(float_u *)local_27fc = v54 * -0.5f * f32_fma(v54, v49 * v54, -3.0f);
                    v57 = v_fsub32x4(*(uint128_t *)v56, v9);
                    v58 = v_shuffle32x4(v57, v57, 0, 1, -1, 4);
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = rsqrtps(v61);
                    v63 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62);
                    v64 = v_fcmp_olt32x4(0, v61) & v_fmul32x4(v63, v58);
                    v65 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = rsqrtps(v67);
                    v69 = v_fmul32x4(v68, v68);
                    v70 = ((fn_t)v53)(80, v55, v69, v63);
                    v71 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 7, 7))) & 0x40c90fdb) + (as_f32((uint32_t)v70) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) - as_f32((uint32_t)((fn_t)v53)(v52, v51)));
                    v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v73 = fmodf(v72 + v71, 6.2831855f);
                    v74 = as_f32((uint32_t)v73) - v72;
                    v75 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v73, as_u32(v74), 0, 32));
                    v76 = v_shuffle32x4(v_fmul32x4(v64, v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v69, v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68))), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))), v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75)) * f32_min_x86(1.0f, *(float_u *)local_27fc);
                    v79 = *(uint128_t *)a3;
                    v80 = (uint128_t)as_u32(v78 * 0.63661975f);
                    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                    v82 = (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, v82));
                    v84 = v_sitof32x4(v83);
                    v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0)));
                    v86 = v_fmul32x4(v85, v85);
                    v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
                    v89 = v83 & u128(0x100000001, 0x100000001);
                    v90 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
                    v91 = v_select32x4(v_sub32x4(0, v89), v88, v87);
                    v92 = v_fmul32x4(v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v79);
                    v93 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), v79);
                    v94 = v_shuffle32x4(v93, v93, 1, 0, 7, 7);
                    v95 = v_fadd32x4(v92, v94);
                    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v94, v92), v95, 0, 4, 1, 5), v_shuffle32x4(v79, v95, 2, 1, 5, 7), 2, 1, 4, 6);
                }
            L_b24:
                v96 = (struct s_1449bb5e0_32 *)a1->f0x258_64;
                sub_144e71130(v96->f0x18_32);
                v96->f0x1e_16 = 0;
                v96->f0x20_32 = 0;
                v97 = (struct s_1449bb5e0_33 *)v96->f0x0_64;
                if (v97 != NULL) {
                    memset(v97, 0, (uint32_t)v96->f0x1c_16 << 6);
                    if (v96->f0x1c_16 != 0) {
                        v98 = 0;
                        v99 = 42;
                        do {
                            v98 = v98 + 1;
                            v100 = v96->f0x0_64 + v99;
                            *(uint64_u *)(v100 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v100 = 0;
                            *(uint16_u *)(v100 - 2) = 0xffff;
                            v99 = v99 + 64;
                        } while (v98 < v96->f0x1c_16);
                    }
                }
                v101 = (struct s_1449bb5e0_32 *)a1->f0x258_64;
                sub_144e71130(v101->f0x40_32);
                v101->f0x46_16 = 0;
                v101->f0x48_32 = 0;
                v102 = (struct s_1449bb5e0_34 *)v101->f0x28_64;
                if (v102 != NULL) {
                    memset(v102, 0, (uint32_t)v101->f0x44_16 << 6);
                    if (v101->f0x44_16 != 0) {
                        v103 = 0;
                        v104 = 42;
                        do {
                            v103 = v103 + 1;
                            v105 = v101->f0x28_64 + v104;
                            *(uint64_u *)(v105 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v105 = 0;
                            *(uint16_u *)(v105 - 2) = 0xffff;
                            v104 = v104 + 64;
                        } while (v103 < v101->f0x44_16);
                    }
                }
                v106 = (struct s_1449bb5e0_32 *)a1->f0x258_64;
                sub_144e71130(v106->f0x68_32);
                v106->f0x6e_16 = 0;
                v106->f0x70_32 = 0;
                v107 = (struct s_1449bb5e0_35 *)v106->f0x50_64;
                if (v107 != NULL) {
                    memset(v107, 0, (uint32_t)v106->f0x6c_16 << 6);
                    if (v106->f0x6c_16 != 0) {
                        v108 = 0;
                        v109 = 42;
                        do {
                            v108 = v108 + 1;
                            v110 = v106->f0x50_64 + v109;
                            *(uint64_u *)(v110 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v110 = 0;
                            *(uint16_u *)(v110 - 2) = 0xffff;
                            v109 = v109 + 64;
                        } while (v108 < v106->f0x6c_16);
                    }
                }
                v111 = (struct s_1449bb5e0_32 *)a1->f0x258_64;
                ((void (*)(FD_ANYARGS))sub_144e71130)(v111->f0x90_32,   &v7);
                v111->f0x96_16 = 0;
                v111->f0x98_32 = 0;
                v112 = (struct s_1449bb5e0_36 *)v111->f0x78_64;
                if (v112 != NULL) {
                    memset(v112, 0, (uint32_t)v111->f0x94_16 << 6);
                    if (v111->f0x94_16 == 0) {
                        v7 = __clobbered_xmm0;
                    } else {
                        v113 = 0;
                        v114 = 42;
                        do {
                            v113 = v113 + 1;
                            v115 = v111->f0x78_64 + v114;
                            *(uint64_u *)(v115 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v115 = 0;
                            *(uint16_u *)(v115 - 2) = 0xffff;
                            v114 = v114 + 64;
                        } while (v113 < v111->f0x94_16);
                        v7 = __clobbered_xmm0;
                    }
                }
            }
        }
    }
    v116 = (struct s_1449bb5e0_32 *)a1->f0x258_64;
    if (v116->f0x20_32 == 3 || v116->f0x48_32 == 3 || v116->f0x70_32 == 3 || v116->f0x98_32 == 3) {
        return __regs(  (uint64_t)v116,   v7);
    }
    v117 = (struct s_1449bb5e0_37 *)sub_144da0df0(a2->f0x9c_32);
    v118 = *(float_u *)&g_14a01b230;
    v119 = v118 + *(float_u *)&g_14a4a77a0;
    *(uint32_u *)local_27fc = v117->f0x28_32;
    *(uint32_u *)&local_1e08[368] = 0;
    *(uint128_u *)&local_1e08[376] = 0;
    *(ptr_u *)&local_1e08[392] = local_1c78;
    *(uint32_u *)&local_1e08[384] = 6;
    *(uint64_u *)&local_1c78[48] = 128;
    *(uint32_u *)&local_1c78[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_27b8)));
    if (*(uint8_t *)(*(uint64_u *)local_27b8 + 30) != 3) {
        memcpy(local_22a8, local_27b8, 1296);
    } else {
        v120 = *(uint32_u *)&local_27b8[36];
        *(v256_u *)local_22a8 = *(v256_u *)local_27b8;
        *(uint64_u *)&local_22a8[32] = 256;
        if (v120 != 0) {
            if (v120 >= 257) {
                *(uint32_u *)&local_22a8[32] = v120;
            }
            memcpy(local_2280, local_2790, (uint64_t)v120 << 2);
            *(uint32_u *)&local_22a8[36] = v120;
        }
        v121 = *(v256_u *)&local_2790[1056];
        v122 = *(v256_u *)&local_2790[1088];
        v123 = *(v256_u *)&local_2790[1024];
        v124 = *(v256_u *)&local_2790[1144];
        *(v256_u *)&local_2280[1101] = *(v256_u *)&local_2790[1101];
        *(v256_u *)&local_2280[1088] = v122;
        *(v256_u *)&local_2280[1056] = v121;
        v125 = *(v256_u *)&local_2790[1176];
        v126 = *(v256_u *)&local_2790[1208];
        v127 = *(v256_u *)&local_2790[1224];
        *(v256_u *)&local_2280[1024] = v123;
        *(v256_u *)local_1e08 = v124;
        *(v256_u *)&local_1e08[64] = v126;
        *(v256_u *)&local_1e08[32] = v125;
        *(v256_u *)&local_1e08[80] = v127;
    }
    *(ptr_u *)local_22a8 = local_1e08;
    *(uint32_u *)&local_1598[368] = 0;
    *(uint128_u *)&local_1598[376] = 0;
    *(ptr_u *)&local_1598[392] = local_1408;
    *(uint32_u *)&local_1598[384] = 6;
    *(uint64_u *)&local_1408[48] = 128;
    *(uint32_u *)&local_1408[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_27b8)));
    if (*(uint8_t *)(*(uint64_u *)local_27b8 + 30) != 3) {
        memcpy(local_1a38, local_27b8, 1296);
    } else {
        *(v256_u *)local_1a38 = *(v256_u *)local_27b8;
        v128 = *(uint32_u *)&local_27b8[36];
        *(uint64_u *)&local_1a38[32] = 256;
        if (v128 != 0) {
            if (v128 >= 257) {
                *(uint32_u *)&local_1a38[32] = v128;
            }
            memcpy(local_1a10, local_2790, (uint64_t)v128 << 2);
            *(uint32_u *)&local_1a38[36] = v128;
        }
        v129 = *(v256_u *)&local_2790[1056];
        v130 = *(v256_u *)&local_2790[1088];
        v131 = *(v256_u *)&local_2790[1024];
        v132 = *(v256_u *)&local_2790[1144];
        *(v256_u *)&local_1a10[1101] = *(v256_u *)&local_2790[1101];
        *(v256_u *)&local_1a10[1088] = v130;
        *(v256_u *)&local_1a10[1056] = v129;
        v133 = *(v256_u *)&local_2790[1176];
        v134 = *(v256_u *)&local_2790[1208];
        v135 = *(v256_u *)&local_2790[1224];
        *(v256_u *)&local_1a10[1024] = v131;
        *(v256_u *)local_1598 = v132;
        *(v256_u *)&local_1598[64] = v134;
        *(v256_u *)&local_1598[32] = v133;
        *(v256_u *)&local_1598[80] = v135;
    }
    *(ptr_u *)local_1a38 = local_1598;
    *(uint32_u *)&local_d28[368] = 0;
    *(uint128_u *)&local_d28[376] = 0;
    *(ptr_u *)&local_d28[392] = local_b98;
    *(uint32_u *)&local_d28[384] = 6;
    *(uint64_u *)&local_b98[48] = 128;
    *(uint32_u *)&local_b98[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_27b8)));
    if (*(uint8_t *)(*(uint64_u *)local_27b8 + 30) != 3) {
        memcpy(local_11c8, local_27b8, 1296);
    } else {
        *(v256_u *)local_11c8 = *(v256_u *)local_27b8;
        v136 = *(uint32_u *)&local_27b8[36];
        *(uint64_u *)&local_11c8[32] = 256;
        if (v136 != 0) {
            if (v136 >= 257) {
                *(uint32_u *)&local_11c8[32] = v136;
            }
            memcpy(local_11a0, local_2790, (uint64_t)v136 << 2);
            *(uint32_u *)&local_11c8[36] = v136;
        }
        v137 = *(v256_u *)&local_2790[1056];
        v138 = *(v256_u *)&local_2790[1088];
        v139 = *(v256_u *)&local_2790[1024];
        v140 = *(v256_u *)&local_2790[1144];
        *(v256_u *)&local_11a0[1101] = *(v256_u *)&local_2790[1101];
        *(v256_u *)&local_11a0[1088] = v138;
        *(v256_u *)&local_11a0[1056] = v137;
        v141 = *(v256_u *)&local_2790[1176];
        v142 = *(v256_u *)&local_2790[1208];
        v143 = *(v256_u *)&local_2790[1224];
        *(v256_u *)&local_11a0[1024] = v139;
        *(v256_u *)local_d28 = v140;
        *(v256_u *)&local_d28[64] = v142;
        *(v256_u *)&local_d28[32] = v141;
        *(v256_u *)&local_d28[80] = v143;
    }
    *(ptr_u *)local_11c8 = local_d28;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_27b8)));
    if (*(uint8_t *)(*(uint64_u *)local_27b8 + 30) != 3) {
        memcpy(local_958, local_27b8, 1296);
    } else {
        *(v256_u *)local_958 = *(v256_u *)local_27b8;
        v144 = *(uint32_u *)&local_27b8[36];
        *(uint64_u *)&local_958[32] = 256;
        if (v144 != 0) {
            if (v144 >= 257) {
                *(uint32_u *)&local_958[32] = v144;
            }
            memcpy(local_930, local_2790, (uint64_t)v144 << 2);
            *(uint32_u *)&local_958[36] = v144;
        }
        v145 = *(v256_u *)&local_2790[1056];
        v146 = *(v256_u *)&local_2790[1088];
        v147 = *(v256_u *)&local_2790[1024];
        v148 = *(v256_u *)&local_2790[1144];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_2790[1101];
        *(v256_u *)&local_930[1088] = v146;
        *(v256_u *)&local_930[1056] = v145;
        v149 = *(v256_u *)&local_2790[1176];
        v150 = *(v256_u *)&local_2790[1208];
        v151 = *(v256_u *)&local_2790[1224];
        *(v256_u *)&local_930[1024] = v147;
        *(v256_u *)local_4b8 = v148;
        *(v256_u *)&local_4b8[64] = v150;
        *(v256_u *)&local_4b8[32] = v149;
        *(v256_u *)&local_4b8[80] = v151;
    }
    v152 = *(uint8_t *)local_27fc & 0x10;
    *(ptr_u *)local_958 = local_4b8;
    if (v152 != 0) {
        v118 = v119;
    }
    v153 = local_27e8;
    v154 = *(uint32_u *)&g_14a01b220;
    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)));
    v159 = as_f32(rsqrtss(as_u32(v158)));
    v160 = (uint128_t)as_u32(f32_max_x86(2.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v158) & as_u32(f32_fma(f32_fma(-0.5f, v159 * v159 * v158, 0.5f), v159, v159) * v158)) * v118));
    v161 = v_fmul32x4(v6, v_shuffle32x4(v160, v160, 0, 0, 0, 0));
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_27b8);
    v162 = *(uint32_u *)&local_27b8[16];
    v163 = *(uint32_u *)&local_27b8[16];
    v164 = (uint64_t)local_22a8;
    v165 = 0;
    v166 = 0;
    do {
        *(uint64_u *)(v164 + 1136) = 4;
        sub_140acd4e0(((struct s_140acd4e0_0 *)(v164)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        sub_1450a6ff0(((struct s_140095710_0 *)(v164)), ((struct class_1461f7650 *)(a2)));
        sub_144f65410(((struct s_140095710_0 *)(v164)), ((struct s_1400cb5a0_34 *)(a1->f0x258_64 + v165)));
        v167 = (struct s_1449bb5e0_42 *)sub_144febb80(((void *)(v164)));
        v168 = (uint32_t)v166;
        v167->f0x60_8 = 1;
        v169 = *(int32_u *)(g_14676f878 + (v168 << 2)) + (uint64_t)g_14676f878;
        switch (v168) {
        case 0:
            *(uint128_t *)local_27b8 = v11;
            local_27f8 = v155;
            *(uint128_t *)&local_27b8[16] = v_fmuladd32x4(v161, u128(0x4020000040200000, 0x4020000040200000), v11);
            goto continue_b81;
        case 1:
            v170 = local_27e8;
            v171 = v_fmul32x4(v170, v170);
            v172 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7)));
            v173 = as_f32(rsqrtss(as_u32(v172)));
            v174 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v172) & as_u32(f32_fma(f32_fma(v173 * v173 * v172, -0.5f, 0.5f), v173, v173) * v172)), *(float_u *)&g_14a01b240, *(float_u *)&g_14a01b224));
            v175 = v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)&a2->f0x50_32, v11);
            *(uint128_t *)local_27b8 = v11;
            local_27f8 = v155;
            *(uint128_t *)&local_27b8[16] = v175;
            goto continue_b81;
        case 2:
            v176 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v177 = v_fmul32x4(v176, v176);
            v178 = v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v176);
            break;
        case 3:
            v179 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v177 = v_fmul32x4(v179, v179);
            v178 = v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v179);
            break;
        default:
            __indirect_jump(__undef64(),   v167,   v169,   v164,   &local_27f8,   a2,   a1,   v165,   local_27b8,   v166,   g_14676f878);
        }
        v180 = v_shuffle32x4(v177, 0, 0, 1, 2, 7);
        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = rsqrtps(v182);
        v184 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v178, v_fmuladd32x4(v6, u128(0x4040000040400000, 0x4040000040400000), v11));
        local_27f8 = v155;
        *(uint128_t *)local_27b8 = v184;
        *(uint128_t *)&local_27b8[16] = v_fadd32x4(v161, v184);
    continue_b81:
        sub_1453159b0(v167, local_27b8, &local_27f8);
        sub_1400d0610(((struct s_140095710_0 *)(v164)), 1);
        v164 = v164 + 2160;
        v165 = v165 + 40;
        v166 = (uint32_t)v166 + 1;
    } while (v165 != 160);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v185 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v185 && v185 != 0) {
        sub_144d9c130(v185);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    *(uint64_u *)&local_b98[48] = 128;
    *(uint32_u *)&local_d28[388] = 0;
    v186 = *(uint64_u *)&local_d28[392];
    if ((uint64_t)local_b98 != v186 && v186 != 0) {
        sub_144d9c130(v186);
    }
    *(uint32_u *)&local_d28[384] = 6;
    *(uint64_u *)&local_d28[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_11c8)));
    *(uint64_u *)&local_1408[48] = 128;
    *(uint32_u *)&local_1598[388] = 0;
    v187 = *(uint64_u *)&local_1598[392];
    if ((uint64_t)local_1408 != v187 && v187 != 0) {
        sub_144d9c130(v187);
    }
    *(uint32_u *)&local_1598[384] = 6;
    *(uint64_u *)&local_1598[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1a38)));
    *(uint64_u *)&local_1c78[48] = 128;
    *(uint32_u *)&local_1e08[388] = 0;
    v188 = *(uint64_u *)&local_1e08[392];
    if ((uint64_t)local_1c78 != v188 && v188 != 0) {
        sub_144d9c130(v188);
    }
    *(uint32_u *)&local_1e08[384] = 6;
    *(uint64_u *)&local_1e08[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_22a8,   &v7,   &v116);
    return __regs(  (uint64_t)v116,   v7);
}

void sub_1449bc840(struct class_1466b0ca0 *a1, void *a2, uint64_t a3, float a4, uint64_t a5)
{
    void *v1, *v25, *v27, *v35, *v49, *v54, *v59, *v64, *v69, *v74, *v79, *v84, *v89, *v131, *v135, *v141,
        *v142, *v143, *v153, *v156;
    int32_t v2;
    uint128_t v3, v10, v12, v13, v14, v15, v16, v20, v37, v38, v41, v99, v100, v101, v102, v103, v132,
        v134, v155;
    uint8_t v4, v18, v29, v96, v98;
    struct s_1449bc840_32 *v5, *v23, *v48, *v53, *v58, *v63, *v68, *v73, *v78, *v83, *v88, *v93, *v117;
    uint64_t v6, v7, v8, v32, v45, v46, v47, v50, v51, v52, v55, v56, v57, v60, v61, v62, v65, v66, v67,
        v70, v71, v72, v75, v76, v77, v80, v81, v82, v85, v86, v87, v90, v91, v92, v94, v95, v97, v104,
        v105, v106, v108, v119, v122, v123, v124, v126, v136, v138, v139, v140, v144, v145, v146, v147,
        v149, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166;
    struct s_1449bc840_33 *v9;
    float v11, v17, v21, v30, v31, v36, v39, v40, v42, v43, v115, v129, v130, v133, v152, v154;
    bool v19, v28;
    uint32_t v22, v26, v34, v107;
    struct s_1449bc840_34 *v24, *v44, *v121, *v127, *v128;
    struct s_1449bc840_35 *v33;
    v256_t v109, v110, v111, v112, v113, v114;
    struct s_1449bc840_37 *v116;
    struct s_144f65500_0 *v118;
    int64_t v120;
    uint16_t v125, v148;
    struct s_1449bc840_39 *v137;
    struct s_1449bc840_41 *v150, *v151;
    uint8_t local_5ab8[64];
    uint128_t local_5a78;
    uint128_t local_5a68;
    uint128_t local_5a58;
    uint128_t local_5a48;
    uint8_t local_5a38[40];
    uint8_t local_5a10[1224];
    uint8_t local_5548[1144];
    uint8_t local_50a8[400];
    uint8_t local_4f18[56];
    uint8_t local_4cd8[1584];
    uint8_t local_46a8[56];
    uint8_t local_4468[1584];
    uint8_t local_3e38[56];
    uint8_t local_3bf8[1584];
    uint8_t local_35c8[56];
    uint8_t local_3388[1584];
    uint8_t local_2d58[56];
    uint8_t local_2b18[1584];
    uint8_t local_24e8[56];
    uint8_t local_22a8[1584];
    uint8_t local_1c78[56];
    uint8_t local_1a38[1584];
    uint8_t local_1408[56];
    uint8_t local_11c8[1584];
    uint8_t local_b98[56];
    uint8_t local_958[1584];
    uint8_t local_328[56];

    __chkstk();
    v1 = (void *)a5;
    *(ptr_u *)&local_5ab8[56] = a2;
    *(float_u *)&local_5ab8[52] = a4;
    *(uint64_u *)&local_5ab8[40] = a3;
    v2 = a1->f0x3d0_32;
    v3 = *(uint128_t *)v1;
    if (v2 < 1) {
        v4 = 1;
    } else {
        v5 = (struct s_1449bc840_32 *)a1->f0x260_64;
        v6 = (int64_t)v2 << 3;
        v7 = 0;
        v4 = 1;
        do {
            v8 = v7 + 40;
            v4 = v4 & (*(uint32_u *)(((char *)((void *)v5)) + v7 + 32) == 4);
            v7 = v8;
        } while (v6 + ((int64_t)v2 << 5) != v7);
    }
    v9 = ((struct s_1400044d0_32 *)(*(ptr_u *)&local_5ab8[40]));
    v10 = *(uint128_t *)v9;
    v11 = v9->f0x8_f32;
    v12 = v_fsub32x4(v3, v10);
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15)));
    v18 = (uint8_t)a1->f0x250_32 & 1;
    v19 = v18 != 0;
    if (v19) {
        v20 = (uint128_t)as_u32(v11);
        v21 = 0.0f;
    } else {
        v20 = v_shuffle64x2(v3, v3, 1, 2);
        v21 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) / v17);
    }
    if (v4 == 0) {
        v22 = v2;
    } else {
        v23 = (struct s_1449bc840_32 *)a1->f0x260_64;
        v24 = (struct s_1449bc840_34 *)v23->f0x0_64;
        v25 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v26 = v24->f0x20_32;
        v27 = ((char *)(v25)) + ((uint32_t)(uint16_t)v26 << 4);
        v28 = *(uint16_u *)(((char *)(v27)) + 8) != (uint16_t)(v26 >> 16);
        if (v28 || *(uint64_u *)v27 == 0) {
            v29 = 0;
        } else {
            v30 = (float)(int32_t)a1->f0x254_32 + v24->f0x8_f32;
            v29 = v30 > v11;
            if (!v19) {
                v20 = insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), v30)), 0, 32);
            }
        }
        if (v2 >= 2) {
            v31 = (float)(int32_t)a1->f0x254_32;
            v32 = 40;
            do {
                v33 = ((struct s_1449bc840_35 *)(*(ptr_u *)(((char *)((void *)v23)) + v32)));
                v34 = v33->f0x20_32;
                v35 = ((char *)(v25)) + ((uint32_t)(uint16_t)v34 << 4);
                if (*(uint16_u *)(((char *)(v35)) + 8) != (uint16_t)(v34 >> 16) || *(uint64_u *)v35 == 0) goto continue_b22;
                v36 = v31 + v33->f0x8_f32;
                v37 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)v33, (uint128_t)as_u32(v36), 0, 1, 4, 3), v10);
                v38 = v_fmul32x4(v37, v37);
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                if (v29 == 0) {
                    v41 = v_shuffle64x2(v37, v37, 1, 2);
                    v42 = as_f32((uint32_t)v41) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(-0.5f, v39 * (v40 * v40), 0.5f), v40, v40) * v39));
                    if (v42 > v21) {
                        v20 = (uint128_t)as_u32(v36);
                        v21 = v42;
                    }
                } else {
                    v20 = insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), v36)), 0, 32);
                }
            continue_b22:
                v32 = v32 + 40;
            } while ((uint64_t)(((int64_t)v2 << 3) + ((int64_t)v2 << 5)) != v32);
        }
        if (!v28 && *(uint64_u *)v27 != 0) {
            v43 = (float)(int32_t)a1->f0x254_32 + v24->f0x8_f32;
            if (!(v43 > v11)) {
                if (v18 != 0) {
                    v20 = v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < v17), 0, 32), v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) - v11 < 1.1920929e-7f), 0, 32), insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u32(v43), 0, 32), v20), v20);
                }
            } else {
                v20 = insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), v43)), 0, 32);
            }
        }
        a1->f0x270_32 = v20;
        sub_144e71130(v23->f0x18_32);
        v23->f0x1e_16 = 0;
        v23->f0x20_32 = 0;
        v44 = (struct s_1449bc840_34 *)v23->f0x0_64;
        if (v44 != NULL) {
            memset(v44, 0, (uint32_t)v23->f0x1c_16 << 6);
            if (v23->f0x1c_16 != 0) {
                v45 = 0;
                v46 = 42;
                do {
                    v45 = v45 + 1;
                    v47 = v23->f0x0_64 + v46;
                    *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v47 = 0;
                    *(uint16_u *)(v47 - 2) = 0xffff;
                    v46 = v46 + 64;
                } while (v45 < v23->f0x1c_16);
            }
        }
        v48 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v48->f0x40_32);
        v48->f0x46_16 = 0;
        v48->f0x48_32 = 0;
        v49 = (void *)v48->f0x28_64;
        if (v49 != NULL) {
            memset(v49, 0, (uint32_t)v48->f0x44_16 << 6);
            if (v48->f0x44_16 != 0) {
                v50 = 0;
                v51 = 42;
                do {
                    v50 = v50 + 1;
                    v52 = v48->f0x28_64 + v51;
                    *(uint64_u *)(v52 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v52 = 0;
                    *(uint16_u *)(v52 - 2) = 0xffff;
                    v51 = v51 + 64;
                } while (v50 < v48->f0x44_16);
            }
        }
        v53 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v53->f0x68_32);
        v53->f0x6e_16 = 0;
        v53->f0x70_32 = 0;
        v54 = (void *)v53->f0x50_64;
        if (v54 != NULL) {
            memset(v54, 0, (uint32_t)v53->f0x6c_16 << 6);
            if (v53->f0x6c_16 != 0) {
                v55 = 0;
                v56 = 42;
                do {
                    v55 = v55 + 1;
                    v57 = v53->f0x50_64 + v56;
                    *(uint64_u *)(v57 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v57 = 0;
                    *(uint16_u *)(v57 - 2) = 0xffff;
                    v56 = v56 + 64;
                } while (v55 < v53->f0x6c_16);
            }
        }
        v58 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v58->f0x90_32);
        v58->f0x96_16 = 0;
        v58->f0x98_32 = 0;
        v59 = (void *)v58->f0x78_64;
        if (v59 != NULL) {
            memset(v59, 0, (uint32_t)v58->f0x94_16 << 6);
            if (v58->f0x94_16 != 0) {
                v60 = 0;
                v61 = 42;
                do {
                    v60 = v60 + 1;
                    v62 = v58->f0x78_64 + v61;
                    *(uint64_u *)(v62 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v62 = 0;
                    *(uint16_u *)(v62 - 2) = 0xffff;
                    v61 = v61 + 64;
                } while (v60 < v58->f0x94_16);
            }
        }
        v63 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v63->f0xb8_32);
        v63->f0xbe_16 = 0;
        v63->f0xc0_32 = 0;
        v64 = (void *)v63->f0xa0_64;
        if (v64 != NULL) {
            memset(v64, 0, (uint32_t)v63->f0xbc_16 << 6);
            if (v63->f0xbc_16 != 0) {
                v65 = 0;
                v66 = 42;
                do {
                    v65 = v65 + 1;
                    v67 = v63->f0xa0_64 + v66;
                    *(uint64_u *)(v67 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v67 = 0;
                    *(uint16_u *)(v67 - 2) = 0xffff;
                    v66 = v66 + 64;
                } while (v65 < v63->f0xbc_16);
            }
        }
        v68 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v68->f0xe0_32);
        v68->f0xe6_16 = 0;
        v68->f0xe8_32 = 0;
        v69 = (void *)v68->f0xc8_64;
        if (v69 != NULL) {
            memset(v69, 0, (uint32_t)v68->f0xe4_16 << 6);
            if (v68->f0xe4_16 != 0) {
                v70 = 0;
                v71 = 42;
                do {
                    v70 = v70 + 1;
                    v72 = v68->f0xc8_64 + v71;
                    *(uint64_u *)(v72 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v72 = 0;
                    *(uint16_u *)(v72 - 2) = 0xffff;
                    v71 = v71 + 64;
                } while (v70 < v68->f0xe4_16);
            }
        }
        v73 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v73->f0x108_32);
        v73->f0x10e_16 = 0;
        v73->f0x110_32 = 0;
        v74 = (void *)v73->f0xf0_64;
        if (v74 != NULL) {
            memset(v74, 0, (uint32_t)v73->f0x10c_16 << 6);
            if (v73->f0x10c_16 != 0) {
                v75 = 0;
                v76 = 42;
                do {
                    v75 = v75 + 1;
                    v77 = v73->f0xf0_64 + v76;
                    *(uint64_u *)(v77 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v77 = 0;
                    *(uint16_u *)(v77 - 2) = 0xffff;
                    v76 = v76 + 64;
                } while (v75 < v73->f0x10c_16);
            }
        }
        v78 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v78->f0x130_32);
        v78->f0x136_16 = 0;
        v78->f0x138_32 = 0;
        v79 = (void *)v78->f0x118_64;
        if (v79 != NULL) {
            memset(v79, 0, (uint32_t)v78->f0x134_16 << 6);
            if (v78->f0x134_16 != 0) {
                v80 = 0;
                v81 = 42;
                do {
                    v80 = v80 + 1;
                    v82 = v78->f0x118_64 + v81;
                    *(uint64_u *)(v82 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v82 = 0;
                    *(uint16_u *)(v82 - 2) = 0xffff;
                    v81 = v81 + 64;
                } while (v80 < v78->f0x134_16);
            }
        }
        v83 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v83->f0x158_32);
        v83->f0x15e_16 = 0;
        v83->f0x160_32 = 0;
        v84 = (void *)v83->f0x140_64;
        if (v84 != NULL) {
            memset(v84, 0, (uint32_t)v83->f0x15c_16 << 6);
            if (v83->f0x15c_16 != 0) {
                v85 = 0;
                v86 = 42;
                do {
                    v85 = v85 + 1;
                    v87 = v83->f0x140_64 + v86;
                    *(uint64_u *)(v87 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v87 = 0;
                    *(uint16_u *)(v87 - 2) = 0xffff;
                    v86 = v86 + 64;
                } while (v85 < v83->f0x15c_16);
            }
        }
        v88 = (struct s_1449bc840_32 *)a1->f0x260_64;
        sub_144e71130(v88->f0x180_32);
        v88->f0x186_16 = 0;
        v88->f0x188_32 = 0;
        v89 = (void *)v88->f0x168_64;
        if (v89 != NULL) {
            memset(v89, 0, (uint32_t)v88->f0x184_16 << 6);
            if (v88->f0x184_16 != 0) {
                v90 = 0;
                v91 = 42;
                do {
                    v90 = v90 + 1;
                    v92 = v88->f0x168_64 + v91;
                    *(uint64_u *)(v92 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v92 = 0;
                    *(uint16_u *)(v92 - 2) = 0xffff;
                    v91 = v91 + 64;
                } while (v90 < v88->f0x184_16);
            }
        }
        v22 = a1->f0x3d0_32;
    }
    if ((int32_t)v22 >= 1) {
        v93 = (struct s_1449bc840_32 *)a1->f0x260_64;
        v94 = v22;
        v95 = 0;
        v96 = 0;
        do {
            v97 = v95 + 40;
            v98 = v96 | (*(uint32_u *)(((char *)((void *)v93)) + v95 + 32) == 3);
            v95 = v97;
            v96 = v98;
        } while ((v94 << 3) + (v94 << 5) != v95);
        if ((v98 & 1) != 0) {
            return;
        }
    }
    a1->f0x3d0_32 = 0;
    v99 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = (uint64_t)local_50a8;
    v105 = 0x5460;
    do {
        *(uint32_u *)(v104 + 368) = 0;
        *(uint128_u *)(v104 + 376) = 0;
        v106 = v104 - 1184;
        *(uint64_u *)(v104 + 392) = v104 + 400;
        *(uint32_u *)(v104 + 384) = 6;
        *(uint64_u *)(v104 + 448) = 128;
        *(uint32_u *)(v104 + 968) = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_5a38)));
        if (*(uint8_t *)(*(uint64_u *)local_5a38 + 30) != 3) {
            memcpy(((void *)(v106)), local_5a38, 1264);
        } else {
            *(v256_u *)v106 = *(v256_u *)local_5a38;
            v107 = *(uint32_u *)&local_5a38[36];
            v108 = v104 - 1152;
            *(uint64_u *)v108 = 256;
            if (v107 != 0) {
                if (v107 >= 257) {
                    *(uint32_u *)v108 = v107;
                }
                memcpy(((void *)(v104 - 1144)), local_5a10, (uint64_t)v107 << 2);
                *(uint32_u *)(v104 - 1148) = v107;
            }
            v109 = *(v256_u *)&local_5a10[1056];
            v110 = *(v256_u *)&local_5a10[1088];
            v111 = *(v256_u *)&local_5a10[1024];
            *(v256_u *)(v104 - 43) = *(v256_u *)&local_5a10[1101];
            *(v256_u *)(v104 - 56) = v110;
            *(v256_u *)(v104 - 88) = v109;
            v112 = *(v256_u *)&local_5a10[1144];
            v113 = *(v256_u *)&local_5a10[1176];
            v114 = *(v256_u *)&local_5a10[1192];
            *(v256_u *)(v104 - 120) = v111;
            *(v256_u *)(v104 + 32) = v113;
            *(v256_u *)v104 = v112;
            *(v256_u *)(v104 + 48) = v114;
        }
        *(uint64_u *)v106 = v104;
        v104 = v104 + 2160;
        v105 = v105 - 2160;
    } while (v105 != 0);
    v115 = *(float_u *)&local_5ab8[52];
    v116 = ((struct s_1449bc840_37 *)(*(ptr_u *)&local_5ab8[56]));
    *(uint64_u *)&local_5548[1136] = 4;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_5548)), ((struct s_14002cd70_0 *)(v116->f0x38_64)));
    v117 = (struct s_1449bc840_32 *)a1->f0x260_64;
    *(ptr_u *)&local_50a8[376] = v117;
    if (v117 == NULL) {
        v118 = ((struct class_146208640 *)(*(ptr_u *)local_5548));
        v119 = 0;
        v120 = 0;
        v117 = NULL;
    } else {
        if (v117->f0x20_32 == 3) {
            sub_144e71130(v117->f0x18_32);
            v117->f0x1e_16 = 0;
            v117->f0x20_32 = 0;
            v121 = (struct s_1449bc840_34 *)v117->f0x0_64;
            if (v121 == NULL) goto L_b142;
            memset(v121, 0, (uint32_t)v117->f0x1c_16 << 6);
            if (v117->f0x1c_16 != 0) {
                v122 = 0;
                v123 = 42;
                do {
                    v122 = v122 + 1;
                    v124 = v117->f0x0_64 + v123;
                    *(uint64_u *)(v124 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v124 = 0;
                    *(uint16_u *)(v124 - 2) = 0xffff;
                    v123 = v123 + 64;
                } while (v122 < v117->f0x1c_16);
            }
        }
        v119 = v117->f0x0_64;
        if (v119 == 0) {
        L_b142:
            sub_144ec6720();
            v125 = v117->f0x1c_16;
            v126 = (uint32_t)v125 << 6;
            v127 = (struct s_1449bc840_34 *)sub_144f97130(v126);
            if (v125 != 0 && v127 != NULL) {
                v128 = v127;
                do {
                    *(v256_u *)(((char *)((void *)v128)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v128 = v256(0, 0, 0, 0);
                    v128->f0x20_64 = 0xffffffff00000000;
                    v128->f0x28_16 = 0xffff;
                    v128 = ((struct s_1449bc840_34 *)(((char *)((void *)v128)) + 64));
                } while ((uint64_t)v128 != (uint64_t)v127 + v126);
            }
            v117->f0x0_64 = (uint64_t)v127;
            sub_144ec6670();
            v117->f0x24_8 = 1;
            v119 = v117->f0x0_64;
        }
        v118 = ((struct class_146208640 *)(*(ptr_u *)local_5548));
        v120 = v117->f0x1c_16;
    }
    sub_144f65500(v118, ((void *)(v119)), v120, 0);
    v129 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v115 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v115)), 0, 32)));
    v130 = v129 * 0.0f;
    *(ptr_u *)(*(uint64_u *)local_5548 + 16) = v117;
    if (!(v130 >= v17)) {
        v131 = *(ptr_u *)&local_5ab8[40];
        a1->f0x3d0_32 = a1->f0x3d0_32 + 1;
        v132 = v_fcmp_olt32x4(0, v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v102, v_fmul32x4(v103, v103)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99);
        v133 = a1->f0x274_f32;
        v134 = v_fmuladd32x4(v132, v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0), *(uint128_u *)v131);
        v135 = (void *)sub_144febb80(local_5548);
        local_5a58 = v_shuffle32x4(v_shuffle32x4(v134, (uint128_t)as_u32(v133 + -500.0f), 0, 1, 4, 3), v134, 0, 1, 2, 4);
        local_5a48 = v_shuffle32x4(v134, (uint128_t)as_u32(v133), 0, 1, 4, 3);
        sub_1451ae4b0(v135, &local_5a48, &local_5a58);
        sub_1400d0610(((struct s_140095710_0 *)(local_5548)), 1);
        v136 = 1;
        for (;;) {
            v137 = ((struct s_1449bc840_38 *)(*(ptr_u *)&local_5ab8[56]));
            v138 = (uint64_t)local_5ab8 + v136 * 2160;
            v139 = v138 + 1392;
            *(uint64_u *)(v138 + 2528) = 4;
            sub_140acd4e0(((struct s_140acd4e0_0 *)(v139)), ((struct s_14002cd70_0 *)(v137->f0x38_64)));
            v140 = a1->f0x260_64 + v136 * 40;
            *(uint64_u *)(v138 + 2952) = v140;
            v141 = (void *)(v140 + 32);
            if (*(uint32_u *)v141 == 3) {
                sub_144e71130(*(uint32_u *)(v140 + 24));
                *(uint16_u *)(v140 + 30) = 0;
                *(uint32_u *)v141 = 0;
                v142 = *(ptr_u *)v140;
                if (v142 == NULL) goto L_b99;
                v143 = (void *)(v140 + 28);
                memset(v142, 0, (uint32_t)*(uint16_u *)v143 << 6);
                if (*(uint16_u *)v143 != 0) {
                    v144 = 0;
                    v145 = 42;
                    do {
                        v144 = v144 + 1;
                        v146 = *(uint64_u *)v140 + v145;
                        *(uint64_u *)(v146 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v146 = 0;
                        *(uint16_u *)(v146 - 2) = 0xffff;
                        v145 = v145 + 64;
                    } while (v144 < *(uint16_u *)v143);
                }
            }
            v147 = *(uint64_u *)v140;
            if (v147 == 0) {
            L_b99:
                sub_144ec6720();
                v148 = *(uint16_u *)(v140 + 28);
                v149 = (uint32_t)v148 << 6;
                v150 = (struct s_1449bc840_41 *)sub_144f97130(v149);
                if (v148 != 0 && v150 != NULL) {
                    v151 = v150;
                    do {
                        *(v256_u *)(((char *)((void *)v151)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v151 = v256(0, 0, 0, 0);
                        v151->f0x20_64 = 0xffffffff00000000;
                        v151->f0x28_16 = 0xffff;
                        v151 = ((struct s_1449bc840_41 *)(((char *)((void *)v151)) + 64));
                    } while ((uint64_t)v151 != (uint64_t)v150 + v149);
                }
                *(ptr_u *)v140 = v150;
                sub_144ec6670();
                *(uint8_t *)(v140 + 36) = 1;
                v147 = *(uint64_u *)v140;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)v139)), ((void *)(v147)), *(uint16_u *)(v140 + 28), 0);
            *(uint64_u *)(*(uint64_u *)v139 + 16) = v140;
            v152 = f32_fma(v129, (float)(int32_t)v136, 2.0f);
            if (v152 >= v17) break;
            v153 = *(ptr_u *)&local_5ab8[40];
            a1->f0x3d0_32 = a1->f0x3d0_32 + 1;
            v154 = a1->f0x274_f32;
            v155 = v_fmuladd32x4(v132, v_shuffle32x4((uint128_t)as_u32(v152), (uint128_t)as_u32(v152), 0, 0, 0, 0), *(uint128_u *)v153);
            v156 = (void *)sub_144febb80(((void *)(v139)));
            local_5a78 = v_shuffle32x4(v_shuffle32x4(v155, insert128(0xc3fa0000, as_u32(-500.0f + v154), 0, 32), 0, 1, 4, 3), v155, 0, 1, 2, 4);
            local_5a68 = v_shuffle32x4(v155, (uint128_t)as_u32(v154), 0, 1, 4, 3);
            sub_1451ae4b0(v156, &local_5a68, &local_5a78);
            sub_1400d0610(((struct s_140095710_0 *)(v139)), 1);
            if (v136 == 9) break;
            v136 = v136 + 1;
        }
    }
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_958[1572] = 0;
    v157 = *(uint64_u *)&local_958[1576];
    if ((uint64_t)local_328 != v157 && v157 != 0) {
        sub_144d9c130(v157);
    }
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_958[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    *(uint64_u *)&local_b98[48] = 128;
    *(uint32_u *)&local_11c8[1572] = 0;
    v158 = *(uint64_u *)&local_11c8[1576];
    if ((uint64_t)local_b98 != v158 && v158 != 0) {
        sub_144d9c130(v158);
    }
    *(uint32_u *)&local_11c8[1568] = 6;
    *(uint64_u *)&local_11c8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_11c8)));
    *(uint64_u *)&local_1408[48] = 128;
    *(uint32_u *)&local_1a38[1572] = 0;
    v159 = *(uint64_u *)&local_1a38[1576];
    if ((uint64_t)local_1408 != v159 && v159 != 0) {
        sub_144d9c130(v159);
    }
    *(uint32_u *)&local_1a38[1568] = 6;
    *(uint64_u *)&local_1a38[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1a38)));
    *(uint64_u *)&local_1c78[48] = 128;
    *(uint32_u *)&local_22a8[1572] = 0;
    v160 = *(uint64_u *)&local_22a8[1576];
    if ((uint64_t)local_1c78 != v160 && v160 != 0) {
        sub_144d9c130(v160);
    }
    *(uint32_u *)&local_22a8[1568] = 6;
    *(uint64_u *)&local_22a8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_22a8)));
    *(uint64_u *)&local_24e8[48] = 128;
    *(uint32_u *)&local_2b18[1572] = 0;
    v161 = *(uint64_u *)&local_2b18[1576];
    if ((uint64_t)local_24e8 != v161 && v161 != 0) {
        sub_144d9c130(v161);
    }
    *(uint32_u *)&local_2b18[1568] = 6;
    *(uint64_u *)&local_2b18[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_2b18)));
    *(uint64_u *)&local_2d58[48] = 128;
    *(uint32_u *)&local_3388[1572] = 0;
    v162 = *(uint64_u *)&local_3388[1576];
    if ((uint64_t)local_2d58 != v162 && v162 != 0) {
        sub_144d9c130(v162);
    }
    *(uint32_u *)&local_3388[1568] = 6;
    *(uint64_u *)&local_3388[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3388)));
    *(uint64_u *)&local_35c8[48] = 128;
    *(uint32_u *)&local_3bf8[1572] = 0;
    v163 = *(uint64_u *)&local_3bf8[1576];
    if ((uint64_t)local_35c8 != v163 && v163 != 0) {
        sub_144d9c130(v163);
    }
    *(uint32_u *)&local_3bf8[1568] = 6;
    *(uint64_u *)&local_3bf8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3bf8)));
    *(uint64_u *)&local_3e38[48] = 128;
    *(uint32_u *)&local_4468[1572] = 0;
    v164 = *(uint64_u *)&local_4468[1576];
    if ((uint64_t)local_3e38 != v164 && v164 != 0) {
        sub_144d9c130(v164);
    }
    *(uint32_u *)&local_4468[1568] = 6;
    *(uint64_u *)&local_4468[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_4468)));
    *(uint64_u *)&local_46a8[48] = 128;
    *(uint32_u *)&local_4cd8[1572] = 0;
    v165 = *(uint64_u *)&local_4cd8[1576];
    if ((uint64_t)local_46a8 != v165 && v165 != 0) {
        sub_144d9c130(v165);
    }
    *(uint32_u *)&local_4cd8[1568] = 6;
    *(uint64_u *)&local_4cd8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_4cd8)));
    *(uint64_u *)&local_4f18[48] = 128;
    *(uint32_u *)&local_50a8[388] = 0;
    v166 = *(uint64_u *)&local_50a8[392];
    if ((uint64_t)local_4f18 != v166 && v166 != 0) {
        sub_144d9c130(v166);
    }
    *(uint32_u *)&local_50a8[384] = 6;
    *(uint64_u *)&local_50a8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_5548)));
    return;
}

struct class_1466b2780 *class_1466b2780::ctor()
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b2780_vtbl *)((void *)&g_1466b2780));
    this->f0x250_16 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x249;
    if ((*(uint8_t *)&g_14a955059 & 2) == 0) {
        *(uint64_u *)&g_14a955058 = *(uint64_u *)&g_14a955058 | 0x200;
    }
    if ((*(uint8_t *)&g_14a9550d9 & 2) == 0) {
        *(uint64_u *)&g_14a9550d8 = *(uint64_u *)&g_14a9550d8 | 0x200;
    }
    return this;
}

struct class_1466b2780 *class_1466b2780__vf4(void)
{
    struct s_1449bdaa0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b2780 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466b2780 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b2780 *)(v8))->ctor();
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466b2780::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449bdb30_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449bdb30_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449bdc50(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449bdc20(this, v1->f0x9c_32);
            return 0;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449bde90(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449bdda0(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449be150(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449be080(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449be400(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449be2c0(this, v1);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1449bdc20(struct class_1466b2780 *a1, uint32_t a2)
{
    struct s_1449bdc20_32 *v1;

    v1 = (struct s_1449bdc20_32 *)sub_144dd0a10(a2);
    if (v1 != NULL) {
        v1->f0xc8_32 = 6;
    }
    a1->f0x250_8 = 0;
    return;
}

void sub_1449bdc50(struct class_1466b2780 *a1, struct s_1449bdc50_1 *a2)
{
    struct s_1449bdc50_32 *v1;
    struct s_1449bdc50_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t v5;
    struct s_1449bdc50_34 *v6;
    uint64_t local_30;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1449bdc50_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1449bdc50_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        a1->f0x250_8 = 1;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2d4c_16, v2->f0x2d4e_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 0.5f, v3);
        v5 = ((uint8_t)v4 ^ 1) | a1->f0x250_8;
        a1->f0x250_8 = v5;
        if (v5 != 1) {
            sub_144ecf9b0(); return;
        }
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2d4c_16, v2->f0x2d4e_8);
        if ((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 250, 0.5f, v3, 1) != 0) {
            v6 = (struct s_1449bdc50_34 *)sub_1450572a0(a2->f0x9c_32);
            if (v6 != NULL && (v6->f0x10_8 & 4) != 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1449bdda0(struct class_1466b2780 *a1, struct s_1449bdda0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1449bdda0_33 *v2;
    uint64_t v3;
    uint128_t v5;
    uint32_t local_3c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449bdda0_33 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_14066f0d0(v1))) + 48))), 0);
    v3 = ((uint64_t)(sub_144dd0a10(v1)));
    if (v3 != 0) {
        sub_143832820(((struct s_140026270_2 *)(v3 + 192)));
    }
    if ((v2->f0x2e0_8 & 1) != 0) {
        sub_1431b1a40(((struct s_1431b1a40_0 *)(v2)), 1.5f);
        if (a1->f0x251_8 == 1) {
            a1->f0x251_8 = 0;
            sub_1431b1ae0(((struct s_1431b1ae0_0 *)(v2)), 1.0f);
        }
    } else {
        sub_1400497c0(((void *)(a2->f0x20_64)), &local_3c);
        v4 = *(uint32_u *)(a2->f0x20_64 + 592);
        if (a1->f0x251_8 != 1) {
            v5 = 0;
        } else {
            a1->f0x251_8 = 0;
            v5 = 0x3f800000;
        }
        sub_1419d0510(((struct s_140e0dae0_0 *)(v2)), ((struct class_14667eb80 *)(sub_140385050(local_3c, v4, __noarg, ((void *)(__noarg))))), v5, 1.5f);
    }
    a1->f0x250_8 = 0;
    return;
}

void sub_1449bde90(struct class_1466b2780 *a1, struct s_1449bde90_1 *a2)
{
    struct s_1415a7a50_0 *v1;
    uint128_t v2;
    uint32_t v3, v4, v8;
    uint64_t v5, v9, v11, v12, v13;
    struct s_1449bde90_33 *v6;
    struct s_1449bde90_34 *v7;
    uint8_t v10;
    uint64_t local_30;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1415a7a50_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_14066f0d0(a2->f0x9c_32))) + 48))), 0);
    if ((uint8_t)sub_1415a7a50(v1) == 0) {
        ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(v1,   &v2);
        v3 = a2->f0x9c_32;
        if (!(as_f32((uint32_t)v2) > 0.35f)) {
            v4 = v3;
        } else {
            v5 = ((uint64_t)(sub_144dd0a10(v3)));
            if (v5 == 0) {
                v4 = v3;
            } else {
                sub_143832800(((struct s_143832800_0 *)(v5 + 192)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                v4 = a2->f0x9c_32;
            }
        }
        v6 = (struct s_1449bde90_33 *)sub_144eb3750(v4);
        if (v6 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144da28f0(v6->f0x9c_32) == 0) {
            sub_144ecf9b0(); return;
        }
        v7 = (struct s_1449bde90_34 *)sub_1450718b0(v6, 1);
        if (v7 == NULL) {
            a1->f0x250_8 = 1;
            sub_144ecf9b0(); return;
        }
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_30, v7->f0x2d4c_16, v7->f0x2d4e_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 0.5f, v8);
        v10 = ((uint8_t)v9 ^ 1) | a1->f0x250_8;
        a1->f0x250_8 = v10;
        if (v10 != 1) {
            sub_144ecf9b0(); return;
        }
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_30, v7->f0x2d4c_16, v7->f0x2d4e_8);
        if ((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 250, 0.5f, v8, 1) == 0) {
            sub_144ecf9b0(); return;
        }
        v11 = ((uint64_t)(sub_144dd0a10(a2->f0x9c_32)));
        if (v11 != 0) {
            sub_143832800(((struct s_143832800_0 *)(v11 + 192)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
        }
        v12 = 3;
    } else {
        v13 = ((uint64_t)(sub_144dd0a10(a2->f0x9c_32)));
        if (v13 != 0) {
            sub_143832800(((struct s_143832800_0 *)(v13 + 192)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        }
        v12 = 2;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v12);
    sub_144ecf9b0(); return;
}

void sub_1449be080(struct class_1466b2780 *a1, struct s_1449be080_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_1449be080_32 *v2;
    struct s_1449be080_33 *v4;
    uint64_t v6;
    struct s_1449be080_34 *v7;
    struct s_1449be080_35 *v8;
    void *v9;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449be080_32 *)sub_144dd0a10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0xc8_32 = 6;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1449be080_33 *)sub_144eb3750(v3);
    if (v4 == NULL) {
        a1->f0x250_8 = 0;
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = ((uint64_t)(sub_1451cada0(v5)));
    v7 = (struct s_1449be080_34 *)sub_1450e1520(v5);
    if (((v7 == NULL) | (v6 == 0)) != 0) {
        a1->f0x250_8 = 0;
        return;
    }
    v8 = (struct s_1449be080_35 *)v7->f0x88_64;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x20_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_1450e1330(v9, 41) != 0) {
                a1->f0x250_8 = 0;
                return;
            }
        }
    }
    sub_14253ae00(((struct s_141303fe0_0 *)(v6 + 5160)), v4, 2, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0, 0, 0);
    a1->f0x250_8 = 0;
    return;
}

void sub_1449be150(struct class_1466b2780 *a1, struct s_1449be150_1 *a2)
{
    struct s_1449be150_32 *v1;
    struct s_1449be150_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v8;
    uint8_t v5;
    struct s_1449be150_34 *v7;
    uint64_t local_30;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1449be150_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1449be150_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        a1->f0x250_8 = 1;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2d4c_16, v2->f0x2d4e_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 0.5f, v3);
        v5 = ((uint8_t)v4 ^ 1) | a1->f0x250_8;
        a1->f0x250_8 = v5;
        if (v5 != 1) {
            sub_144ecf9b0(); return;
        }
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2d4c_16, v2->f0x2d4e_8);
        if ((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 250, 0.5f, v3, 1) == 0) {
            sub_144ecf9b0(); return;
        }
        v6 = a2->f0x9c_32;
        v7 = (struct s_1449be150_34 *)sub_1450572a0(v6);
        if (v7 != NULL && (v7->f0x10_8 & 4) != 0) {
            v8 = ((uint64_t)(sub_144dd0a10(v6)));
            if (v8 != 0) {
                sub_143832800(((struct s_143832800_0 *)(v8 + 192)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
            }
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1449be2c0(struct class_1466b2780 *a1, struct s_1449be2c0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1449be2c0_33 *v2;
    uint64_t v3;
    uint128_t v5;
    struct s_1449be2c0_35 *v6;
    uint32_t local_3c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449be2c0_33 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_14066f0d0(v1))) + 48))), 0);
    v3 = ((uint64_t)(sub_144dd0a10(v1)));
    if (v3 != 0) {
        sub_143832840(((struct s_140026270_2 *)(v3 + 192)));
    }
    if ((v2->f0x2e0_8 & 1) != 0) {
        sub_1431b1a90(((struct s_1431b1a40_0 *)(v2)), -1.5f);
        if (a1->f0x251_8 == 1) {
            a1->f0x251_8 = 0;
            sub_1431b1ae0(((struct s_1431b1ae0_0 *)(v2)), 0.0);
        }
    } else {
        sub_1400497c0(((void *)(a2->f0x20_64)), &local_3c);
        v4 = *(uint32_u *)(a2->f0x20_64 + 592);
        if (a1->f0x251_8 != 1) {
            v5 = 0x3f800000;
        } else {
            a1->f0x251_8 = 0;
            v5 = 0;
        }
        sub_1419d0510(((struct s_140e0dae0_0 *)(v2)), ((struct class_14667eb80 *)(sub_140385050(local_3c, v4, __noarg, ((void *)(__noarg))))), v5, -1.5f);
    }
    v6 = (struct s_1449be2c0_35 *)sub_144eb3750(a2->f0x9c_32);
    if (v6 != NULL) {
        sub_14253ae00(((struct s_141303fe0_0 *)(((char *)(sub_1451cada0(v6->f0x9c_32))) + 5160)), v6, 2, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0xffffffff, 1, 0);
    }
    a1->f0x250_8 = 0;
    return;
}

void sub_1449be400(struct class_1466b2780 *a1, struct s_1449be400_1 *a2)
{
    struct s_144ec0fc0_0 *v1;
    uint64_t v2, v7, v11, v12;
    uint32_t v3, v6;
    struct s_1449be400_33 *v4;
    struct s_1449be400_34 *v5;
    uint8_t v8;
    struct s_1449be400_35 *v9;
    uint128_t v10;
    uint64_t local_38;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_144ec0fc0_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_14066f0d0(a2->f0x9c_32))) + 48))), 0);
    v2 = sub_145770cd0(v1);
    v3 = a2->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_1449be400_33 *)sub_144eb3750(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
                v5 = (struct s_1449be400_34 *)sub_1450718b0(v4, 1);
                if (v5 == NULL) {
                    a1->f0x250_8 = 1;
                } else {
                    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_38, v5->f0x2d4c_16, v5->f0x2d4e_8);
                    v6 = *(uint32_u *)&g_14a9b3f50;
                    v7 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_38))))), 0, 0.5f, v6);
                    v8 = ((uint8_t)v7 ^ 1) | a1->f0x250_8;
                    a1->f0x250_8 = v8;
                    if (v8 == 1) {
                        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_38, v5->f0x2d4c_16, v5->f0x2d4e_8);
                        if ((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_38))))), 0, 250, 0.5f, v6, 1) != 0) {
                            v9 = (struct s_1449be400_35 *)sub_1450572a0(a2->f0x9c_32);
                            if (v9 != NULL && (v9->f0x10_8 & 4) != 0) {
                                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
                            }
                        }
                    }
                }
            }
        }
        ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(v1,   &v10);
        if (0.9f > as_f32((uint32_t)v10)) {
            v11 = ((uint64_t)(sub_144dd0a10(a2->f0x9c_32)));
            if (v11 != 0) {
                sub_143832800(((struct s_143832800_0 *)(v11 + 192)), 0, 0);
            }
        }
    } else {
        v12 = ((uint64_t)(sub_144dd0a10(v3)));
        if (v12 != 0) {
            sub_143832800(((struct s_143832800_0 *)(v12 + 192)), 0, 1);
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

void sub_1449be5e0(struct class_1466b0ca0 *a1)
{
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = (void *)a1->f0x258_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 3) + (v3 << 5);
            do {
                sub_144e510e0(((struct class_1463708a0 *)(((char *)(v1)) - 40 + v4)));
                v4 = v4 - 40;
            } while (v4 != 0);
        }
        sub_140108890(v2);
    }
    v5 = (void *)a1->f0x260_64;
    if (v5 == NULL) {
        sub_1416f8600(((struct s_1416f8600_0 *)(((char *)((void *)a1)) + 656)));
        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
    }
    v6 = ((char *)(v5)) - 8;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        v8 = (v7 << 3) + (v7 << 5);
        do {
            sub_144e510e0(((struct class_1463708a0 *)(((char *)(v5)) - 40 + v8)));
            v8 = v8 - 40;
        } while (v8 != 0);
    }
    sub_140108890(v6);
    sub_1416f8600(((struct s_1416f8600_0 *)(((char *)((void *)a1)) + 656)));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
