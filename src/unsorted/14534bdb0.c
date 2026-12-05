#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004550.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140074070.h"
#include "unsorted/140080ae0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140113950.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403ac810.h"
#include "unsorted/14041bb10.h"
#include "unsorted/140437800.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140832db0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140bbe0c0.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140dc0a20.h"
#include "unsorted/140dcac40.h"
#include "unsorted/14142ca90.h"
#include "unsorted/14208c3a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f47340.h"
#include "unsorted/144f99170.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb3d10.h"
#include "unsorted/144fb70a0.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144ff68e0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1451585e0.h"
#include "unsorted/145158630.h"
#include "unsorted/1451586a0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451e6420.h"
#include "unsorted/145305070.h"

int32_t sub_14534bdb0(struct s_14534be60_0 *a1, struct s_14534bdb0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14534ca70_1 *v2;
    struct s_14534ca70_2 *v3;
    uint64_t v4;

    if (a2->f0x30_8 == 2) {
        if ((uint8_t)sub_144ec4150(a2->f0x9c_32) != 0) {
            v1 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            return (uint64_t)v1;
        }
    }
    v2 = (struct s_14534ca70_1 *)sub_14534be60(a1);
    v3 = (struct s_14534ca70_2 *)sub_14534c1f0(a1);
    if (v2 == NULL || v3 == NULL) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v4 = sub_14534be30(a1, v2, v3, a2, 0, a3);
    return v4;
}

int8_t sub_14534be30(struct s_14534ca70_0 *a1, struct s_14534ca70_1 *a2, struct s_14534ca70_2 *a3, struct s_14534ca70_3 *a4, uint32_t a5, uint32_t a6)
{
    bool v1;

    v1 = (uint32_t)sub_14534ca70(a1, a2, a3, a4, a5, a6) == 0;
    return v1;
}

void *sub_14534be60(struct s_14534be60_0 *a1)
{
    struct s_14534be60_32 *v1;
    struct s_140c0a300_0 *v2;
    void *v3;

    v1 = (struct s_14534be60_32 *)sub_144f99170(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_140c0a300_0 *)sub_14062d490(a1);
        if (v2 != NULL) {
            return sub_14062d360(a1->f0x9c_32, v2);
        }
        v3 = NULL;
    } else {
        v3 = (void *)v1->f0x1878_64;
    }
    return v3;
}

void *sub_14534beb0(struct s_14534beb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    struct s_14534beb0_32 *v2;
    uint64_t v6;
    struct s_14534beb0_33 *v7;

    if ((a1->f0x18_8 & 1) == 0) {
        v1 = a1->f0xc_32;
        if (v1 == 0x1ffff) {
            return NULL;
        }
        v2 = *(ptr_u *)&g_149e407e0;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            return NULL;
        }
        if (v2->f0x0_64 == 0) {
            return NULL;
        }
    }
    v5 = a1->f0x14_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return NULL;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return NULL;
    }
    v8 = v7->f0x30_32;
    v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    return (void *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
}

int8_t sub_14534bf70(void *a1, struct s_14534bf70_1 *a2, struct s_14534bf70_2 *a3, void *a4)
{
    uint64_t rbp;
    struct s_14534bf70_32 *v1, *v20, *v21, *v23;
    float v2, v13, v14;
    uint128_t v3, v4, v5, v6, v11, v12;
    uint8_t v7, v8;
    struct s_14534bf70_33 *v9;
    struct s_14534bf70_34 *v10;
    uint32_t v15, v22;
    struct s_14534bf70_35 *v16;
    struct s_14534bf70_36 *v17;
    struct s_14534bf70_37 *v18;
    uint64_t v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14534bf70_32 *)sub_14534c1f0(a2);
    if (v1 != NULL) {
        local_58 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_58, &local_78);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_88);
        v2 = v1->f0xd0_f32;
        if (v2 > 0.0f) {
            v3 = v_fsub32x4(local_88, local_78);
            v4 = (uint128_t)as_u32(v2 * v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)a4 = 1;
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
        }
        v7 = a3->f0x30_8;
        if (v7 != 3) {
            v8 = v7;
        } else {
            if ((uint8_t)sub_14534c2f0(a1 + 496, a3) != 0) {
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
            v9 = (struct s_14534bf70_33 *)sub_144e63d10(a2->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_14534bf70_34 *)sub_144e63d10(a3->f0x9c_32);
                if (v10 != NULL) {
                    v11 = sub_14534c240(v9->f0x8_64, v9->f0x9b0_32, 0);
                    v12 = sub_14534c240(v10->f0x8_64, v10->f0x9b0_32, 0);
                    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v11);
                    v14 = f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13);
                    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
                        if (v14 > 5.0f) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                    } else if (v14 > 1.0f) {
                        rbp = 0;
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                }
            }
            v15 = a3->f0x9c_32;
            v16 = (struct s_14534bf70_35 *)sub_144dd7540(v15);
            if (v16 != NULL) {
                v17 = (struct s_14534bf70_36 *)v16->f0x898_64;
                if (((v17 == NULL) | ((v16->f0x10_8 & 0x20) == 0)) == 0) {
                    v18 = (struct s_14534bf70_37 *)sub_144eb3780(v17->f0x9c_32);
                    v19 = sub_1450e1d70(v18, a3);
                    v20 = (struct s_14534bf70_32 *)sub_145305110(v18->f0x8_64, (uint32_t)v19);
                    if (v20 != NULL && (v20->f0x30_8 & 0x20) == 0) {
                        rbp = 0;
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                }
            }
            v21 = (struct s_14534bf70_32 *)sub_144e58940(v15);
            if (v21 != NULL) {
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
            v8 = a3->f0x30_8;
            rbp = v15;
        }
        if (v8 != 2) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        if ((uint8_t)sub_14534c2f0(a1 + 540, a3) != 0) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        v22 = a2->f0x9c_32;
        v23 = (struct s_14534bf70_32 *)sub_144dd7540(v22);
        if (v23 != NULL && (v23->f0x10_8 & 0x20) != 0 && v23->f0x898_64 == (uint64_t)a3) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        if ((uint8_t)sub_14062d540(v22, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        rbp = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
    return (v1 != NULL) & (uint8_t)rbp;
}

void *sub_14534c1f0(struct s_14534c1f0_0 *a1)
{
    struct s_14534c1f0_32 *v1;
    struct s_140c0a340_0 *v2;
    void *v3;

    v1 = (struct s_14534c1f0_32 *)sub_144f99170(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_140c0a340_0 *)sub_14062d5e0(a1);
        if (v2 != NULL) {
            return sub_14062d520(a1->f0x9c_32, v2);
        }
        v3 = NULL;
    } else {
        v3 = (void *)v1->f0x1880_64;
    }
    return v3;
}

float sub_14534c240(uint64_t a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14534c240_32 *v2;
    uint128_t v3;
    float v4, v5;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_14534c240_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        return 0.0f;
    }
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, local_38);
    v3 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == -1000000.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), a2 ^ u128(0x8000000080000000, 0x8000000080000000));
    v4 = as_f32((uint32_t)v3) - *(float_u *)&local_38[8];
    if (v2->f0x14_32 == 0) {
        v5 = -100000000.0f;
    } else {
        v5 = *(float_u *)((void *)v2 + ((uint64_t)a3 << 2) + 24);
    }
    return v4 + v5;
}

int8_t sub_14534c2f0(struct s_14534c2f0_0 *a1, void *a2)
{
    int32_t v1, v5;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v7;
    uint8_t v4;
    struct s_14534c2f0_32 *v8;

    v1 = a1->f0x28_32;
    if (v1 > 0) {
        v2 = a1->f0x24_32;
        v3 = 1;
        v4 = 1;
        for (;;) {
            v5 = v2 + (uint32_t)v3;
            v6 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v2 + v3 + 3)) & 0xfffffffc)) << 3));
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == (uint64_t)a2) {
                        return v4 & 1;
                    }
                }
            }
            v4 = (int32_t)v3 < v1;
            if ((uint32_t)((uint32_t)-v1 + v3 + 1) == 1) {
                return v4 & 1;
            }
            v3 = (uint32_t)v3 + 1;
        }
    }
    return 0 & 1;
}

int32_t sub_14534c3d0(struct s_14534c3d0_0 *a1, struct s_14534c3d0_1 *a2)
{
    uint8_t v1, v5, v15;
    uint32_t v2, v4, v8, v10, v12, v18, v19, v20, v26, v30, v32, v34;
    struct s_14534c3d0_35 *v3, *v33;
    struct s_14534c3d0_36 *v6;
    uint128_t v7, v28;
    struct s_14534c3d0_32 *v9;
    uint64_t v11, v13, v16, v31;
    struct s_14142cd10_0 *v14;
    bool v17, v21;
    struct s_14534c3d0_37 *v22;
    struct s_14534c3d0_38 *v23;
    struct s_14534c3d0_33 *v24;
    struct s_14534c3d0_34 *v25;
    void *v27, *v29;
    uint32_t local_4c;

    v1 = a2->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            if (v1 != 4) {
                v2 = 0;
            } else {
                v2 = (uint32_t)(uint8_t)sub_144ff68e0(a2->f0x9c_32) + 1;
            }
        } else {
            v3 = (struct s_14534c3d0_35 *)a2->f0x20_64;
            v4 = a2->f0x9c_32;
            v5 = (uint8_t)sub_14506c670(v3, v4);
            if (v5 != 0) {
                v6 = (struct s_14534c3d0_36 *)sub_144e9dbe0(v4);
                if (v6 != NULL) {
                    if ((uint8_t)sub_1451ba590(v6->f0x60_8) != 0) {
                        return 6;
                    }
                }
            }
            if ((int32_t)v3->f0x1e0_32 > 4) {
                ((struct s_144fb3e40_16 * (*)(FD_ANYARGS))sub_144fb3e40)(v4,   &v7);
                if (*(float_u *)&g_147c32c48 >= as_f32((uint32_t)v7)) {
                    return 7;
                }
            }
            v2 = (uint32_t)v5 | 4;
        }
    } else {
        v8 = a2->f0x9c_32;
        v9 = (struct s_14534c3d0_32 *)sub_144fab120(v8);
        if ((uint8_t)sub_144e3fa30(v8) != 0) {
            if (v9 == NULL) {
                v2 = 160;
            } else {
                v2 = (uint32_t)(uint8_t)sub_144fb8930(v9) + 161;
            }
        } else if ((uint8_t)sub_14534c8f0(a2) != 0) {
            v2 = 165;
        } else if ((uint8_t)sub_144f47340(a2) != 0) {
            v2 = 166;
        } else {
            if ((uint8_t)sub_14534c870(a2) != 0) {
                v10 = a2->f0x9c_32;
                if ((uint8_t)sub_14041bb10(v10) == 0) {
                    return 156;
                }
                v11 = sub_144e6ea40(v10);
                if (v11 == 0) {
                    return 156;
                }
                if ((uint8_t)sub_140066b50(sub_144e6e9f0(v11), 0xcbe2a5b4) == 0) {
                    return 156;
                }
            }
            if ((uint8_t)sub_14062d8c0(a2, 0.0f) != 0) {
                v2 = 174;
            } else {
                v12 = a2->f0x9c_32;
                v13 = sub_144e238f0(v12);
                v14 = (struct s_14142cd10_0 *)sub_144d9f7c0(v12);
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v16 = sub_144e63790(v14, 1);
                    if (((uint8_t)v13 & (uint8_t)v16) != 0) {
                        return 180;
                    }
                    v15 = v16;
                }
                if ((uint8_t)sub_140113950(a2) != 0) {
                    v17 = (uint8_t)v13 == 0;
                    v18 = 168;
                    v19 = 179;
                } else {
                    if ((uint8_t)sub_1400825f0(a2) != 0) {
                        return 131;
                    }
                    v20 = a2->f0x9c_32;
                    v21 = (uint8_t)v13 != 0;
                    if (v21) {
                        v22 = (struct s_14534c3d0_37 *)sub_144fc04a0(v20);
                        if (v22 != NULL) {
                            sub_140019da0(v22->f0x14_32, &local_4c);
                            v23 = (struct s_14534c3d0_38 *)sub_140c5f790(local_4c);
                            if (v23 != NULL) {
                                if ((v23->f0x64_8 & 0x10) != 0) {
                                    return 172;
                                }
                            }
                        }
                    }
                    v24 = (struct s_14534c3d0_33 *)sub_144d9f7c0(v20);
                    if (v24 != NULL) {
                        if ((v24->f0xf44_8 & 4) != 0) {
                            return v21 ? (uint32_t)177 : 159;
                        }
                    }
                    v25 = (struct s_14534c3d0_34 *)sub_1450bd950(v20);
                    if (v25 != NULL && (int8_t)v25->f0x10_8 <= -1) {
                        if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                            return 164;
                        }
                        v26 = a2->f0x9c_32;
                    } else {
                        v26 = v20;
                    }
                    v27 = (void *)sub_1451585e0(v26);
                    if (v27 != NULL) {
                        v28 = sub_145158630(v27, 10, 0);
                        if (as_f32((uint32_t)v28) >= as_f32((uint32_t)sub_1451586a0(3))) {
                            return 163;
                        }
                    }
                    if ((uint8_t)sub_14062d8e0(a2, 0.0f) != 0) {
                        return 175;
                    }
                    if (((v9 == NULL) & v15) != 0) {
                        return 171;
                    }
                    v29 = (void *)sub_144eb3780(a1->f0x9c_32);
                    if (v29 != NULL) {
                        if ((uint8_t)sub_140bbe0c0(v29, a2) != 0) {
                            return 170;
                        }
                    }
                    v30 = a2->f0x9c_32;
                    if (v9 == NULL) {
                        v31 = sub_144ef6280(v30);
                        if (v31 != 0) {
                            if ((*(uint8_t *)(v31 + 112) & 0x20) != 0 || (*(uint8_t *)(v31 + 252) & 0x20) != 0) {
                                return 169;
                            }
                        }
                        return sub_14062dbc0(a1, a2, 0);
                    }
                    if (sub_144e59150(v30) != 0) {
                        if ((uint8_t)sub_14062de20(*(uint32_u *)v9->f0x1a0_64) != 0) {
                            v32 = (uint32_t)sub_14062dd50(a2);
                            v17 = v32 == 0;
                            v18 = 63;
                            v19 = v32;
                            return v17 ? v18 : v19;
                        }
                    }
                    v33 = (struct s_14534c3d0_35 *)a2->f0x20_64;
                    if (v33 != NULL) {
                        v34 = v33->f0x16c_32;
                        if (v34 != 0) {
                            return v34;
                        }
                    }
                    if ((uint8_t)sub_144fb8930(v9) != 0) {
                        return 55;
                    }
                    v17 = (uint8_t)sub_144eadaa0(v9) == 0;
                    v18 = 47;
                    v19 = 71;
                }
                v2 = v17 ? v18 : v19;
            }
        }
    }
    return v2;
}

int8_t sub_14534c870(struct s_140074070_0 *a1)
{
    struct s_14534c870_32 *v1;
    uint8_t v2;
    struct s_14534c870_33 *v3;
    int16_t v4;
    uint32_t v5, v6;

    v1 = (struct s_14534c870_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14534c870_33 *)v1->f0x10_64;
        v4 = v3->f0x350_32;
        if (v4 > -1) {
            v5 = v3->f0x34c_32;
            if (!((v5 >> 29) & 1)) {
                if (v1->f0x118_16 == 0) {
                    if ((v5 >> 12) & 1) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                }
                v1 = *(ptr_u *)v1->f0x110_64;
                if (v1 == NULL) {
                    if ((v5 >> 12) & 1) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                }
                v6 = *(uint32_u *)(v1->f0x10_64 + 28) & 0xfffffffe;
                if (v6 != 2) {
                    v1 = (struct s_14534c870_32 *)(uint64_t)v6;
                    if ((v5 >> 12) & 1) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                }
                if (((uint8_t)v4 & 0x20) == 0) {
                    return 0;
                }
                if ((v5 & 0x1000) == 0) {
                    return 1;
                }
                return 0;
            }
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_14534c8f0(struct s_14534c8f0_0 *a1)
{
    uint128_t v1, v2;
    uint8_t v3;

    if ((uint8_t)sub_1451e64e0(a1->f0x9c_32) != 0) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
        v2 = sub_14062dac0(a1);
        v3 = as_f32((uint32_t)v2) >= as_f32((uint32_t)v1);
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_14534c940(uint32_t a1)
{
    uint16_t v1;
    struct s_14534c940_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 54) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x368_64 + v2->f0x360_64);
        }
    }
    return NULL;
}

float sub_14534c990(uint32_t a1, void *a2, int32_t a3)
{
    uint32_t v1, v6, v7, v10;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5;
    float v8, v9;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = 0;
        v1 = 0;
        do {
            v4 = a2 + v3;
            if (*(int32_u *)v4 <= a3) goto continue_b3;
            v5 = rol8(*(uint8_t *)(v4 + 63), 1);
            v6 = ror32(*(uint32_u *)(v4 + 16), 18);
            v7 = ror32(*(uint32_u *)(v4 + 32), 17);
            v8 = as_f32(~ror32(rol32(*(uint32_u *)(v4 + 28) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v4 + 12) ^ v6, (uint8_t)(((uint8_t)v6 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v4 + 62) ^ v5, (uint8_t)((v5 & 3) + 1)) & 0x10) != 0) {
                v9 = v8;
            } else {
                v10 = ror32(*(uint32_u *)(v4 + 24), 17);
                v9 = f32_min_x86(v8, as_f32(~rol32(ror32(*(uint32_u *)(v4 + 20) ^ v10, 16), (uint8_t)(((uint8_t)v10 & 0xf) + 4))));
            }
            v1 = as_u32(v9 + as_f32(v1));
        continue_b3:
            v3 = v3 + 68;
        } while ((v2 << 6) + (v2 << 2) != v3);
    }
    return as_f32(v1);
}

int32_t sub_14534ca70(struct s_14534ca70_0 *a1, struct s_14534ca70_1 *a2, struct s_14534ca70_2 *a3, struct s_14534ca70_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v33, v35, v38, v62, v77, v79, v82;
    float v3, v24, v27, v28, v29, v30, v31, v32, v39, v68, v71, v72, v73, v74, v75, v76, v83;
    void *v5, *v12, *v18, *v20, *v36, *v42, *v63, *v65, *v80, *v86;
    uint128_t v9, v13, v19, v21, v22, v25, v26, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v66, v67, v69, v70, v84, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    uint64_t v23, v41, v85;
    struct s_14534ca70_32 *v34;
    struct s_14062e4a0_0 *v37;
    struct s_14534ca70_33 *v78;
    struct s_14062e4a0_0 *v81;
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a4 == NULL) {
        v1 = 1;
    } else {
        v2 = a6;
        if ((*(uint32_u *)((void *)a3 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1) {
            v1 = 12;
        } else {
            if ((uint8_t)sub_14534d520(a1->f0x9c_32, a4) == 0) {
                v3 = as_f32(a5);
                v4 = a3->f0x50_32;
                if (v4 != 0) {
                    v5 = (void *)a3->f0x58_64;
                    v6 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
                    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                    v8 = (v7 >> 16) ^ v7;
                    v9 = (uint8_t)v8 & 0x7f;
                    v10 = v8 >> 7;
                    for (;;) {
                        v11 = v10 & (v4 - 1);
                        v12 = v5 + (uint64_t)v11 * 1936;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 120) != v2) goto continue_14534ce48;
                                v17 = (v11 << 4) | v16;
                                if (v17 == -1) goto break_b34;
                                v18 = (void *)a4 + 112;
                                v19 = *(uint128_t *)v18;
                                local_c8 = v19;
                                sub_144dc3790(&local_c8, &local_298);
                                v20 = (void *)a1 + 112;
                                local_d8 = *(uint128_t *)v20;
                                sub_144dc3790(&local_d8, &local_1a8);
                                v21 = v_fsub32x4(local_298, local_1a8);
                                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                v23 = (uint64_t)(v16 & 0xf) * 120 + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 1936);
                                v24 = *(float_u *)(v23 + 104);
                                v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                if (v24 > 0.0f) {
                                    if (as_f32((uint32_t)v26) >= v24 * v24) {
                                        return 4;
                                    }
                                }
                                v27 = *(float_u *)(v23 + 100);
                                if (v27 * v27 > as_f32((uint32_t)v26)) {
                                    return 3;
                                }
                                v28 = *(float_u *)(v23 + 72);
                                if (v28 > 0.0f && as_f32((uint32_t)v26) >= v28 * v28) {
                                    return 5;
                                }
                                v29 = *(float_u *)(v23 + 56) * 0.017453292f;
                                if (!(0.0f >= v3) && !(v3 > v29)) {
                                    local_e8 = v19;
                                    sub_144dc3790(&local_e8, local_1c8);
                                    if ((uint8_t)sub_144fb7b80(a1, local_1c8, v3) == 0) {
                                        return 7;
                                    }
                                } else {
                                    local_f8 = v19;
                                    sub_144dc3790(&local_f8, local_1b8);
                                    if ((uint8_t)sub_144fb7b80(a1, local_1b8, v29) == 0) {
                                        return 6;
                                    }
                                }
                                v30 = *(float_u *)(v23 + 64);
                                if (90.0f > v30) {
                                    local_108 = *(uint128_t *)v18;
                                    sub_144dc3790(&local_108, local_1d8);
                                    if ((uint8_t)sub_144fb7b20(a1, local_1d8, v30 * 0.017453292f) == 0) {
                                        return 8;
                                    }
                                }
                                v31 = *(float_u *)(v23 + 60);
                                if (v31 > 0.0f) {
                                    local_118 = *(uint128_t *)v18;
                                    sub_144dc3790(&local_118, local_1e8);
                                    if ((uint8_t)sub_144fb7b80(a1, local_1e8, v31 * 0.017453292f) == 0) {
                                        return 9;
                                    }
                                }
                                v32 = *(float_u *)(v23 + 68);
                                if (90.0f > v32) {
                                    local_128 = *(uint128_t *)v18;
                                    sub_144dc3790(&local_128, local_1f8);
                                    if ((uint8_t)sub_144fb7b20(a1, local_1f8, v32 * 0.017453292f) == 0) {
                                        return 10;
                                    }
                                }
                                v33 = a1->f0x9c_32;
                                v34 = (struct s_14534ca70_32 *)sub_144fc04a0(v33);
                                if (a4->f0x30_8 != 3) {
                                    v35 = v33;
                                } else {
                                    if (v34 != NULL) {
                                        if ((uint8_t)sub_14062e540(v34->f0x40_64, v34->f0x50_64, a4) != 0) {
                                            return 15;
                                        }
                                        v35 = a1->f0x9c_32;
                                    } else {
                                        v35 = v33;
                                    }
                                    v36 = (void *)sub_144eb3780(v35);
                                    if (v36 != NULL) {
                                        if ((uint8_t)sub_140bbe0c0(v36, a4) != 0) {
                                            return 19;
                                        }
                                    }
                                }
                                v37 = (struct s_14062e4a0_0 *)sub_144f013e0(v35);
                                if (v37 == NULL) {
                                    return 0;
                                }
                                v38 = (uint32_t)sub_14062e4a0(v37, &local_298);
                                if (v38 == 0) {
                                    return 0;
                                }
                                v39 = a2->f0xc_f32;
                                v40 = *(uint128_t *)v20;
                                v41 = 0;
                                for (;;) {
                                    v42 = *(ptr_u *)(local_2b8 + (v41 << 3) + 32);
                                    if (v42 != NULL) {
                                        if (v42 == a4) {
                                            return 13;
                                        }
                                        local_208 = *(uint128_t *)v18;
                                        sub_144dc3790(&local_208, &local_268);
                                        local_218 = v40;
                                        sub_144dc3790(&local_218, &local_278);
                                        v43 = local_268;
                                        v44 = local_278;
                                        v45 = v_fsub32x4(v44, v43);
                                        local_228 = *(uint128_t *)(v42 + 112);
                                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                        sub_144dc3790(&local_228, &local_288);
                                        v48 = local_288;
                                        v49 = v_fsub32x4(v44, v48);
                                        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v52 = v_fsub32x4(v43, v44);
                                            v53 = v_fsub32x4(v48, v44);
                                            v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                            v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                            v60 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59) & v_fmul32x4(rsqrtps(v59), v53), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56) & v_fmul32x4(rsqrtps(v56), v52)), 0, 0, 1, 2, 7);
                                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > v39) {
                                                return 14;
                                            }
                                        }
                                    }
                                    v41 = v41 + 1;
                                    if (v38 == v41) {
                                        return 0;
                                    }
                                }
                            continue_14534ce48:
                                v62 = (v15 - 1) & v15;
                                v15 = v62;
                            } while (v15 != 0);
                        }
                        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                        v10 = v11 + 1;
                    }
                }
            break_b34:
                v63 = (void *)a4 + 112;
                v64 = *(uint128_t *)v63;
                local_138 = v64;
                sub_144dc3790(&local_138, &local_298);
                v65 = (void *)a1 + 112;
                local_148 = *(uint128_t *)v65;
                sub_144dc3790(&local_148, &local_1a8);
                v66 = v_fsub32x4(local_298, local_1a8);
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v68 = a3->f0xb0_f32;
                v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                if (v68 > 0.0f) {
                    if (as_f32((uint32_t)v70) >= v68 * v68) {
                        return 4;
                    }
                }
                v71 = a3->f0xac_f32;
                if (v71 * v71 > as_f32((uint32_t)v70)) {
                    return 3;
                }
                v72 = a3->f0x90_f32;
                if (v72 > 0.0f && as_f32((uint32_t)v70) >= v72 * v72) {
                    return 5;
                }
                v73 = a3->f0x80_f32 * 0.017453292f;
                if (!(0.0f >= v3) && !(v3 > v73)) {
                    local_158 = v64;
                    sub_144dc3790(&local_158, local_1c8);
                    if ((uint8_t)sub_144fb7b80(a1, local_1c8, v3) == 0) {
                        return 7;
                    }
                } else {
                    local_168 = v64;
                    sub_144dc3790(&local_168, local_1b8);
                    if ((uint8_t)sub_144fb7b80(a1, local_1b8, v73) == 0) {
                        return 6;
                    }
                }
                v74 = a3->f0x88_f32;
                if (90.0f > v74) {
                    local_178 = *(uint128_t *)v63;
                    sub_144dc3790(&local_178, local_1d8);
                    if ((uint8_t)sub_144fb7b20(a1, local_1d8, v74 * 0.017453292f) == 0) {
                        return 8;
                    }
                }
                v75 = a3->f0x84_f32;
                if (v75 > 0.0f) {
                    local_188 = *(uint128_t *)v63;
                    sub_144dc3790(&local_188, local_1e8);
                    if ((uint8_t)sub_144fb7b80(a1, local_1e8, v75 * 0.017453292f) == 0) {
                        return 9;
                    }
                }
                v76 = a3->f0x8c_f32;
                if (90.0f > v76) {
                    local_198 = *(uint128_t *)v63;
                    sub_144dc3790(&local_198, local_1f8);
                    if ((uint8_t)sub_144fb7b20(a1, local_1f8, v76 * 0.017453292f) == 0) {
                        return 10;
                    }
                }
                v77 = a1->f0x9c_32;
                v78 = (struct s_14534ca70_33 *)sub_144fc04a0(v77);
                if (a4->f0x30_8 != 3) {
                    v79 = v77;
                } else {
                    if (v78 != NULL) {
                        if ((uint8_t)sub_14062e540(v78->f0x40_64, v78->f0x50_64, a4) != 0) {
                            return 15;
                        }
                        v79 = a1->f0x9c_32;
                    } else {
                        v79 = v77;
                    }
                    v80 = (void *)sub_144eb3780(v79);
                    if (v80 != NULL) {
                        if ((uint8_t)sub_140bbe0c0(v80, a4) != 0) {
                            return 19;
                        }
                    }
                }
                v81 = (struct s_14062e4a0_0 *)sub_144f013e0(v79);
                if (v81 == NULL) {
                    return 0;
                }
                v82 = (uint32_t)sub_14062e4a0(v81, &local_298);
                if (v82 == 0) {
                    return 0;
                }
                v83 = a2->f0xc_f32;
                v84 = *(uint128_t *)v65;
                v85 = 0;
                for (;;) {
                    v86 = *(ptr_u *)(local_2b8 + (v85 << 3) + 32);
                    if (v86 != NULL) {
                        if (v86 == a4) {
                            return 13;
                        }
                        local_238 = *(uint128_t *)v63;
                        sub_144dc3790(&local_238, &local_268);
                        local_248 = v84;
                        sub_144dc3790(&local_248, &local_278);
                        v87 = local_268;
                        v88 = local_278;
                        v89 = v_fsub32x4(v88, v87);
                        local_258 = *(uint128_t *)(v86 + 112);
                        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        sub_144dc3790(&local_258, &local_288);
                        v92 = local_288;
                        v93 = v_fsub32x4(v88, v92);
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v96 = v_fsub32x4(v87, v88);
                            v97 = v_fsub32x4(v92, v88);
                            v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v104 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v103) & v_fmul32x4(rsqrtps(v103), v97), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v100) & v_fmul32x4(rsqrtps(v100), v96)), 0, 0, 1, 2, 7);
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > v83) {
                                return 14;
                            }
                        }
                    }
                    v85 = v85 + 1;
                    if (v82 == v85) {
                        return 0;
                    }
                }
            }
            v1 = 11;
        }
    }
    return v1;
}

int32_t sub_14534d520(uint32_t a1, void *a2)
{
    struct s_14534d560_0 *v1, *v2, *v3;

    v1 = (struct s_14534d560_0 *)sub_144f99170(a1);
    if (v1 == NULL) {
        v2 = (struct s_14534d560_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v3 = (struct s_14534d560_0 *)sub_14534d560(v1, a2);
        v2 = v1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_14534d560(struct s_14534d560_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v8, v9;
    uint64_t v3, v6, v10;
    void *v4;
    struct s_14534d560_32 *v7;

    v1 = a1->f0x1894_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14a958358;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            v5 = *(uint32_u *)(v4 + 6296);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                        v10 = (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64;
                        if (v10 == a2) {
                            if (*(uint32_u *)(v4 + 6304) > v2) {
                                return 1;
                            }
                        }
                    }
                }
            }
            v3 = v3 + 12;
            if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) == v3) {
                return 0;
            }
        }
    }
    return 0;
}
