#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14187f410.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14038bd90.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140748680.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140af7130.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141046f40.h"
#include "unsorted/141068dd0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/1411554b0.h"
#include "unsorted/1414abae0.h"
#include "unsorted/141636520.h"
#include "unsorted/14198d5d0.h"
#include "unsorted/141a7c910.h"
#include "unsorted/142e14040.h"
#include "unsorted/142e14060.h"
#include "unsorted/142e528b0.h"
#include "unsorted/143c7c120.h"
#include "unsorted/143c7c1a0.h"
#include "unsorted/1449d2e60.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fe3840.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14502f040.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/145229b60.h"
#include "unsorted/14524fbe0.h"
#include "unsorted/145314c80.h"
#include "unsorted/1454ada80.h"
#include "unsorted/1457d02a0.h"
#include "unsorted/1457d02e0.h"
#include "unsorted/1457d0330.h"

int32_t class_1466a8e70::vf28()
{
    uint32_t v1, v7, v10, v13, v16, v17, v21, v39, v44, v45, v50;
    struct s_14187f410_32 *v2;
    struct s_14187f410_33 *v3;
    uint16_t v4, v49, v51;
    uint8_t v5, v12, v22, v23, v36;
    struct s_14187f410_44 *v6;
    struct s_14187f410_34 *v8;
    uint64_t v9, v11, v14, v40, v41, v46, v53;
    struct s_14187f410_35 *v15;
    struct s_14187f410_36 *v18;
    struct s_14187f410_37 *v19;
    struct s_14187f410_38 *v20;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    bool v35;
    struct s_14187f410_42 *v37;
    struct s_14187f410_43 *v38;
    struct s_14187f410_40 *v42;
    struct s_14187f410_39 *v43;
    struct s_144dc42f0_1 *v47;
    struct s_14187f410_41 *v48;
    int32_t v52;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (sub_140177fa0(this->f0x1f0_32) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_14187f410_32 *)this->f0x10_64;
        v3 = (struct s_14187f410_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_14524fbe0(((struct s_140188910_0 *)(v3)), 1);
            v4 = this->f0x90e_16;
            if ((v4 >> 10) & 1) {
                v5 = (uint8_t)sub_141a817f0(this->f0x1f0_32, v4, v2);
                v3->f0x60_32 = (v3->f0x60_32 & 0xffffefff) | ((uint32_t)v5 << 12);
                v6 = (struct s_14187f410_44 *)this->f0x20_64;
                if (((v6 == NULL) | (this->f0x68_32 == 0)) == 0) {
                    for (;;) {
                        v7 = v6->f0x140_32;
                        if (v5 != (uint8_t)!((v7 >> 27) & 1)) {
                            v6->f0x140_32 = (v7 & 0xf7ffffff) | ((uint32_t)(v5 ^ 1) << 27);
                        }
                        if (v6->f0x68_32 == 0) break;
                        v6 = (struct s_14187f410_44 *)v6->f0x20_64;
                        if (v6 == NULL) break;
                    }
                }
            }
        }
        v8 = (struct s_14187f410_34 *)this->f0x820_64;
        if (v8 != NULL) {
            v8->f0x2a6_8 = v8->f0x2a6_8 | 4;
            v9 = this->f0x820_64 + 678;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
        }
        v10 = v2->f0x9c_32;
        v11 = ((uint64_t)(sub_144dc4490(v10)));
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = this->f0x1f0_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v12 = 0;
            } else {
                v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v12 = 0;
                } else {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) {
                        v12 = 0;
                    } else if (v15->f0x0_64 == 0) {
                        v12 = 0;
                    } else {
                        v12 = (this->f0xd0_32 & 0x1fc0000) != 0x200000;
                    }
                }
            }
        }
        v18 = (struct s_14187f410_36 *)sub_140649910(v10);
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_14187f410_37 *)sub_14187f9a0(v18, v2);
        }
        v20 = (struct s_14187f410_38 *)sub_140177fa0(this->f0x1f0_32);
        v21 = this->f0xd0_32 & 0x1f80000;
        if (v19 == NULL) {
            v22 = 0;
            v23 = 0;
        } else {
            v24 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = *(uint128_t *)(((char *)((void *)v20)) + 80);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v29, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24)));
            v22 = (v19->f0x164_16 == 0) & (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))));
            if (!(1.0f > v19->f0x138_f32)) {
                v23 = 0;
            } else {
                v23 = v19->f0x50_f32 - v18->f0x180_f32 > 15.0f;
            }
        }
        v35 = v21 == 0x80000;
        if (v35) {
            v36 = v22 | v23;
        } else {
            v36 = 0;
        }
        if (v12 == 0 || v36 != 0) {
            if ((v12 & v36 & v35) == 1) {
                v37 = (struct s_14187f410_42 *)sub_144dd0bd0(this->f0x1f0_32);
                if (v37->f0x30_8 == 3) {
                    v38 = (struct s_14187f410_43 *)sub_144e58980(v37->f0x9c_32);
                    if (v38 != NULL) {
                        sub_144dc4620(((struct s_140005030_32 *)(v11 + 0x3c04)), v38->f0x9c_32);
                    }
                }
                sub_144dc4620(((struct s_140005030_32 *)(v11 + 0x3c04)), v37->f0x9c_32);
            }
        } else {
            v39 = this->f0x1f0_32;
            v40 = (this->f0x8fd_8 & 4) == 0;
            v41 = (uint64_t)v39 & 0x1ffff;
            if (v41 == 0x1ffff) {
                v42 = NULL;
            } else {
                v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                if (v43 == NULL) {
                    v42 = NULL;
                } else {
                    v44 = v43->f0x30_32;
                    v45 = *(uint32_u *)(v43->f0x28_64 + (v41 << 2));
                    v42 = (struct s_14187f410_40 *)((((v39 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v43->f0x8_32 * (uint32_t)v41 + v43->f0x0_64 : 0);
                }
            }
            v46 = (v40 << 1) + 8;
            if (v42->f0x30_8 == 3) {
                v47 = (struct s_144dc42f0_1 *)sub_144e58980(v42->f0x9c_32);
                if (v47 != NULL) {
                    sub_144dc42f0(((void *)(v11 + 32)), v47, v46, 1000, 1);
                }
            }
            sub_144dc42f0(((void *)(v11 + 32)), v42, v46, 0, 1);
        }
        sub_14187f9b0(this);
        if (v20->f0x30_8 == 2) {
            sub_14187f9f0(this, v2, v20, ((struct s_143c7c120_0 *)(v18)));
        }
        sub_14187fbf0(this);
        sub_1418803b0(this, v2, 10.0f);
        if ((int32_t)this->f0x8cc_32 >= 3) {
            v48 = (struct s_14187f410_41 *)sub_145314ea0(v2->f0x9c_32);
            if (v48 != NULL) {
                v48->f0x5dc_8 = (uint8_t)sub_1450c9840(v2) ^ 1;
            }
        }
        v49 = this->f0x8fc_16;
        v50 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t)v49 & 2) != 0) {
            this->f0x8a4_32 = v50;
        } else {
            this->f0x8a0_32 = v50;
        }
        if ((this->f0x90e_8 & 0x40) != 0) {
            v51 = v49;
        } else {
            v52 = this->f0x8cc_32;
            if (v52 == 3) {
                v53 = (uint32_t)((this->f0xd0_32 & 0x1fc0000) != 0x180000) + 1;
            } else {
                v53 = ((uint64_t)(v52 < 4) << 1) + 1;
            }
            sub_141047e30(((struct s_14012e600_0 *)(((char *)((void *)this)) + 1952)), v53);
            v51 = this->f0x8fc_16;
        }
        if (!((v51 >> 12) & 1)) {
            if ((uint8_t)sub_14187fef0(this, v2, ((uint64_t)(v20))) != 0) {
                sub_1449d2e60(this);
                sub_14187fd60(this);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            if ((this->f0x8fd_8 & 0x10) == 0) {
                sub_14187fd60(this);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        if ((uint8_t)sub_14187fef0(this, v2, ((uint64_t)(v20))) != 0) {
            sub_14187fd60(this);
            v1 = 0;
        } else {
            this->f0x8fd_8 = this->f0x8fd_8 & 0xef;
            sub_14187fd60(this);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

uint64_t sub_14187f9a0(void *a1, struct s_141637070_1 *a2)
{
    return ((uint64_t)(sub_141637070(((struct s_141637070_0 *)(((char *)(a1)) + 304)), a2)));
}

void sub_14187f9b0(struct class_1466a8e70 *a1)
{
    struct s_141880730_1 *v1;

    v1 = (struct s_141880730_1 *)a1->f0x10_64;
    sub_141880730(((struct s_141880730_0 *)(((char *)((void *)a1)) + 592)), v1, ((struct s_1400016d0_33 *)(sub_140177fa0(a1->f0x1f0_32)))); return;
}

float sub_14187f9f0(struct class_1466a8e70 *a1, struct s_144ee9d60_1 *a2, void *a3, struct s_143c7c120_0 *a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v4;

    v1 = sub_14187fab0(a2, a3);
    v2 = *(uint32_u *)&g_14abbef40;
    if (a4 != NULL) {
        if (!(1e-6f > as_f32((uint32_t)v1))) {
            v3 = a1->f0x8c8_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                a1->f0x8c8_32 = v2;
                v4 = v2;
            }
            a1->f0x8c4_32 = v2;
            if (v2 - v4 < 400) {
                v5 = v1;
            } else {
                v5 = sub_143c7c1a0(((struct s_143c7c1a0_0 *)(a4)));
                a1->f0x8c8_32 = 0;
            }
            if (!(as_f32((uint32_t)v1) > 0.5f)) {
                return as_f32((uint32_t)v5);
            }
            return sub_143c7c120(a4, v1);
        }
    }
    if (v2 - a1->f0x8c4_32 < 200) {
        return as_f32((uint32_t)v1);
    }
    a1->f0x8c8_32 = 0;
    return as_f32((uint32_t)v1);
}

float sub_14187fab0(struct s_144ee9d60_1 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    struct s_14187fab0_32 *v5;
    float v6, v8;
    void *v7;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[288];
    uint8_t local_558[24];

    local_6a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_6a8, local_558);
    local_6b8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_6b8, &local_698);
    v1 = v_fsub32x4(*(uint128_t *)local_558, local_698);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 2500.0f) {
        return 0.0f;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), a1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_558, *(uint32_u *)&local_558[20]) == 0) {
        return 0.0f;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_688)), 0);
    if (*(uint32_u *)&local_688[272] == 0) {
        return 0.0f;
    }
    v4 = *(uint32_u *)&local_688[276];
    if (v4 == 0) {
        return 0.0f;
    }
    if (((uint64_t)(sub_1451f53e0(v4))) != (uint64_t)a2) {
        return 0.0f;
    }
    v5 = ((struct s_140003ab0_36 *)(*(ptr_u *)local_558));
    if (v5 == NULL) {
        return 0.0f;
    }
    v6 = *(float_u *)&local_688[284];
    v7 = (void *)v5->f0x8_64;
    if (v7 == NULL) {
        v8 = 1.0f;
    } else {
        v8 = as_f32((uint32_t)VCALL(v7, 6)(v7));
    }
    return v6 / f32_max_x86(v8, 1.1754944e-38f);
}

void sub_14187fbf0(struct class_1466a8e70 *a1)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v6, v10, v12;
    struct s_14187fbf0_32 *v3;
    struct s_14187fbf0_33 *v5;
    int32_t v7;
    struct s_14187fbf0_34 *v9;
    struct s_14187fbf0_35 *v11;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x8c0_32 < 1500) {
        return;
    }
    if (0.2f > a1->f0xd4_f32) {
        return;
    }
    v2 = sub_1457d0330(a1);
    a1->f0x8cc_32 = v2;
    a1->f0x8c0_32 = v1;
    v3 = (struct s_14187fbf0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14187fbf0_33 *)sub_144e24670(v4);
    if (v5 != NULL) {
        v6 = sub_1457d02a0(v4, v3->f0xfa_8, (uint32_t)v2);
        v7 = v5->f0x14_32;
        if ((uint8_t)v6 != (uint8_t)(v7 < 0)) {
            v5->f0x14_32 = ((uint32_t)v7 & 0x7fffffff) | ((uint32_t)(uint8_t)v6 << 31);
            if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
                ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 63);
            }
        }
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_14187fbf0_34 *)sub_144eb3750(v8);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = (struct s_14187fbf0_35 *)sub_144fc04a0(v9->f0x9c_32);
        if (v11 != NULL) {
            sub_140019da0(v11->f0x14_32, &local_2c);
            v10 = sub_140c5f790(local_2c);
        } else {
            v10 = 0;
        }
    }
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v3->f0x20_64)), v8) != 0 || (v10 != 0 && *(uint32_u *)v10 == 0)) {
        if ((a1->f0xd0_32 & 0x1f80000) == 0x80000) {
            v12 = sub_142e14040(a1->f0x8cc_32);
            sub_142e14ce0(v3, (uint32_t)v12); return;
        }
    }
    return;
}

void sub_14187fd60(struct class_1466a8e70 *a1)
{
    struct s_14187fd60_32 *v1;
    uint32_t v2;
    struct s_14187fd60_33 *v3;
    bool v4;
    struct s_14187fd60_34 *v5;
    uint8_t v6, v7;
    struct s_1457d02e0_0 *v8;
    uint64_t v9, v14;
    uint128_t v10, v11;
    float v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_14187fd60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 - a1->f0x8b8_32 <= 619) {
        return;
    }
    a1->f0x8b8_32 = v2;
    a1->f0x906_16 = 0;
    a1->f0x90d_8 = 0;
    v3 = (struct s_14187fd60_33 *)sub_140649910(v1->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = (struct s_14187fd60_34 *)sub_14187f9a0(v3, v1);
        if (v5 != NULL) {
            v6 = v5->f0xda_8;
            a1->f0x907_8 = v6;
            if (v6 == 1) goto L_b11;
            goto L_b6;
        }
    }
    v7 = (uint8_t)sub_14163b1e0(v1);
    a1->f0x907_8 = v7;
    if (v7 != 0) {
    L_b11:
        VCALL(v1, 138)(v1, local_38, 0);
        a1->f0x90d_8 = (uint8_t)sub_1454ada80(((struct s_140025f40_2 *)(local_38)), 1);
    }
L_b6:
    v8 = (struct s_1457d02e0_0 *)sub_140177fa0(a1->f0x1f0_32);
    if (v8 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_48, &local_58);
    VCALL(v1, 138)(v1, &local_68, 0,   &v9);
    if (v4) {
        v10 = v_fsub32x4(local_58, local_68);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (!(100.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))))) {
            return;
        }
        v14 = sub_1457d02e0(v8);
    } else {
        v14 = (v9 & 0xffffffffffffff00) | v3->f0x20a_8;
    }
    a1->f0x906_8 = v14;
    return;
}

int32_t sub_14187fef0(struct class_1466a8e70 *a1, struct s_14187fef0_1 *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v7, v8, v11, v12;
    uint32_t v4, v5, v13;
    struct s_14187fef0_32 *v6;
    float v9, v10;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1450c9840(a2) == 0) {
        if ((uint8_t)sub_1418801a0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            return (a3 & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 == 0 || (uint8_t)(a2->f0xfa_8 - 9) < 3) {
        return 0;
    }
    if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) != 0) {
        return 0;
    }
    local_88 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_88, local_b8);
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_58);
    v1 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((a1->f0x90f_8 & 4) != 0) {
        if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v4 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
                return 0;
            }
        }
        if ((~*(uint32_u *)(a3 + 164) & 0x7ffe) != 0) {
            v5 = *(uint32_u *)(a3 + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
                return 0;
            }
        }
        v6 = (struct s_14187fef0_32 *)sub_14198efc0(a1->f0x1f0_32);
        if (v6 == NULL || ((uint32_t)a1->f0x90e_16 & 0x1000) != 0) {
            return 0;
        }
        v7 = v_shuffle64x2(v1, v1, 1, 2);
        if (!(3.5f > f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)))) {
            return 0;
        }
        sub_144eb3690(local_b8, v6->f0x9c_32);
        VCALL(v6, 142)(v6, &local_a8, 0);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
            v8 = v_fmul32x4((uint128_t)local_a8, (uint128_t)*(uint64_u *)local_b8);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            if (!(v9 > -1.5f) || !(1.0f > v9)) {
                return 0;
            }
            v10 = 11.0f;
            a3 = 0;
        } else {
            VCALL(v6, 142)(v6, &local_68, 0);
            VCALL(a2, 142)(a2, &local_78, 0);
            v11 = v_fmul32x4((uint128_t)local_78, (uint128_t)local_68);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -0.85f), 0, 32), u128(0x4150000041500000, 0x4150000041500000), u128(0x4190000041900000, 0x4190000041900000)));
            a3 = (uint64_t)&local_78;
        }
        if (v10 * v10 > as_f32((uint32_t)v3)) {
            return (a3 & 0xffffffffffffff00) | 1;
        }
    } else if ((uint8_t)sub_141880200(a1) != 0) {
        v13 = (a3 & 0xffffffffffffff00) | 1;
        if (2500.0f > as_f32((uint32_t)v3)) {
            return v13;
        }
        if (((4900.0f > as_f32((uint32_t)v3)) & (uint8_t)sub_141a806b0(a1)) != 0) {
            return v13;
        }
    }
    return 0;
}

int32_t sub_1418801a0(struct s_1418801a0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1418801a0_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_14502f040(a1, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v3) != 0) {
        return v2;
    }
    v4 = (struct s_1418801a0_32 *)sub_1450572a0(v3);
    if (v4 != NULL && *(uint8_t *)(v4->f0xf0_64 + 252) != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_141880200(struct class_1466a8e70 *a1)
{
    struct s_141880200_32 *v1, *v3;
    uint64_t v2;
    struct s_141880200_33 *v4;

    v1 = (struct s_141880200_32 *)a1->f0x10_64;
    if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
        return 0;
    }
    if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) != 0 || (a1->f0x90f_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141880290(v1, a1->f0x8cc_32) != 0) {
        return 0;
    }
    v2 = sub_141880310(((struct s_1400016d0_33 *)(sub_140177fa0(a1->f0x1f0_32))));
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = (struct s_141880200_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_141880200_33 *)sub_140649910(v3->f0x9c_32);
        if (v4 != NULL) {
            return v4->f0x1a0_8;
        }
    }
    return 0;
}

int8_t sub_141880290(struct s_141880290_0 *a1, int32_t a2)
{
    struct s_141880290_32 *v1;
    struct s_141880290_33 *v2;
    struct s_141880290_34 *v3;

    if (a2 < 4 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141880290_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    v2 = (struct s_141880290_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    v3 = (struct s_141880290_34 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    if (v2 != NULL && (v2->f0x32_8 & 0x20) != 0) {
        return 1;
    }
    if (v3 != NULL) {
        return (v3->f0x32_8 & 0x20) >> 5;
    }
    return 0;
}

uint64_t sub_141880310(struct s_141880310_0 *a1)
{
    uint64_t v1;
    struct s_141880310_32 *v2;
    uint128_t v3, v4, v5;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_141880310_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = sub_141157710(v2);
    v4 = v2->f0x44_32;
    if (a1->f0x30_8 != 2) {
        v5 = 0x3f000000;
    } else {
        v5 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, as_f32((uint32_t)sub_140af7390(a1, 0)))), 0, 32);
    }
    v1 = (uint32_t)(v_fcmp_olt32x4(0x3f000000, v4) | v_fcmp_olt32x4(v5, v3));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1418803b0(struct class_1466a8e70 *a1, struct s_1418803b0_1 *a2, uint128_t a3)
{
    uint8_t v1, v11;
    struct s_1418803b0_32 *v2;
    bool v3, v5;
    struct s_1418803b0_33 *v4;
    struct s_1418803b0_34 *v6;
    uint32_t v7, v8, v9, v10;
    uint16_t v12;
    uint64_t v13, v14, v15;
    uint128_t v16;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    a1->f0x8fc_16 = a1->f0x8fc_16 & 0xdffc;
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_144dd09f0(a2->f0x9c_32);
    }
    v2 = (struct s_1418803b0_32 *)sub_140177fa0(a1->f0x1f0_32);
    v3 = v2 == NULL;
    if (!v3) {
        if (v2->f0x30_8 == 2) {
            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_78, local_58);
            if (sub_140f3a890(local_58) != 0) {
                a1->f0x8fc_8 = a1->f0x8fc_8 | 2;
                if ((uint8_t)sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x90e_16) != 0) {
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_88, local_68);
                    if (sub_140f3a890(local_68) != 0) {
                        a1->f0x8fc_8 = a1->f0x8fc_8 | 1;
                        return;
                    }
                }
            }
        }
    }
    v4 = (struct s_1418803b0_33 *)sub_140649910(a2->f0x9c_32);
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_1418803b0_34 *)sub_14187f9a0(v4, a2);
    }
    if (!v3 && !v5 && v2->f0x30_8 == 2) {
        if (v4->f0x23b_8 == 1) {
            v7 = a1->f0x8fc_32;
            v8 = v7 | 2;
            a1->f0x8fc_16 = v8;
            if ((a1->f0x90f_8 & 4) != 0) {
                v9 = v8;
            } else {
                v10 = v7 | 0x2002;
                a1->f0x8fc_16 = v10;
                v9 = v10;
            }
            if (v6 == NULL) {
                if ((uint8_t)sub_14198f770(a2, 0.1f) == 0) {
                    v11 = 1;
                    goto L_b20;
                }
                return;
            }
            if (!(100.0f > v6->f0x118_f32)) {
                v12 = ((uint8_t)sub_1418806e0(v6) ^ 1) | (v9 & 0xfffffffe);
                a1->f0x8fc_16 = v12;
                return;
            }
            a1->f0x8fc_16 = v9 | 1;
            return;
        }
    }
    if (v6 != NULL) {
        v13 = sub_1418806e0(v6);
        a1->f0x8fc_16 = ((uint8_t)v13 ^ 1) | (a1->f0x8fc_32 & 0xfffffffe);
        goto L_b13;
    }
    if ((uint8_t)sub_14198f770(a2, 0.1f) == 0) {
        v11 = 0;
    L_b20:
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_b8);
        if ((uint8_t)sub_1410695f0(local_b8, v1, 5.0f, 0.0) == 0) {
            a1->f0x8fc_8 = a1->f0x8fc_8 | 1;
        }
        if (v11 != 0) {
            return;
        }
    }
L_b13:
    if (!v5) {
        v14 = sub_1418806e0(((struct s_141639df0_0 *)(((char *)((void *)v4)) + 304)));
        v12 = (a1->f0x8fc_32 & 0xfffffffd) + ((uint64_t)((uint8_t)v14 ^ 1) << 1);
        a1->f0x8fc_16 = v12;
        return;
    }
    if (v2->f0x30_8 == 2) {
        v15 = sub_144e24670(v2->f0x9c_32);
        if (((v15 == 0) | v1) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14038bd90)(v15 + 4288, 3,   &v16);
            if (!(as_f32((uint32_t)v16) > 4.0f)) {
                return;
            }
            a1->f0x8fc_8 = a1->f0x8fc_8 | 2;
            return;
        }
        if ((uint8_t)sub_14198f770(v2, a3) != 0) {
            return;
        }
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, local_b8);
    if ((uint8_t)sub_1410695f0(local_b8, v1, 5.0f, 0.0) != 0) {
        return;
    }
    a1->f0x8fc_8 = a1->f0x8fc_8 | 2;
    return;
}

int32_t sub_1418806e0(struct s_1418806e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x8c_8;
    if (v1 == 11 || v1 == 13) {
        v2 = 0;
    } else {
        v2 = *(float_u *)((a1->f0x8d_8 != 0 ? (uint64_t)&g_146168618 : (uint64_t)&g_146168620) + ((uint64_t)(v1 < 4) << 2)) > a1->f0x84_f32;
    }
    return v2;
}

void sub_141880730(struct s_141880730_0 *a1, struct s_141880730_1 *a2, struct s_141880730_2 *a3)
{
    uint32_t v1, v3, v5, v6, v13, v14, v21, v26, v31, v32;
    uint8_t v2;
    uint64_t v4, v27, v28, v34;
    uint128_t v7, v9, v11, v12, v16, v17, v19, v20, v22, v23, v30;
    void *v8;
    int32_t v10, v15, v29, v33;
    struct s_144e40a00_0 *v18;
    float v24, v25;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[116];

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x0_32 < 90) {
        return;
    }
    a1->f0x0_32 = v1;
    if (a1->f0x3e8_32 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_147c807f8;
        v4 = sub_144fe3840(a2, 0);
        VCALL(a2, 142)(a2, local_c8, (uint32_t)v4);
        VCALL(a2, 138)(a2, &local_f8, (uint8_t)v4 ^ 1);
        v5 = a1->f0x3e8_32;
        if (v5 == 0) {
            v2 = 0;
        } else {
            v6 = a1->f0x3e4_32;
            v7 = *(uint128_t *)local_c8;
            v8 = ((char *)((void *)a1)) + 32;
            v9 = v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), v_fneg32x4(local_f8));
            v10 = v6 == 29 ? 0 : v6 + 1;
            v11 = v_fmul32x4(v_fadd32x4(v9, *(uint128_u *)(((char *)(v8)) + ((int64_t)v10 << 5))), v7);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x3e8_32 = v5 - 1;
                a1->f0x3e4_32 = v10;
                if (v5 == 1) {
                    v2 = 1;
                } else {
                    v13 = v10;
                    v14 = v5 - 2;
                    for (;;) {
                        v15 = v13 == 29 ? 0 : v13 + 1;
                        v16 = v_fmul32x4(v_fadd32x4(v9, *(uint128_u *)(((char *)(v8)) + ((int64_t)v15 << 5))), v7);
                        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v2 = 1;
                            break;
                        }
                        a1->f0x3e8_32 = v14;
                        a1->f0x3e4_32 = v15;
                        if (v14 == 0) {
                            v2 = 1;
                            break;
                        }
                        v13 = v15;
                        v14 = v14 - 1;
                    }
                }
            } else {
                v2 = 0;
            }
        }
    }
    v18 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v18 != NULL) {
        sub_144e40a00(v18, &local_d8);
        v19 = local_d8;
        v20 = v_fmul32x4(v19, v19);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f) {
            v21 = a1->f0x3e8_32;
            sub_141880a80(&local_f8, a3);
            if (v21 != 0) {
                v22 = v_fsub32x4(local_f8, *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x3e0_32 << 5) + 32));
                v23 = v_fmul32x4(v22, v22);
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32))) >= *(float_u *)&g_147c807fc)) goto L_b18;
            }
            if (a1->f0x3e8_32 == 30) {
                a1->f0x3e8_32 = 29;
                v26 = a1->f0x3e4_32;
                a1->f0x3e4_32 = v26 != 29 ? v26 + 1 : 0;
            }
            v27 = sub_1410695f0(&local_f8, 0, 5.0f, 0.0);
            local_e8 = local_f8;
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_c8)), &local_e8, 50.0f);
            *(uint32_u *)&local_c8[88] = *(uint32_u *)&g_14a03165c | *(uint32_u *)&g_14a15e2c0;
            *(uint8_t *)&local_c8[92] = 1;
            *(uint32_u *)&local_c8[100] = 0x40400000;
            v28 = sub_14513b900(((struct s_14513b900_0 *)(local_c8)));
            v29 = a1->f0x3e8_32;
            if (v29 <= 29) {
                v30 = local_f8;
                if ((uint8_t)v28 == 0) {
                    v31 = 0xffffffff;
                } else {
                    v31 = *(uint32_u *)&local_c8[112];
                }
                v32 = a1->f0x3e0_32;
                v33 = v32 != 29 ? v32 + 1 : 0;
                v34 = (uint64_t)a1 + 32 + ((int64_t)v33 << 5);
                *(uint128_t *)v34 = v30;
                *(uint8_t *)(v34 + 16) = (uint8_t)v27 ^ 1;
                *(uint32_u *)(v34 + 20) = v31;
                a1->f0x3e0_32 = v33;
                a1->f0x3e8_32 = v29 + 1;
            }
            a1->f0x4_32 = v1;
            sub_141880b50(a1);
            return;
        }
    }
L_b18:
    if (v2 != 0) {
        sub_141880b50(a1);
    }
    return;
}

void sub_141880a80(void *a1, struct s_141880a80_1 *a2)
{
    uint8_t v1;
    struct s_141880a80_32 *v2;
    float v3, v5;
    struct s_141880a80_33 *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_28, local_38);
    v1 = a2->f0x30_8;
    if (v1 == 2) {
        sub_1414adaf0(a1, a2); return;
    }
    if (v1 != 3) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
        return;
    }
    v2 = (struct s_141880a80_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
        return;
    }
    v3 = v2->f0x648_f32;
    if (v3 != -1000000.0f) {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600)), local_38);
    } else {
        v4 = (struct s_141880a80_33 *)v2->f0x928_64;
        if (v4 == NULL || (uint8_t)(v4->f0xc_8 - 3) < 254) {
            v5 = 0.5f;
        } else {
            v5 = v4->f0xe0_f32;
        }
        *(float_u *)&local_38[8] = *(float_u *)&local_38[8] - v5;
    }
    *(uint128_t *)a1 = *(uint128_t *)local_38;
    return;
}

void sub_141880b50(struct s_141880b50_0 *a1)
{
    int32_t v1, v12, v15, v28;
    uint32_t v2, v3, v4, v11, v13;
    void *v5, *v14, *v16;
    uint64_t v6, v9, v10, v27;
    float v7, v8, v20, v21, v24, v25, v26;
    uint128_t v17, v18, v19;
    uint8_t v22, v23;

    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    v1 = a1->f0x3e8_32;
    if (v1 >= 1) {
        v2 = a1->f0x3e4_32;
        v3 = ((uint64_t)((int64_t)(int32_t)(v2 + 1) * -2004318071) >> 32) + v2 + 1;
        v4 = ((int32_t)v3 >> 4) + (v3 >> 31);
        if (*(uint8_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v2 + (uint64_t)((v4 << 1) - (v4 << 5)) + 1) << 5) + 48) == 1) {
            a1->f0x10_32 = 1;
            a1->f0x18_32 = 0;
        }
        if (v1 != 1) {
            v5 = ((char *)((void *)a1)) + 32;
            v6 = 1;
            v7 = 0.0f;
            v8 = 0.0f;
            do {
                v9 = v6 + a1->f0x3e4_32;
                v10 = (int32_t)v9;
                v11 = ((uint64_t)((int64_t)(int32_t)(v9 + 1) * -2004318071) >> 32) + v10 + 1;
                v12 = (int32_t)v9 / 30;
                v13 = ((int32_t)v11 >> 4) + (v11 >> 31);
                v14 = ((char *)(v5)) + ((int64_t)(int32_t)((v12 << 1) - (v12 << 5) + (uint32_t)v9) << 5);
                v15 = (v13 << 1) - (v13 << 5) + v10 + 1;
                v16 = ((char *)(v5)) + ((int64_t)v15 << 5);
                v17 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v16);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                if ((int32_t)a1->f0x18_32 > -1) {
                    v22 = *(uint8_t *)(((char *)(v16)) + 16);
                } else {
                    v23 = *(uint8_t *)(((char *)(v16)) + 16);
                    v22 = v23;
                    if (v23 == 1) {
                        a1->f0x18_32 = v6;
                    }
                }
                if (((*(uint8_t *)(((char *)(v14)) + 16) | v22) & 1) != 0) {
                    v24 = 1.5f;
                } else {
                    v24 = 1.0f;
                }
                a1->f0x10_32 = a1->f0x10_32 + v22;
                v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20));
                v26 = f32_fma(v25, v24, v7);
                v8 = v25 + v8;
                v27 = sub_141880de0(((char *)(v14)) + 20, ((char *)(v16)) + 20);
                v28 = (uint32_t)v6 + 1;
                a1->f0x14_32 = a1->f0x14_32 + ((uint8_t)v27 ^ 1);
                v6 = (uint32_t)v28;
                v7 = v26;
            } while (v28 < (int32_t)a1->f0x3e8_32);
            a1->f0x8_f32 = v8;
            a1->f0xc_f32 = v26;
            return;
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    return;
}

int32_t sub_141880de0(void *a1, void *a2)
{
    uint32_t v1, v2, v8, v13, v27;
    void *v3, *v15, *v16;
    uint64_t v4, v10, v28, v29;
    struct s_141880de0_33 *v5;
    struct s_141880de0_32 *v6;
    uint16_t v7, v12;
    bool v9, v14;
    struct s_141880de0_34 *v11;
    uint128_t v17, v18, v19, v20, v24, v25, v26, v30;
    float v21, v22, v23;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_c8[72];

    if (*(uint16_u *)a1 == 0xffff || *(uint16_u *)a2 == 0xffff) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (v1 == v2) {
        return 1;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint64_t)v2 & 0xffff;
    if (v4 == 0xffff) {
        v5 = NULL;
    } else if ((uint32_t)v4 > 4799) {
        v5 = NULL;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x8_16;
            v8 = v2 >> 16;
            v9 = v6->f0x48_16 != 0;
            if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_141880de0_33 *)((uint64_t)v8 * 52 + v6->f0x0_64);
            }
        }
    }
    v10 = (uint64_t)v1 & 0xffff;
    if (v10 == 0xffff || (uint32_t)v10 > 4799) {
        return 0;
    }
    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v10 << 3) + 3120)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v1 >> 16;
    v14 = v11->f0x48_16 != 0;
    if (v13 >= v12) {
        return 0;
    }
    if (((v12 != 0) | v14) == 0 || v5 == NULL) {
        return 0;
    }
    v15 = (void *)v11->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    if ((v5->f0x31_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1418810a0(v3, v1, v2) != 0) {
        return 1;
    }
    v16 = ((char *)(v15)) + (uint64_t)v13 * 52;
    v17 = *(uint128_u *)v16;
    v18 = v_fsub32x4(*(uint128_u *)v5, v17);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32)));
    if (1.0f > v23) {
        return 1;
    }
    v24 = v_shuffle32x4(v18, v18, 0, 1, -1, 4);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    sub_1403781b0(((struct s_1403781b0_0 *)(local_c8)));
    *(uint128_t *)local_c8 = v17;
    *(uint128_t *)&local_c8[16] = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), v24);
    *(float_u *)&local_c8[32] = v23 + 0.2f;
    *(uint32_u *)&local_c8[68] = 0x40400000;
    *(uint32_u *)&local_c8[40] = 12;
    *(uint16_u *)&local_c8[46] = 257;
    *(uint8_t *)&local_c8[44] = 0;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_c8))) != 0) {
        return 0;
    }
    v27 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
    if (v5->f0x2b_8 > 1) {
        return v27;
    }
    v28 = sub_142e528b0(((struct s_14006a390_1 *)(v5)), &local_d8);
    v29 = sub_142e528b0(((struct s_14006a390_1 *)(v16)), &local_e8);
    if ((uint8_t)v28 == 0 || (uint8_t)v29 == 0) {
        return v27;
    }
    v30 = v_fmul32x4((uint128_t)local_d8, (uint128_t)local_e8);
    if (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
        return v27;
    }
    return 0;
}

int8_t sub_1418810a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v10, v19, v29;
    struct s_1418810a0_32 *v3;
    uint16_t v4, v9;
    bool v6, v11;
    void *v7, *v12, *v13, *v16, *v17, *v20, *v22, *v26, *v30;
    struct s_1418810a0_33 *v8;
    uint8_t v14, v23, v25;
    uint64_t v15, v18, v21, v24, v27, v28, v31;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = a3 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL || v2 > 4799) {
        return 0;
    }
    v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v2 << 3) + 3120)));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x8_16;
    v10 = a3 >> 16;
    v11 = v8->f0x48_16 != 0;
    if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
        return 0;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = ((char *)(v7)) + (uint64_t)v5 * 52;
    v14 = *(uint8_t *)(((char *)(v13)) + 44);
    if (v14 == 0) {
        return 0;
    }
    v15 = *(int16_u *)(((char *)(v13)) + 38);
    v16 = ((char *)(v12)) + (uint64_t)v10 * 52;
    v17 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v13)) + 20) << 3) + 3120) + 16);
    v18 = 0;
    do {
        v19 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)(v18 + v15) << 5) + 4);
        v20 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v19 << 3) + 3120);
        if (v20 == NULL) goto continue_141881249;
        v21 = v19 >> 16;
        v22 = *(ptr_u *)v20;
        v23 = 1;
        v24 = v21 * 52 + (uint64_t)v22;
        if (v24 == (uint64_t)v16) {
            return v23;
        }
        if (v22 == NULL) goto continue_141881249;
        v25 = *(uint8_t *)(v24 + 44);
        if (v25 == 0) goto continue_141881249;
        v26 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(v24 + 20) << 3) + 3120) + 16);
        v27 = *(int16_u *)(v24 + 38);
        v28 = v25;
        do {
            v29 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v27 << 5) + 4);
            v30 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v29 << 3) + 3120);
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v31 = (uint64_t)(v29 >> 16) * 52 + *(uint64_u *)v30;
            }
            if (v31 == (uint64_t)v16) {
                return v23;
            }
            v27 = v27 + 1;
            v28 = v28 - 1;
        } while (v28 != 0);
    continue_141881249:
        v18 = v18 + 1;
    } while (v18 != v14);
    return 0;
}
