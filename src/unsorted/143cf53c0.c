#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cf53c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140076c60.h"
#include "unsorted/14012c050.h"
#include "unsorted/14018d860.h"
#include "unsorted/140193d70.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140674770.h"
#include "unsorted/140c96470.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/141589d40.h"
#include "unsorted/14208ebc0.h"
#include "unsorted/14208ec30.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144ed5cb0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1451edfd0.h"
#include "unsorted/1453f8b90.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143cf53c0(struct s_143cf53c0_0 *a1, struct s_143cf53c0_1 *a2, void *a3, struct s_143cf53c0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v48, v51;
    void *v2, *v3, *v12, *v16, *v46, *v49;
    struct s_143cf53c0_33 *v4;
    uint64_t v5, v30, v35, v37, v39, v44, v52, v53;
    struct s_143cf53c0_34 *v6;
    uint32_t v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23, v36, v47;
    uint128_t v13, v17, v50;
    struct s_143cf53c0_36 *v22;
    struct s_143cf53c0_37 *v24;
    struct s_143cf53c0_38 *v25;
    bool v26;
    struct s_1453f8b90_0 *v27;
    struct s_143cf53c0_39 *v28;
    uint8_t v29, v31;
    uint16_t v32, v41, v42;
    struct s_143cf53c0_45 *v33;
    int16_t v34;
    struct s_143cf53c0_48 *v38;
    struct s_143cf53c0_50 *v40;
    struct s_143cf53c0_52 *v43;
    struct s_143cf53c0_53 *v45;
    uint64_t local_70;

    v1 = as_f32(a8);
    v2 = (void *)a9;
    v3 = (void *)a10;
    *(float_u *)v2 = v1;
    *(uint8_t *)v3 = 0;
    v4 = (struct s_143cf53c0_33 *)sub_144ebbf10(a1->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_14208ebc0(v4, *(uint64_u *)a3) != 0) {
            v5 = sub_14208ec30(v4, *(uint64_u *)a3);
            if ((int32_t)sub_14018fb50(v4->f0x2c4_32, v4->f0x2c8_64, (uint32_t)v5) > -1) {
                return 0;
            }
        }
    }
    v6 = (struct s_143cf53c0_34 *)sub_144fe37f0(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x30_32;
        if (v7 != 0) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v6->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v7 - 1);
                v16 = v12 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_143cf54f4;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) goto break_b16;
                        v22 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                        if (v22 == NULL || v22->f0x37_8 != 1) goto break_b16;
                        if (!(v22->f0x38_f32 > a4->f0x8_f32)) goto break_b16;
                        return 0;
                    continue_143cf54f4:
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    }
break_b16:
    v24 = (struct s_143cf53c0_37 *)a5;
    if ((v24->f0x154_8 & 1) == 0) {
        v25 = NULL;
    } else {
        v25 = (struct s_143cf53c0_38 *)v24->f0x48_64;
    }
    v26 = v25 == NULL;
    if (!v26) {
        v27 = (struct s_1453f8b90_0 *)sub_144dd11e0(v25->f0x9c_32);
        if (v27 != NULL) {
            v28 = (struct s_143cf53c0_39 *)sub_1453f8b90(v27);
            if (v28 != NULL && v28->f0x12c_8 != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)VCALL(v24, 22)(v24)   == 0) {
        v29 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        if (*(uint16_u *)v30 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
                v31 = 0;
                goto L_b36;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c36) != 1) {
            v31 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
            v31 = 1;
        }
    L_b36:
        v32 = (uint16_t)sub_140193d70(v24, *(uint64_u *)a6, 0);
        if (v32 != 0xffff) {
            v33 = (struct s_143cf53c0_45 *)v24->f0x1a8_64;
            v34 = *(uint16_u *)(v33->f0x28_64 + ((uint32_t)((uint64_t)v32 * 5) << 4) + 72);
            if (v34 != -1) {
                if ((*(uint8_t *)(v33->f0x20_64 + (int64_t)v34 * 112) & 8) != 0) {
                    if (v31 == 0) {
                        return 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
                    return 0;
                }
            }
        }
        if (v31 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
        }
        if (v26) {
            v3 = (void *)a10;
            v29 = 0;
        } else {
            v3 = (void *)a10;
            if (v25->f0x38_64 != (uint64_t)v24) {
                v29 = 0;
            } else {
                v35 = sub_1451edfd0(v24);
                if ((uint8_t)v35 == 0) {
                    v29 = 0;
                } else {
                    v29 = v1 > 5.0f;
                }
            }
        }
    }
    *(uint8_t *)v3 = v29;
    if ((v24->f0xfa_8 & 8) != 0) {
        v36 = *(uint32_u *)a6;
        v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4);
        if (*(uint16_u *)(v37 + 8) == (uint16_t)(v36 >> 16)) {
            v38 = *(ptr_u *)v37;
            if (v38 != NULL) {
                v39 = v38->f0xf8_64;
                v40 = *(ptr_u *)(v38->f0x8_64 + 32);
                if (v40->f0x10_8 == 6) {
                    v41 = *(uint16_u *)(a6 + 4);
                    if (v41 != 0xfffe) {
                        if (v40->f0x88_64 != 0) {
                            v42 = (uint16_t)sub_1403dc2f0(v38, v41);
                            if (v42 == 0xffff) goto L_b58;
                            v39 = v39 & *(uint64_u *)(v40->f0x88_64 + ((uint32_t)v42 << 4));
                        }
                    }
                }
                if ((v39 >> 19) & 1) {
                    return 0;
                }
            }
        }
    }
L_b58:
    if (v1 > 9000.0f) {
        v43 = (struct s_143cf53c0_52 *)sub_144f1bf10(a1->f0x9c_32);
        if (v43 != NULL) {
            v44 = sub_14108d2a0(*(uint64_u *)a3);
            v45 = (struct s_143cf53c0_53 *)sub_144ed5cb0(v43->f0x24_32, v43->f0x30_64, (uint32_t)v44);
            if (v45 != NULL) {
                v46 = (void *)v45->f0x0_64;
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v46 + 12)) == 0) {
                    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v46 + 13)) == 0 && (*(uint8_t *)(v45->f0x8_64 + 24) & 2) == 0) {
                        if ((uint8_t)sub_1412b1f70((uint8_t)v45->f0x58_32, v45->f0xb8_32) != 0) {
                            v47 = v45->f0x58_32;
                            if (((uint8_t)v47 & 1) != 0) {
                                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v45->f0x0_64 + 14)) != 0) {
                                    v45->f0x58_32 = v47 | 0x10;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v48 = as_f32(a7);
    if ((a2->f0x1d_8 & 2) != 0) {
        v49 = (void *)a2->f0x8_64;
        v50 = VCALL(v49, 8)(v49);
    } else {
        sub_144e43930(a2, &local_70);
        v50 = VCALL(a2, 8)(a2, local_70, 0, 0);
    }
    v51 = as_f32((uint32_t)v50) * v1 / (v48 + 1.0f);
    *(float_u *)v2 = v51;
    if (*(uint8_t *)v3 == 0) {
        if (0.1f > f32_max_x86(as_f32((uint32_t)(insert128(v50, as_u32(v51), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v51)) {
            return 0;
        }
    }
    v52 = sub_144e2a3b0(a1->f0x9c_32);
    v53 = VCALL(a1, 125)(a1, (uint32_t)v52);
    if ((uint8_t)v53 == 0) {
        return 1;
    }
    return 0;
}
