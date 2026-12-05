#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b57ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006d010.h"
#include "unsorted/14019bd10.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402e5290.h"
#include "unsorted/14033e5b0.h"
#include "unsorted/140379cb0.h"
#include "unsorted/140acb400.h"
#include "unsorted/140acb6b0.h"
#include "unsorted/140acb6d0.h"
#include "unsorted/140ee23a0.h"
#include "unsorted/141004a20.h"
#include "unsorted/141046f40.h"
#include "unsorted/1434f4220.h"
#include "unsorted/1449a51c0.h"
#include "unsorted/1449a52f0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144fe3410.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145299a50.h"
#include "unsorted/14546c910.h"
#include "unsorted/145863730.h"

int32_t class_1466c2770::vf27(int32_t a2, uint32_t a3)
{
    struct s_141b57ac0_32 *v1;

    if (a2 >= 0) {
        v1 = (struct s_141b57ac0_32 *)this->f0x10_64;
        if (a2 == 0) {
            if (a3 == 1) {
                return sub_141b57b80(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145863730(this);
            return 0;
        }
        if (a2 == 3) {
            if (a3 == 1) {
                return 1;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        if (a2 != 1) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a52f0(this, v1->f0x9c_32);
                return 0;
            }
        } else {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a51c0(this);
                return 0;
            }
        }
        return sub_1434f5180(((struct class_1463fa7c0 *)(this)));
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141b57b80(struct class_1466c2770 *a1, struct s_141b57b80_1 *a2)
{
    uint32_t v1, v2, v6, v8, v14, v17, v50, v77;
    struct s_141b57b80_33 *v3;
    uint8_t v4;
    float v5, v7, v12, v13, v16, v19, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32, v34, v35, v36,
        v37, v38, v39, v40, v42, v43, v44, v45, v46, v53, v54, v55, v56, v58, v71, v72, v75;
    uint64_t v9, v18, v67;
    uint128_t v10, v11, v15, v20, v22, v28, v33, v41, v47, v48, v57, v59, v61, v62, v63, v64, v65, v66,
        v68, v69, v70, v73;
    struct s_140acb6d0_0 *v49, *v51, *v52, *v74, *v76;
    void *v60;
    uint8_t local_6b8[8];
    uint8_t local_6b0[8];
    uint8_t local_6a8[8];
    uint8_t local_6a0[8];
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(a1))) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x260_64 == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14019bd10(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144fe39f0(v2) + 128))), 0xffffffff) == 0) {
        v3 = (struct s_141b57b80_33 *)sub_144da0df0(v2);
        if (v3 != NULL) {
            v3->f0x14_32 = v3->f0x14_32 | 2;
            v4 = v3->f0x28_32;
            if ((v4 & 6) != 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            if ((v4 & 0x10) != 0) {
                sub_140271460(((struct class_1465435f0 *)(v3)), 1);
            }
            *(uint16_u *)&local_5b8[12] = 0;
            *(uint32_u *)local_5b8 = 0x40f00000;
            *(uint64_u *)&local_5b8[4] = 1000;
            *(uint8_t *)&local_5b8[8] = 1;
            sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_5b8)));
        }
        v5 = a1->f0xd4_f32;
        if (v5 > a1->f0x2b4_f32) {
            v6 = a1->f0x2b8_32;
            if (a1->f0x290_32 != v6) {
                a1->f0x290_32 = v6;
                a1->f0xd4_32 = 0;
            }
        }
        v7 = a1->f0x2a0_f32;
        if (v7 != 0.0f) {
            v8 = a1->f0x2c0_32;
            if (v8 == 0) {
                if (a1->f0xd8_f32 > 0.1f) {
                    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5b8)), a2);
                    v9 = *(uint64_u *)local_5b8;
                    if (v9 == 0) goto L_b10;
                    if ((uint8_t)sub_14033e5b0(((void *)(v9)), 22) == 0) goto L_b10;
                    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef40 + 2000;
                    goto L_b10;
                }
            }
            if (v8 - 1 < *(uint32_u *)&g_14abbef40) {
                a1->f0x2a0_32 = 0;
            }
        }
    L_b10:
        sub_144fe3470(local_5b8, a2, 0);
        if ((a1->f0x2c8_8 & 1) == 0 || (v10 = *(uint128_t *)local_5b8, v11 = v_fmul32x4(v10, v10), v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v13 = as_f32(rsqrtss(as_u32(v12))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)) > 10.0f)) {
            v14 = a1->f0x290_32;
            if (v14 != 3) {
                if (v14 != 0) {
                    if (v14 != 2) {
                        if (v14 != 1) {
                            v15 = 0;
                        } else {
                            v15 = (uint128_t)a1->f0x2ac_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                    } else {
                        v16 = a1->f0x2b0_f32;
                        v17 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a1->f0x254_32 * 0.15f), 0, 32), (uint128_t)as_u32(v16 * 1000.0f))));
                        v18 = sub_144dc06c0(a1->f0x250_32);
                        v15 = a1->f0x2ac_32;
                        if (((uint8_t)((uint32_t)v18 / v17) & 1) != 0) {
                            sub_140ee23a0(((struct s_1402720a0_2 *)(a1->f0x260_64)), v15);
                        } else {
                            v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                            sub_140ee23a0(((struct s_1402720a0_2 *)(a1->f0x260_64)), v15);
                        }
                    }
                } else {
                    v15 = a1->f0x2ac_32;
                }
            } else {
                if (a1->f0x29c_8 != 0) {
                    v19 = (float)(int64_t)(uint64_t)a1->f0x254_32 * 0.00015f;
                } else {
                    v19 = a1->f0x2a4_f32;
                }
                if (a1->f0x29a_8 != 0) {
                    v20 = 0x3f800000;
                } else {
                    v20 = 0xbf800000;
                }
                if (v19 > v5) {
                    v21 = v5 / v19;
                    v22 = ~(uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
                    v15 = insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20) * a1->f0x2a8_f32), 0, 32);
                } else {
                    v23 = v19 * 3.0f;
                    if (v23 > v5) {
                        v24 = a1->f0x2a8_f32;
                        v25 = v24 * as_f32((uint32_t)v20);
                        v26 = 1.0f;
                        v27 = (v5 - v19) / (v19 + v19);
                        v28 = insert128(v20, as_u32(f32_fma(v24, as_f32((uint32_t)v20), v25)), 0, 32);
                        v15 = insert128(v28, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(v26, v27))), as_f32((uint32_t)v28), v25)), 0, 32);
                    } else {
                        v29 = v19 * 4.0f;
                        if (v29 > v5) {
                            v30 = a1->f0x2a8_f32;
                            v31 = (v5 - v23) / v19;
                            v32 = v30 * as_f32((uint32_t)v20 ^ 0x80000000);
                            v33 = insert128(v20, as_u32(f32_fma(-v30, as_f32((uint32_t)v20) + as_f32((uint32_t)v20), v32)), 0, 32);
                            v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31)));
                            v35 = v32;
                            v15 = insert128(v33, as_u32(f32_fma(-v34, as_f32((uint32_t)v33), v35)), 0, 32);
                        } else {
                            v36 = v19 * 6.0f;
                            v37 = a1->f0x2a8_f32;
                            v38 = v19 + v19;
                            if (v36 > v5) {
                                v39 = as_f32((uint32_t)v20) * (v37 + v37);
                                v40 = (v5 - v29) / v38;
                                v41 = insert128(v20, as_u32(f32_fma(-v37, as_f32((uint32_t)v20) * -2.0f, v39)), 0, 32);
                                v42 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40)));
                                v43 = v39;
                                v15 = insert128(v41, as_u32(f32_fma(-v42, as_f32((uint32_t)v41), v43)), 0, 32);
                            } else {
                                v44 = as_f32((uint32_t)v20) * -2.0f * v37;
                                v45 = 1.0f;
                                v46 = (v5 - v36) / v38;
                                v47 = insert128(v20, as_u32(f32_fma(-v37, as_f32((uint32_t)v20) * 4.0f, v44)), 0, 32);
                                v15 = insert128(v47, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(v45, v46))), as_f32((uint32_t)v47), v44)), 0, 32);
                            }
                        }
                    }
                }
            }
        } else {
            v15 = 0;
        }
        sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((int8_t)a1->f0x258_8 > -1) {
            v48 = a1->f0x2bc_32;
        } else {
            v48 = sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)));
        }
        if (a1->f0x29b_8 != 1) {
            v49 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6a0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6a0)), 0.0f);
            local_5f8 = *(uint64_u *)local_6a0;
            sub_145299a50(v49, 0x281e61a500000000, &local_5f8, 0, 0);
            v50 = a1->f0x2a0_32;
            v51 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6a8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6a8)), v50);
            local_608 = *(uint64_u *)local_6a8;
            sub_145299a50(v51, 0xea0151dc00000000, &local_608, 0, 0);
            v52 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6b0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6b0)), 0.0f);
            local_618 = *(uint64_u *)local_6b0;
            sub_145299a50(v52, 0xe83633c00000000, &local_618, 0, 0);
            v53 = a1->f0x294_f32;
        } else {
            v53 = a1->f0x294_f32;
            v15 = insert128(v48, as_u32(as_f32((uint32_t)v48) + as_f32((uint32_t)v15) - v53), 0, 32);
        }
        v54 = v3->f0x68_f32;
        v55 = as_f32((uint32_t)v15) - as_f32((uint32_t)v48);
        v56 = f32_fma(-v54, 2.0f, -0.0f);
        v57 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v55 < v56), 0, 32), (uint128_t)as_u32(v56), (uint128_t)as_u32(f32_min_x86(v54 + v54, v55)));
        v58 = as_f32((uint32_t)v57) + as_f32((uint32_t)v48);
        v59 = insert128(v57, as_u32(v58), 0, 32);
        a1->f0x294_f32 = as_f32((uint32_t)v57) + v53;
        if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
            v60 = *(ptr_u *)&g_14ab56e38;
            if (v60 != NULL) {
                v61 = *(uint128_t *)(((char *)(v60)) + 112);
                local_628 = v61;
                sub_144dc3790(&local_628, local_5b8);
                v62 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_638 = v62;
                sub_144dc3790(&local_638, &local_5c8);
                v63 = v_fsub32x4(*(uint128_t *)local_5b8, local_5c8);
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) {
                    v66 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    local_648 = v61;
                    sub_144dc3790(&local_648, local_5b8);
                    local_658 = v62;
                    sub_144dc3790(&local_658, &local_5d8);
                    local_678 = v_fsub32x4(*(uint128_t *)local_5b8, local_5d8);
                    local_668 = v66;
                    v67 = sub_14100a170(&local_668, &local_678);
                    v68 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if ((uint8_t)!(as_f32((uint32_t)v68) > v58) == (uint8_t)v67) {
                        v68 = v59;
                    }
                    v59 = v68;
                }
            }
        }
        sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), v59);
        if (a1->f0x299_8 == 1) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_5e8);
            v69 = local_5e8;
            v70 = v_fmul32x4(v69, v69);
            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            v72 = as_f32(rsqrtss(as_u32(v71)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v71), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71), 0, 32))) > 9.0f)) {
                local_688 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_688, local_5b8);
            } else {
                VCALL(a2, 138)(a2, local_5b8, (a1->f0x140_32 >> 10) & 1);
            }
            v73 = v_fmul32x4((uint128_t)a1->f0x280_64, v_fsub32x4(*(uint128_t *)local_5b8, (uint128_t)a1->f0x288_64));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 0.0f) {
                v74 = (struct s_140acb6d0_0 *)a1->f0x260_64;
                sub_140acb6d0(v74, as_u128(sub_144fe3410(v74)) ^ u128(0x8000000080000000, 0x8000000080000000));
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        v75 = a1->f0x2a0_f32;
        if (!f32_lessgreater(v75, 0.0f) && !f32_unordered(v75, 0.0f) && a1->f0x298_8 == 1) {
            v76 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_6b8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_6b8)), 0.3f);
            local_698 = *(uint64_u *)local_6b8;
            sub_145299a50(v76, 0xe83633c00000000, &local_698, 0, 0);
        }
        if ((int8_t)a1->f0x258_8 > -1) {
            v77 = v59;
        } else {
            v77 = (uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)));
        }
        a1->f0x2bc_32 = v77;
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}
