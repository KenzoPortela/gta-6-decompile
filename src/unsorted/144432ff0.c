#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144432ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/14005c700.h"
#include "unsorted/140071900.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/140233970.h"
#include "unsorted/1402a4170.h"
#include "unsorted/140441520.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140784170.h"
#include "unsorted/140831c50.h"
#include "unsorted/140989c90.h"
#include "unsorted/140af4350.h"
#include "unsorted/140c68150.h"
#include "unsorted/141130930.h"
#include "unsorted/1411771a0.h"
#include "unsorted/142065370.h"
#include "unsorted/1420ef850.h"
#include "unsorted/14390b4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14513a510.h"
#include "unsorted/14517ba70.h"
#include "unsorted/145208280.h"
#include "unsorted/14526c340.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/145302fd0.h"
#include "unsorted/145599930.h"
#include "unsorted/145599e30.h"
#include "unsorted/145599e80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1457fab00.h"
#include "unsorted/145f17370.h"
#include "unsorted/145f17390.h"
#include "unsorted/145f173c0.h"
#include "unsorted/145f175e0.h"
#include "unsorted/145f17630.h"

void sub_144432ff0(struct s_144432ff0_0 *a1)
{
    struct s_144432ff0_32 *v1, *v9;
    struct s_144432ff0_35 *v2, *v11;
    struct s_144432ff0_38 *v3, *v5;
    struct s_144432ff0_39 *v4, *v6;
    struct s_144432ff0_40 *v7;
    uint64_t v8, v10;

    if (a1->f0x5a_8 != 0) {
        return;
    }
    v1 = (struct s_144432ff0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((v1->f0x1c_8 & 8) != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128);
        }
    }
    v2 = (struct s_144432ff0_35 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((v2->f0x1c_8 & 8) != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
        }
    }
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_144432ff0_38 *)VCALL(v1, 59)(v1);
    }
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144432ff0_39 *)VCALL(v2, 59)(v2);
    }
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = v3->f0x360_32 != 5 ? v3 : NULL;
    }
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = v4->f0x360_32 != 5 ? v4 : NULL;
    }
    if (((uint64_t)v5 | (uint64_t)v6) == 0) {
        return;
    }
    v7 = *(ptr_u *)a1->f0x20_64;
    for (; v7 != NULL; v7 = v7->f0x20_64) {
        if ((v7->f0x8d_8 & 2) == 0) continue;
        if (v5 != NULL) {
            v8 = a1->f0x8_64;
            if (v8 != 0) {
                v9 = (struct s_144432ff0_32 *)a1->f0x0_64;
                v5 = (uint8_t)VCALL(v9, 57)(v9, v8)   == 0 ? NULL : v5;
            }
        }
        if (v6 != NULL) {
            v10 = a1->f0x0_64;
            if (v10 == 0) goto L_b33;
            v11 = (struct s_144432ff0_35 *)a1->f0x8_64;
            v6 = (uint8_t)VCALL(v11, 57)(v11, v10)   == 0 ? NULL : v6;
        }
        if (((uint64_t)v5 | (uint64_t)v6) == 0) break;
    L_b33:
        a1->f0x5b_8 = 21;
        a1->f0x38_64 = (uint64_t)v5;
        a1->f0x40_64 = (uint64_t)v6;
        break;
    }
    return;
}

void sub_144433130(struct s_144433130_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x48_64 = a2;
    a1->f0x50_32 = a3;
    return;
}

void sub_144433140(uint64_t a1, struct s_144433140_1 *a2)
{
    float v1;
    uint64_t v2, v5;
    struct s_144433140_33 *v3;
    struct s_144433140_34 *v4;

    v1 = a2->f0x4_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144433140_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        a2->f0x4_32 = 0;
        return;
    }
    if ((v4->f0x26e_8 & 2) != 0) {
        v5 = sub_145022fb0(v4, a1);
        if (v4->f0x518_8 <= (uint8_t)v5) {
            return;
        }
    } else if ((v3->f0x1d_8 & 2) == 0) {
        return;
    }
    a2->f0x4_32 = 0;
    return;
}

void *sub_1444331d0(uint32_t a1, struct s_1444331d0_1 *a2)
{
    uint64_t rbp;
    bool v1, v12, v39, v46, v47, v49, v50;
    struct s_1444331d0_32 *v2, *v5;
    struct s_1444331d0_33 *v3, *v6, *v21;
    uint8_t v4, v7, v13, v31, v33, v34, v37, v38, v40, v41, v42, v43, v44;
    uint32_t v8;
    uint64_t v9, v10, v11, v16, v19, v26, v27, v29, v35;
    struct s_1444331d0_38 *v14;
    struct s_1444331d0_39 *v15;
    void *v17;
    uint128_t v18;
    float v20, v23, v24, v25, v51;
    struct s_1444331d0_40 *v22, *v28;
    struct s_1444331d0_41 *v30;
    struct s_144ece020_0 *v32;
    struct s_1444331d0_42 *v36;
    struct s_1444331d0_43 *v45;
    struct s_1444331d0_44 *v48;
    struct s_1444331d0_45 *v52;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_90[18];

    v1 = ((uint8_t)a1 & 1) == 0;
    if (v1) {
        return NULL;
    }
    v2 = (struct s_1444331d0_32 *)a2->f0x0_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1444331d0_33 *)a2->f0x8_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1;
    if ((v2->f0x1c_8 & 8) == 0) {
        v5 = v2;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
    }
    if ((v3->f0x1c_8 & 8) == 0) {
        v6 = v3;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
    }
    if ((void *)v5 == v6) {
        return NULL;
    }
    v7 = a2->f0x5b_8;
    v8 = (rbp & 0xffffffffffffff00) | 1;
    if (v7 == 13) {
        v9 = 0;
    } else {
        if (v7 == 14) {
            return NULL;
        }
        if (v7 == 15) {
            v9 = 0;
        } else if (a2->f0x5a_8 != 2) {
            if (v7 != 21) {
                v10 = 0;
                v9 = (v10 & 0xffffffffffffff00) | 1;
            } else {
                v11 = a2->f0x38_64;
                v12 = v11 == 0;
                v13 = a2->f0x40_64 == 0;
                if ((v12 | v13) == 0) {
                    return NULL;
                }
                v9 = v12;
                v8 = (rbp & 0xffffffffffffff00) | ((v11 != 0) | v13);
            }
        } else {
            v14 = (struct s_1444331d0_38 *)v3->f0x20_64;
            if (v14 == NULL) {
                v9 = 1;
                v8 = 0;
            } else {
                v15 = (struct s_1444331d0_39 *)sub_144ece020(v14);
                v16 = sub_1411774d0(v15->f0x0_32, v15->f0x4_16);
                if ((uint8_t)v16 == 0) {
                    v17 = (void *)v3->f0x0_64;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                    VTCALL(v17, 13)(v3, local_90, v15, (uint32_t)(uint16_t)v18 | 0x10000);
                    v19 = *(uint64_u *)local_90;
                    *(uint64_u *)local_a8 = v19;
                    if (f32_lessgreater(as_f32((uint32_t)(v19 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v19 >> 32)), 0.0f)) {
                        ((void (*)(FD_ANYARGS))sub_144433140)(v15->f0x0_64, local_a8,   &v16);
                        v20 = *(float_u *)&local_a8[4];
                    } else {
                        v20 = as_f32((uint32_t)(v19 >> 32));
                        v16 = v19 >> 32;
                    }
                    if (v20 != 0.0f) {
                        return NULL;
                    }
                }
                v2 = (struct s_1444331d0_32 *)a2->f0x0_64;
                v8 = 0;
                v9 = (v16 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (v2->f0x156_8 != 1) {
        v2 = (struct s_1444331d0_32 *)VCALL(v2, 93)(v2);
        if (v2 == NULL || v2->f0x156_8 != 1) {
            return NULL;
        }
    }
    v21 = (struct s_1444331d0_33 *)a2->f0x8_64;
    local_b0 = (uint64_t)a2;
    if (v21->f0x156_8 != 1) {
        v21 = (struct s_1444331d0_33 *)VCALL(v21, 93)(v21);
        if (v21 == NULL || v21->f0x156_8 != 1) {
            return NULL;
        }
    }
    v22 = (struct s_1444331d0_40 *)v2->f0x20_64;
    v23 = *(float_u *)&g_14a95de9c;
    local_b4 = v8;
    *(ptr_u *)&local_a8[8] = v6;
    v24 = v22->f0x28_f32;
    v25 = *(float_u *)(v21->f0x20_64 + 40);
    *(ptr_u *)local_90 = v21;
    *(uint64_u *)&local_90[8] = 0xffffffff00000000;
    *(uint16_u *)&local_90[16] = 1;
    *(uint64_u *)&local_a8[16] = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & !(v23 > v24));
    sub_144e43930(v2, local_a8);
    v26 = sub_140441670(v2, *(uint64_u *)local_a8, local_90);
    *(ptr_u *)local_90 = v2;
    *(uint64_u *)&local_90[8] = 0xffffffff00000000;
    *(uint16_u *)&local_90[16] = 1;
    sub_144e43930(v21, local_a8);
    v27 = sub_140441670(v21, *(uint64_u *)local_a8, local_90);
    v28 = (struct s_1444331d0_40 *)v5->f0x20_64;
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = sub_14517be30(v28);
    }
    v30 = *(ptr_u *)&local_a8[8];
    v31 = local_b4;
    v32 = (struct s_144ece020_0 *)v30->f0x20_64;
    v33 = (uint8_t)v27 & ((v29 != (uint64_t)v30) | (v29 == 0)) & *(uint8_t *)&local_a8[16];
    v34 = v33;
    if (v32 == NULL) {
        v35 = 0;
    } else {
        v35 = sub_14517be30(v32);
    }
    v36 = (struct s_1444331d0_42 *)local_b0;
    v37 = (uint8_t)v26 & ((v35 != (uint64_t)v5) | (v35 == 0)) & v31 & !(v23 > v25);
    v38 = v37;
    v39 = v33 != 0;
    if (!v39 && v37 == 0) {
        return NULL;
    }
    if (!v1) {
        v40 = v36->f0x5a_8;
        if (v40 == 2) {
            if (v39) {
                return (void *)v36->f0x0_64;
            }
            v41 = 1;
            v42 = 0;
            v43 = 0;
            v34 = 0;
        } else {
            if (v40 == 1) {
                v44 = v36->f0x5b_8;
                if (v44 != 13) {
                    v41 = v44 != 15;
                } else {
                    if (v37 != 0) {
                        return (void *)v36->f0x8_64;
                    }
                    v41 = 1;
                }
                v45 = (struct s_1444331d0_43 *)v36->f0x20_64;
                v46 = 1.1754944e-38f > v45->f0x34_f32;
                v47 = 1.1754944e-38f > v45->f0x38_f32;
                v34 = v47 ? 0 : (uint32_t)v33;
                v38 = v46 ? 0 : (uint32_t)v37;
                v42 = v46;
                v43 = v47;
            } else if (v40 != 0) {
                v41 = 1;
                v42 = 0;
                v43 = 0;
            } else {
                v48 = *(ptr_u *)v36->f0x20_64;
                if (v48 == NULL) {
                    v41 = 0;
                    v42 = 0;
                    v43 = 0;
                } else {
                    v42 = 0;
                    v43 = 0;
                    do {
                        if (v48->f0x4c_8 == 0 && v48->f0x8b_8 != 0) {
                            v49 = 1.1754944e-38f > v48->f0x30_f32;
                            v50 = 1.1754944e-38f > v48->f0x34_f32;
                            v4 = (v48->f0x8d_8 & 0x10) != 0 ? 0 : (uint32_t)v4;
                            v38 = v49 ? 0 : (uint32_t)v38;
                            v34 = v50 ? 0 : (uint32_t)v34;
                            v42 = v42 | v49;
                            v43 = v43 | v50;
                        }
                        v48 = (struct s_1444331d0_44 *)v48->f0x20_64;
                    } while (v48 != NULL);
                    v41 = 0;
                }
            }
            if ((v34 & 1) != 0) goto L_b61;
        }
        if ((v38 & 1) == 0) {
            return NULL;
        }
    L_b61:
        if (v41 != 0) {
            if ((v42 & 1) != 0) {
                return (void *)v36->f0x0_64;
            }
            if ((v43 & 1) != 0) {
                return (void *)v36->f0x8_64;
            }
        }
    }
    if ((v4 & 1) == 0) {
        return NULL;
    }
    v51 = as_f32((uint32_t)((fn_t)*(uint64_u *)&g_149dd71d0)(&g_149dd71b8, v5, v30));
    if (v24 >= v51 * v25 && (v34 & 1) != 0) {
        return *(ptr_u *)local_b0;
    }
    v52 = (struct s_1444331d0_45 *)local_b0;
    if (v25 >= v51 * v24 && (v38 & 1) != 0) {
        return (void *)v52->f0x8_64;
    }
    return NULL;
}

void sub_1444336a0(struct s_1444336a0_0 *a1, struct s_1444336a0_1 *a2, uint16_t a3, uint64_t a4)
{
    void *v1, *v4, *v6, *v37, *v40;
    uint64_t v2, v14, v18, v42, v44;
    uint16_t v3, v33;
    struct s_1444336a0_32 *v5;
    struct s_1444336a0_33 *v7;
    struct s_1444336a0_34 *v8, *v15, *v16, *v17, *v35, *v36;
    struct s_145599e30_1 *v9;
    uint8_t v10, v19, v29, v30;
    struct s_1444336a0_35 *v11;
    struct s_1444336a0_36 *v12, *v13;
    bool v20;
    struct s_1444336a0_40 *v21, *v23;
    struct s_1444336a0_41 *v22, *v24;
    uint128_t v25, v26, v28;
    struct s_1444336a0_46 *v27;
    struct s_1444336a0_49 *v31;
    int64_t v32;
    struct s_1444336a0_50 *v34;
    struct s_145599e30_1 *v38;
    uint32_t v39, v43;
    struct s_14513a510_1 *v41;
    uint8_t local_116;
    uint8_t local_115;
    uint16_t local_114;
    uint16_t local_112;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[48];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[88];

    v1 = (void *)a2->f0x30_64;
    v2 = a3;
    v3 = *(uint16_u *)(v1 + (v2 << 1));
    local_112 = v3;
    if (v3 == 0) {
        return;
    }
    *(ptr_u *)&local_f0[40] = v1;
    v4 = (void *)a2->f0x18_64;
    v5 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_f0[32] = v2;
    v6 = (void *)a1 + 16;
    v7 = *(ptr_u *)(v5->f0x28_64 + ((uint32_t)*(uint16_u *)(v4 + (v2 << 2)) << 4));
    local_b8 = (uint64_t)v7;
    v8 = (struct s_1444336a0_34 *)sub_145599e30(v6, *(uint64_u *)(a1->f0xa0_64 + ((uint64_t)v7->f0x10_16 << 3)));
    local_c0 = (uint64_t)v8;
    local_f4 = (uint32_t)(((uint64_t)v8 - a1->f0x98_64) >> 3) * 0xb6db6db7;
    v9 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)v3 << 3));
    if (v9 != NULL) {
        if (sub_145599e30(v6, v9) == (uint64_t)v8) {
            *(uint16_u *)(*(uint64_u *)&local_f0[40] + (*(uint64_u *)&local_f0[32] << 1)) = 0;
            return;
        }
    }
    v10 = a1->f0xae_8;
    v11 = *(ptr_u *)&g_14abbf348;
    local_115 = v10;
    local_116 = v10;
    v12 = *(ptr_u *)(v11->f0x28_64 + ((uint32_t)v3 << 4));
    local_108 = 0;
    local_114 = 0;
    local_100 = (uint64_t)v12;
    v13 = (struct s_1444336a0_36 *)VCALL(v12, 93)(v12);
    if (v13 != NULL) {
        if (v12->f0x156_8 != 1) {
            local_108 = (uint64_t)v12;
            if ((v13->f0x1c_8 & 8) != 0) {
                v13 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v13->f0x38_64 + 168) + 128);
            }
            local_100 = (uint64_t)v13;
            v14 = (uint64_t)v12;
            v12 = v13;
            v13 = (struct s_1444336a0_36 *)v14;
        } else {
            if ((v13->f0x1c_8 & 8) != 0) {
                v13 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v13->f0x38_64 + 168) + 128);
            }
            local_108 = (uint64_t)v13;
        }
        local_114 = v13->f0x10_16;
    }
    *(ptr_u *)local_f0 = a1;
    *(ptr_u *)&local_f0[8] = &local_c0;
    *(ptr_u *)&local_f0[16] = &local_f4;
    *(uint64_u *)&local_f0[24] = a4;
    if (v12->f0x156_8 == 1) {
        local_f8 = *(uint32_u *)(v12->f0x20_64 + 40);
        if (v8 == NULL) {
            v15 = NULL;
        } else {
            v16 = v8;
            for (;;) {
                v17 = (struct s_1444336a0_34 *)v16->f0x28_64;
                if (v17 != NULL) {
                    v16 = v17;
                } else {
                    break;
                }
            }
            v15 = (struct s_1444336a0_34 *)v16->f0x8_64;
        }
        if (v15 == v8) {
            return;
        }
        for (;;) {
            v18 = a1->f0x8_64 + (uint64_t)((uint32_t)(((uint64_t)v8 - a1->f0x98_64) >> 3) * 0xb6db6db7) * 96;
            v19 = *(uint8_t *)(v18 + 90);
            v20 = v19 > 2;
            if (v20) {
                if (v19 == 3 || *(uint32_u *)(*(uint64_u *)v18 + 36) < 2) goto L_b51;
                local_110 = 0;
            } else {
                local_110 = 0;
                v21 = *(ptr_u *)v18;
                if (v21 == NULL) goto L_b51;
                v22 = *(ptr_u *)(v18 + 8);
                if (v22 == NULL) goto L_b51;
                if ((v21->f0x1c_8 & 8) == 0) {
                    v23 = v21;
                } else {
                    v23 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v21->f0x38_64 + 168) + 128);
                }
                if ((v22->f0x1c_8 & 8) == 0) {
                    v24 = v22;
                } else {
                    v24 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v22->f0x38_64 + 168) + 128);
                }
                if ((void *)v23 == v24) goto L_b51;
                if (v19 == 1) {
                    if (*(uint8_t *)(v18 + 91) != 15) {
                        v25 = 0;
                    } else {
                        v26 = v_fcmp_olt32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(v18 + 32) + 52), u128(0x80000000800000, 0x80000000800000));
                        v25 = v_shuffle32x4(v26, v26, 0, 1, 5, 7);
                    }
                } else if (v19 != 0) {
                    v25 = 0;
                } else {
                    v27 = *(ptr_u *)*(uint64_u *)(v18 + 32);
                    v25 = 0;
                    for (; v27 != NULL; v27 = v27->f0x20_64) {
                        if (v27->f0x4c_8 == 0 && v27->f0x8b_8 != 0) {
                            v28 = v_fcmp_olt32x4((uint128_t)v27->f0x30_64, u128(0x80000000800000, 0x80000000800000));
                            v25 = v_shuffle32x4(v28, v28, 0, 0, 5, 5) | v25;
                        }
                    }
                }
                v29 = movemask64x2(v_shl64x2(v25, 63));
                v30 = v29 & 1;
                if (v30 != v29 >> 1) {
                    if (v30 == 0) {
                        local_110 = (uint64_t)v22;
                    } else {
                        local_110 = (uint64_t)v21;
                    }
                }
            }
            *(ptr_u *)local_b0 = &local_b8;
            *(ptr_u *)&local_b0[8] = &local_100;
            *(ptr_u *)&local_b0[16] = &local_108;
            *(ptr_u *)&local_b0[24] = a2;
            *(ptr_u *)&local_b0[32] = &local_112;
            *(ptr_u *)&local_b0[40] = &local_114;
            *(ptr_u *)&local_b0[48] = local_f0;
            *(ptr_u *)&local_b0[56] = &local_116;
            *(ptr_u *)&local_b0[64] = &local_110;
            *(ptr_u *)&local_b0[72] = &local_115;
            *(ptr_u *)&local_b0[80] = &local_f8;
            if (v20) {
                v31 = *(ptr_u *)v18;
                if (v19 != 3) {
                    if ((int32_t)v31->f0x24_32 < 1) goto L_b51;
                    v32 = 0;
                    for (;;) {
                        v33 = *(uint16_u *)(v31->f0x28_64 + (v32 << 1));
                        v34 = (struct s_1444336a0_50 *)sub_145033d30();
                        if ((uint8_t)sub_144433bd0(local_b0, sub_14507deb0(*(uint64_u *)(v34->f0x8_64 + v33 * v34->f0x14_32 + 56))) != 0) goto break_b63;
                        v32 = v32 + 1;
                        if (v32 >= (int32_t)v31->f0x24_32) goto L_b51;
                    }
                }
            } else {
                if ((uint8_t)sub_144433bd0(local_b0, *(uint64_u *)v18) != 0) break;
                v31 = *(ptr_u *)(v18 + 8);
            }
            if ((uint8_t)sub_144433bd0(local_b0, v31) != 0) break;
        L_b51:
            if (v8 != NULL) {
                v35 = (struct s_1444336a0_34 *)v8->f0x10_64;
                if (v35 != NULL) {
                    v8 = v35;
                    goto continue_b56;
                }
                do {
                    v36 = (struct s_1444336a0_34 *)v8->f0x8_64;
                    if (v36 != NULL) {
                        v8 = v36;
                        goto continue_b56;
                    }
                    v8 = (struct s_1444336a0_34 *)v8->f0x28_64;
                } while (v8 != NULL);
            }
            v8 = NULL;
        continue_b56:
            if (v15 == v8) {
                return;
            }
        }
    break_b63:
        v12 = (struct s_1444336a0_36 *)local_100;
        a1 = *(ptr_u *)local_f0;
    }
    v37 = (void *)a1->f0xa0_64;
    v38 = *(ptr_u *)(v37 + ((uint64_t)v12->f0x10_16 << 3));
    if (v38 == NULL) {
        sub_145599930(v12, *(uint64_u *)*(uint64_u *)&local_f0[8], v37);
        v39 = *(uint32_u *)*(uint64_u *)&local_f0[16];
    } else {
        v40 = (void *)a1 + 16;
        v41 = (struct s_14513a510_1 *)sub_145599e30(v40, v38);
        v42 = sub_14513a510(v40, v41, *(uint64_u *)*(uint64_u *)&local_f0[8]);
        *(uint64_u *)*(uint64_u *)&local_f0[8] = v42;
        v43 = (uint32_t)((*(uint64_u *)*(uint64_u *)&local_f0[8] - a1->f0x98_64) >> 3) * 0xb6db6db7;
        *(uint32_u *)*(uint64_u *)&local_f0[16] = v43;
        v39 = v43;
    }
    v44 = *(uint64_u *)*(uint64_u *)&local_f0[24] + ((uint64_t)(v39 >> 5) << 2);
    *(uint32_u *)v44 = *(uint32_u *)v44 | ((uint32_t)1 << ((uint8_t)v39 & 0x1f));
    *(uint16_u *)(*(uint64_u *)&local_f0[40] + (*(uint64_u *)&local_f0[32] << 1)) = 0;
    return;
}

int32_t sub_144433bd0(struct s_144433bd0_0 *a1, struct s_144433bd0_1 *a2)
{
    uint64_t rbp;
    struct s_144433bd0_1 *v1;
    float v2;
    uint128_t v3;
    uint8_t local_79;
    uint8_t local_78[64];

    if (a2 == NULL) {
        rbp = 0;
        return rbp;
    }
    if ((a2->f0x1c_8 & 8) == 0) {
        v1 = a2;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    local_79 = 0;
    *(uint64_u *)local_78 = a1->f0x0_64;
    *(ptr_u *)&local_78[8] = &local_79;
    *(v256_u *)&local_78[16] = *(v256_u *)&a1->f0x8_64;
    *(uint128_u *)&local_78[48] = *(uint128_u *)((void *)a1 + 40);
    if ((uint8_t)sub_144433d20(local_78, v1) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | local_79;
        return rbp;
    }
    if (a2->f0x156_8 != 1) {
        a2 = (struct s_144433bd0_1 *)VCALL(a2, 93)(a2);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return rbp;
        }
        if ((a2->f0x1c_8 & 8) == 0) {
            v1 = a2;
        } else {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
        }
        if ((uint8_t)sub_144433d20(local_78, v1) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | local_79;
            return rbp;
        }
        if (a2->f0x156_8 != 1) {
            return rbp;
        }
    }
    if ((*(uint8_t *)a1->f0x38_64 != 1 || (uint64_t)a2 != *(uint64_u *)a1->f0x40_64) && *(uint8_t *)a1->f0x48_64 == 1) {
        v2 = *(float_u *)(a2->f0x20_64 + 40);
        v3 = ((fn_t)*(uint64_u *)&g_149dd71d0)(&g_149dd71b8, v1, *(uint64_u *)a1->f0x8_64);
        if (*(float_u *)a1->f0x50_64 >= as_f32((uint32_t)v3) * v2) {
            rbp = 0;
            return rbp;
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

int8_t sub_144433d20(struct s_144433d20_0 *a1, struct s_144433d20_1 *a2)
{
    uint8_t v1, v19;
    struct s_144433d20_32 *v2;
    uint32_t v3, v12, v16;
    uint16_t v4, v6;
    uint64_t v5, v15, v17, v18;
    struct s_144433d20_34 *v7;
    struct s_144433d20_35 *v8;
    struct s_144433d20_36 *v9;
    void *v10, *v13;
    struct s_145599e30_1 *v11;
    struct s_14513a510_1 *v14;

    if (*(uint64_u *)a1->f0x0_64 == (uint64_t)a2) {
        v1 = 0;
    } else if (*(uint64_u *)a1->f0x10_64 == (uint64_t)a2) {
        v1 = 0;
    } else {
        if (*(uint64_u *)a1->f0x18_64 != (uint64_t)a2) {
            v2 = (struct s_144433d20_32 *)a1->f0x20_64;
            v3 = a2->f0x10_32;
            v4 = *(uint16_u *)(v2->f0x8_64 + ((uint64_t)(uint16_t)v3 << 1));
            if (v4 >= (uint16_t)v2->f0x14_32) {
                return 0;
            }
            if (*(uint32_u *)(v2->f0x18_64 + ((uint64_t)v4 << 2)) != v3) {
                return 0;
            }
            v5 = v2->f0x30_64 + ((uint64_t)v4 << 1);
            v6 = *(uint16_u *)v5;
            if (v6 == 0) {
                return 0;
            }
            if (v6 == *(uint16_u *)a1->f0x28_64) {
                v1 = 0;
                *(uint8_t *)a1->f0x8_64 = v1;
                return 1;
            }
            if (v6 == *(uint16_u *)a1->f0x30_64) {
                v1 = 0;
                *(uint8_t *)a1->f0x8_64 = v1;
                return 1;
            }
            v7 = (struct s_144433d20_34 *)a1->f0x38_64;
            v8 = (struct s_144433d20_35 *)v7->f0x0_64;
            v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v6 << 4));
            v10 = (void *)v8->f0xa0_64;
            v11 = *(ptr_u *)(v10 + ((uint64_t)v9->f0x10_16 << 3));
            if (v11 == NULL) {
                sub_145599930(v9, *(uint64_u *)v7->f0x8_64, v10);
                v12 = *(uint32_u *)v7->f0x10_64;
            } else {
                v13 = (void *)v8 + 16;
                v14 = (struct s_14513a510_1 *)sub_145599e30(v13, v11);
                v15 = sub_14513a510(v13, v14, *(uint64_u *)v7->f0x8_64);
                *(uint64_u *)v7->f0x8_64 = v15;
                v16 = (uint32_t)((*(uint64_u *)v7->f0x8_64 - v8->f0x98_64) >> 3) * 0xb6db6db7;
                *(uint32_u *)v7->f0x10_64 = v16;
                v12 = v16;
            }
            v17 = v12 >> 5;
            v18 = *(uint64_u *)v7->f0x18_64 + (v17 << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
            *(uint16_u *)v5 = 0;
            v19 = 1;
            *(uint8_t *)a1->f0x8_64 = v19;
            return 1;
        }
        v1 = 0;
    }
    *(uint8_t *)a1->f0x8_64 = v1;
    return 1;
}

void sub_144433e60(struct s_144433e60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v8, v9, v12, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30, v50, v51,
        v52, v56, v59, v61, v62, v65, v68, v70, v72, v74, v78, v80, v84, v85, v86, v88, v89, v90, v98,
        v100, v101, v103, v104, v107, v110, v113, v114, v116, v117, v119, v124, v130, v132, v133, v135,
        v136, v139, v142, v146, v149, v153, v156, v159, v161, v162, v163, v164, v166, v168, v178, v180,
        v183, v186, v209, v214, v230, v231, v234, v241, v242, v248, v254, v256, v257, v260, v263, v266,
        v267, v268, v269, v271, v273, v275, v280, v281, v287, v292, v294, v297, v298, v300;
    void *v2, *v31, *v32, *v71, *v120, *v121, *v150, *v160, *v169, *v190, *v193, *v197, *v224, *v225,
        *v239, *v240, *v245, *v253, *v276, *v284, *v285, *v286, *v289, *v295, *v296;
    struct s_144433e60_33 *v3;
    struct s_144433e60_34 *v4;
    uint32_t v5, v6, v37, v55, v64, v66, v76, v77, v83, v97, v106, v108, v112, v123, v125, v127, v129,
        v138, v140, v145, v152, v154, v157, v165, v167, v171, v176, v182, v184, v205, v211, v212, v216,
        v217, v218, v220, v221, v222, v244, v246, v249, v250, v255, v258, v259, v262, v264, v265, v277,
        v279, v288, v293;
    int32_t v7, v35, v38, v44, v46, v203, v206, v232, v235;
    uint16_t v10, v11, v13, v20, v21, v22, v39, v47, v57, v60, v63, v69, v94, v99, v102, v105, v111, v115,
        v118, v122, v131, v134, v137, v143, v147, v148, v151, v158, v177, v179, v181, v187, v191, v192,
        v195, v196, v207, v210, v213, v236, v247, v251, v252, v261, v282, v290, v291;
    struct s_144433e60_35 *v19;
    uint8_t v33, v42, v91, v170, v188, v200, v201, v229;
    struct s_144433e60_43 *v34;
    int64_t v36, v45, v93, v204, v233;
    struct s_144433e60_44 *v40;
    struct s_144433e60_45 *v41;
    struct s_144433e60_48 *v43, *v81;
    struct s_144433e60_65 *v48;
    struct s_144435820_1 *v49;
    struct s_144435820_1 *v53;
    struct s_144433e60_39 *v54;
    struct s_144433e60_42 *v58;
    bool v67, v109, v126, v141, v155, v185;
    struct s_144435820_1 *v73;
    struct s_144433e60_36 *v75, *v79;
    struct s_144433e60_62 *v82, *v87;
    struct s_144433e60_52 *v92;
    struct s_144433e60_55 *v95;
    struct s_144433e60_56 *v96;
    struct s_144433e60_49 *v128;
    struct s_144433e60_59 *v144;
    struct s_144433e60_66 *v172, *v175, *v189;
    struct s_144433e60_67 *v173, *v174, *v194;
    struct s_14513a580_0 *v198;
    struct s_14513a510_1 *v199;
    struct s_144433e60_72 *v202, *v223;
    struct s_144433e60_75 *v208;
    struct s_14513a580_0 *v215;
    struct s_14513a510_1 *v219;
    struct s_145599e30_1 *v226;
    struct s_14513a580_0 *v227;
    struct s_14513a510_1 *v228;
    struct s_144433e60_79 *v237;
    struct s_144433e60_80 *v238;
    struct s_144433e60_74 *v243;
    uint128_t v270, v272, v274;
    struct s_144433e60_84 *v278;
    struct s_144433e60_86 *v283;
    struct s_144433e60_88 *v299;
    uint8_t local_1c8[96];
    uint8_t local_168[56];
    uint8_t local_130[56];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_e0[32];
    uint8_t local_c0[16];
    uint8_t local_b0[40];
    uint8_t local_88[8];
    uint8_t local_80[64];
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
    v1 = *(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_80[56] = a2;
    *(uint8_t *)&local_80[63] = a3;
    v2 = (void *)a1 + 16;
    v3 = *(ptr_u *)v1;
    v3->f0x1370_16 = v3->f0x1370_16 + 1;
    v3->f0x12e8_16 = v3->f0x12e8_16 + 1;
    *(ptr_u *)&local_168[48] = v3;
    *(ptr_u *)&local_b0[32] = v2;
    sub_1420ef850(v2);
    a1->f0xad_8 = 1;
    a1->f0xae_8 = a4;
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = a1->f0x28_32;
    v6 = v4->f0x10_32 + 1;
    memset(a1->f0xa0_64, 0, (uint64_t)(v5 < v6 ? v5 : v6) << 3);
    memset(a1->f0x98_64, 0, (uint64_t)a1->f0x4_32 * 56);
    v7 = v4->f0x10_32;
    v8 = (int64_t)(v7 >> 5) << 2;
    __chkstk();
    v9 = (uint64_t)local_1c8 - ((v8 + 19) & 0xfffffffffffffff0);
    memset(v9, 0, v8 + 4);
    *(uint64_u *)local_b0 = v9;
    *(uint16_u *)&local_b0[10] = v7 + 1;
    *(uint16_u *)&local_b0[8] = (uint16_t)((uint32_t)(v7 + 32) >> 5);
    v10 = v4->f0x1a_16;
    v11 = (uint16_t)v7 + 1;
    if ((uint16_t)v7 == 0xffff) {
        v12 = 0;
    } else {
        __chkstk();
        v9 = v9 - ((uint32_t)(((uint64_t)v11 << 1) + 15) & 0xfffffff0);
        v12 = v9;
    }
    v13 = v10 << 1;
    if (v13 == 0) {
        *(uint16_u *)(v9 - 16) = 0;
        v14 = (uint64_t)local_130;
        v15 = 0;
        v16 = v9 - 48;
        v17 = 0;
    } else {
        __chkstk();
        v15 = v9 - ((uint32_t)(((uint64_t)v13 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v17 = v15 - ((uint32_t)(((uint64_t)v13 << 1) + 15) & 0xfffffff0);
        *(uint16_u *)(v17 - 16) = v13;
        v14 = (uint64_t)local_130;
        v16 = v17 - 48;
    }
    sub_14527dee0(v14, v12, v11, v15, __unset(stack_28));
    v18 = v16 + 48;
    v19 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_130[48] = v17;
    v20 = v19->f0x10_16;
    v21 = v19->f0x14_16;
    v22 = v20 + 1;
    if (v20 != 0xffff) {
        __chkstk();
        v18 = v18 - ((uint32_t)(((uint64_t)v22 << 1) + 15) & 0xfffffff0);
        v23 = v18;
    } else {
        v23 = 0;
    }
    if (v21 == 0) {
        *(uint16_u *)(v18 - 16) = 0;
        v24 = (uint64_t)local_80;
        v25 = 0;
        v26 = v18 - 48;
        v27 = 0;
    } else {
        __chkstk();
        v25 = v18 - ((uint32_t)(((uint64_t)v21 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v27 = v25 - ((uint32_t)(((uint64_t)v21 << 3) + 15) & 0xfffffff0);
        *(uint16_u *)(v27 - 16) = v21;
        v24 = (uint64_t)local_80;
        v26 = v27 - 48;
    }
    sub_14527dee0(v24, v23, v22, v25, __unset(stack_28));
    v28 = v26 + 48;
    *(ptr_u *)&local_b0[24] = a1;
    *(ptr_u *)local_f8 = local_80;
    *(uint64_u *)&local_80[48] = v27;
    *(ptr_u *)&local_f8[8] = local_b0;
    local_e8 = (uint64_t)local_b0;
    if (a1->f0x4_32 == 0) {
        v29 = 0;
    } else {
        *(uint8_t *)&local_b0[16] = *(uint8_t *)&local_80[56] | *(uint8_t *)&local_80[63];
        v30 = 0;
        do {
            v31 = (void *)(v30 * 96 + a1->f0x8_64);
            sub_144432ff0(v31);
            if (*(uint8_t *)&local_b0[16] != 0) {
                v32 = v31 + 90;
                v33 = *(uint8_t *)v32;
                if (v33 == 4) {
                    if (*(uint8_t *)&local_80[56] != 0) {
                        v34 = *(ptr_u *)v31;
                        v35 = v34->f0x24_32;
                        if (v35 < 1) goto continue_b154;
                        v36 = 0;
                        v37 = 0;
                        v38 = v35;
                        do {
                            v39 = *(uint16_u *)(v34->f0x28_64 + (v36 << 1));
                            v40 = (struct s_144433e60_44 *)sub_145033d30();
                            v41 = (struct s_144433e60_45 *)sub_14507deb0(*(uint64_u *)(v40->f0x8_64 + v39 * v40->f0x14_32 + 56));
                            if (v41 == NULL) goto continue_b41;
                            if ((v41->f0x1c_8 & 8) != 0) {
                                v41 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v41->f0x38_64 + 168) + 128);
                            }
                            v37 = v37 | (uint32_t)sub_14526c340(v41);
                            v38 = v34->f0x24_32;
                        continue_b41:
                            v36 = v36 + 1;
                        } while (v36 < v38);
                        v42 = *(uint8_t *)v32;
                        if (v42 > 2) {
                            v43 = *(ptr_u *)v31;
                            if (v42 != 3) {
                                v44 = v43->f0x24_32;
                                if (v44 < 1) goto continue_b154;
                                v45 = 0;
                                v46 = v44;
                                do {
                                    v47 = *(uint16_u *)(v43->f0x28_64 + (v45 << 1));
                                    v48 = (struct s_144433e60_65 *)sub_145033d30();
                                    v49 = (struct s_144435820_1 *)sub_14507deb0(*(uint64_u *)(v48->f0x8_64 + v47 * v48->f0x14_32 + 56));
                                    if (v49 != NULL) {
                                        *(uint8_t *)(v28 - 16) = 0;
                                        sub_144435820(local_f8, v49, v37, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28));
                                        v46 = v43->f0x24_32;
                                    }
                                    v45 = v45 + 1;
                                } while (v45 < v46);
                                goto continue_b154;
                            }
                            if (v43 == NULL) goto continue_b154;
                            *(uint8_t *)(v28 - 16) = 0;
                            v50 = v28 - 48;
                            v51 = v37;
                            v52 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        } else {
                            v53 = *(ptr_u *)v31;
                            if (v53 != NULL) {
                                *(uint8_t *)(v28 - 16) = 0;
                                sub_144435820(local_f8, v53, v37, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28));
                            }
                            v43 = *(ptr_u *)(v31 + 8);
                            if (v43 == NULL) goto continue_b154;
                            *(uint8_t *)(v28 - 16) = 0;
                            v50 = v28 - 48;
                            v51 = v37;
                            v52 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        }
                        sub_144435820(local_f8, v43, v51, v52, __unset(stack_28));
                        v28 = v50 + 48;
                        goto continue_b154;
                    }
                } else if (v33 == 3) {
                    if (*(uint8_t *)&local_80[56] != 0) {
                        v54 = *(ptr_u *)v31;
                        if (v54 != NULL) {
                            if ((uint8_t)VCALL(v54, 33)(v54)   != 0) {
                                if ((v54->f0x1c_8 & 8) != 0) {
                                    v54 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v54->f0x38_64 + 168) + 128);
                                }
                                v55 = v54->f0x10_32;
                                v56 = (uint64_t)(uint16_t)v55 << 1;
                                v57 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v56);
                                if (v57 >= (uint16_t)*(uint32_u *)&local_80[20] || *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v57 << 2)) != v55) {
                                    v58 = NULL;
                                } else {
                                    v58 = (struct s_144433e60_42 *)(*(uint64_u *)&local_80[48] + ((uint64_t)v57 << 3));
                                    if (v58->f0x6_8 != 0) goto continue_b154;
                                    if (v58->f0x4_8 == 1 && v58->f0x0_32 == -1) goto continue_b154;
                                }
                                *(uint64_u *)(v28 - 16) = 0;
                                v59 = sub_145302fd0(v54, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, __unset(stack_28));
                                if ((uint8_t)v59 != 0) {
                                    v60 = v54->f0x10_16;
                                    v61 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v60 >> 5) << 2);
                                    *(uint32_u *)v61 = *(uint32_u *)v61 | ((uint32_t)1 << ((uint8_t)v60 & 0x1f));
                                }
                                if (v58 != NULL) {
                                    v58->f0x6_8 = v59;
                                    v58->f0x4_8 = 1;
                                    v58->f0x0_32 = 0xffffffff;
                                    goto continue_b154;
                                }
                                v62 = *(uint64_u *)&local_80[8] + v56;
                                v63 = *(uint16_u *)v62;
                                if (v63 < (uint16_t)*(uint32_u *)&local_80[20]) {
                                    if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v63 << 2)) == v55) goto L_b178;
                                }
                                v64 = *(uint32_u *)&local_80[16];
                                if ((uint16_t)*(uint32_u *)&local_80[20] >= (uint16_t)v64) goto continue_b154;
                                *(uint16_u *)v62 = *(uint32_u *)&local_80[20];
                                v65 = *(uint32_u *)&local_80[20];
                                for (;;) {
                                    if ((uint32_t)v65 == v64) break;
                                    v59 = (uint32_t)v59;
                                    v66 = *(uint32_u *)&local_80[20];
                                    v67 = (uint32_t)v65 == v66;
                                    *(uint32_u *)&local_80[20] = v67 ? (uint32_t)(v65 + 1) : v66;
                                    v68 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                                    if ((uint32_t)v65 == v66) {
                                        *(uint32_u *)(*(uint64_u *)&local_80[24] + (v68 << 2)) = v55;
                                        break;
                                    }
                                    v65 = v68;
                                }
                            L_b178:
                                v69 = *(uint16_u *)v62;
                                if (v69 == 0xffff) goto continue_b154;
                                v70 = ((uint64_t)(uint8_t)v59 << 48) | 0x1ffffffff;
                                v71 = *(ptr_u *)&local_80[48];
                                v72 = v69;
                                *(uint64_u *)(v71 + (v72 << 3)) = v70;
                                goto continue_b154;
                            }
                        }
                    }
                } else if (v33 == 0) {
                    v73 = *(ptr_u *)v31;
                    if (v73 == NULL) {
                        v74 = v33;
                    } else {
                        v75 = *(ptr_u *)(v31 + 8);
                        if (v75 == NULL) {
                            v76 = *(uint8_t *)&local_80[56];
                            v77 = 0;
                            v78 = v76;
                        } else {
                            if ((v75->f0x1c_8 & 8) == 0) {
                                v79 = v75;
                            } else {
                                v79 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v75->f0x38_64 + 168) + 128);
                            }
                            v77 = (uint32_t)sub_14526c340(v79);
                            if (*(uint8_t *)&local_80[56] == 0) {
                                v78 = 0;
                            } else {
                                v80 = VCALL(v75, 36)(v75);
                                v78 = (uint32_t)v80;
                            }
                        }
                        *(uint8_t *)(v28 - 16) = (v75 != NULL) & *(uint8_t *)&local_80[63];
                        v74 = sub_144435820(local_f8, v73, v77, v78, __unset(stack_28));
                    }
                    v81 = *(ptr_u *)(v31 + 8);
                    if (v81 == NULL) goto continue_b154;
                    v82 = *(ptr_u *)v31;
                    if (v82 == NULL) {
                        v83 = (v74 & 0xffffffffffffff00) | *(uint8_t *)&local_80[56];
                        v84 = 0;
                        v85 = v83;
                        *(uint8_t *)(v28 - 16) = (v82 != NULL) & *(uint8_t *)&local_80[63];
                        v86 = v28 - 48;
                    } else {
                        if ((v82->f0x1c_8 & 8) == 0) {
                            v87 = v82;
                        } else {
                            v87 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v82->f0x38_64 + 168) + 128);
                        }
                        v84 = (uint32_t)sub_14526c340(v87);
                        if (*(uint8_t *)&local_80[56] == 0) {
                            v88 = 0;
                            *(uint8_t *)(v28 - 16) = (v82 != NULL) & *(uint8_t *)&local_80[63];
                            v89 = v28 - 48;
                            sub_144435820(local_f8, v81, v84, v88, __unset(stack_28));
                            v28 = v89 + 48;
                            goto continue_b154;
                        }
                        v90 = VCALL(v82, 36)(v82, __noarg, v84);
                        v85 = (uint32_t)v90;
                        *(uint8_t *)(v28 - 16) = (v82 != NULL) & *(uint8_t *)&local_80[63];
                        v86 = v28 - 48;
                    }
                    sub_144435820(local_f8, v81, v84, v85, __unset(stack_28));
                    v28 = v86 + 48;
                    goto continue_b154;
                }
            }
            v91 = *(uint8_t *)(v31 + 90);
            if (v91 > 2) {
                v92 = *(ptr_u *)v31;
                if (v91 != 3) {
                    if ((int32_t)v92->f0x24_32 < 1) goto continue_b154;
                    v93 = 0;
                    do {
                        v94 = *(uint16_u *)(v92->f0x28_64 + (v93 << 1));
                        v95 = (struct s_144433e60_55 *)sub_145033d30();
                        v96 = (struct s_144433e60_56 *)sub_14507deb0(*(uint64_u *)(v95->f0x8_64 + v94 * v95->f0x14_32 + 56));
                        if (v96 == NULL) goto continue_b89;
                        if ((v96->f0x1c_8 & 8) != 0) {
                            v96 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v96->f0x38_64 + 168) + 128);
                        }
                        v97 = v96->f0x10_32;
                        v98 = (uint64_t)(uint16_t)v97 << 1;
                        v99 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v98);
                        if (v99 >= (uint16_t)*(uint32_u *)&local_80[20] || *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v99 << 2)) != v97) {
                            v100 = 0;
                        } else {
                            v100 = *(uint64_u *)&local_80[48] + ((uint64_t)v99 << 3);
                            if (*(uint8_t *)(v100 + 6) != 0) goto continue_b89;
                            if (*(uint8_t *)(v100 + 5) != 0) goto continue_b89;
                        }
                        *(uint64_u *)(v28 - 16) = 0;
                        v101 = sub_145302fd0(v96, 0, 0, 0, __unset(stack_28));
                        if ((uint8_t)v101 != 0) {
                            v102 = v96->f0x10_16;
                            v103 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v102 >> 5) << 2);
                            *(uint32_u *)v103 = *(uint32_u *)v103 | ((uint32_t)1 << ((uint8_t)v102 & 0x1f));
                        }
                        if (v100 == 0) {
                            v104 = *(uint64_u *)&local_80[8] + v98;
                            v105 = *(uint16_u *)v104;
                            if (v105 < (uint16_t)*(uint32_u *)&local_80[20]) {
                                if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v105 << 2)) == v97) goto L_b87;
                            }
                            v106 = *(uint32_u *)&local_80[16];
                            if ((uint16_t)*(uint32_u *)&local_80[20] >= (uint16_t)v106) goto continue_b89;
                            *(uint16_u *)v104 = *(uint32_u *)&local_80[20];
                            v107 = *(uint32_u *)&local_80[20];
                            for (;;) {
                                if ((uint32_t)v107 == v106) break;
                                v101 = (uint32_t)v101;
                                v108 = *(uint32_u *)&local_80[20];
                                v109 = (uint32_t)v107 == v108;
                                *(uint32_u *)&local_80[20] = v109 ? (uint32_t)(v107 + 1) : v108;
                                v110 = v109 ? (uint64_t)(uint32_t)v107 : (uint64_t)v108;
                                if ((uint32_t)v107 == v108) {
                                    *(uint32_u *)(*(uint64_u *)&local_80[24] + (v110 << 2)) = v97;
                                    break;
                                }
                                v107 = v110;
                            }
                        L_b87:
                            v111 = *(uint16_u *)v104;
                            if (v111 != 0xffff) {
                                *(uint64_u *)(*(uint64_u *)&local_80[48] + ((uint64_t)v111 << 3)) = (uint8_t)v101 != 0 ? (uint64_t)0x1010000000000 : 0x10000000000;
                            }
                        } else {
                            *(uint8_t *)(v100 + 6) = v101;
                            *(uint8_t *)(v100 + 5) = 1;
                        }
                    continue_b89:
                        v93 = v93 + 1;
                    } while (v93 < (int32_t)v92->f0x24_32);
                    goto continue_b154;
                }
                if (v92 == NULL) goto continue_b154;
                if ((v92->f0x1c_8 & 8) != 0) {
                    v92 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v92->f0x38_64 + 168) + 128);
                }
                v112 = v92->f0x10_32;
                v113 = (uint16_t)v112;
                v114 = v113 << 1;
                v115 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v114);
                if (v115 >= (uint16_t)*(uint32_u *)&local_80[20] || *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v115 << 2)) != v112) {
                    v116 = 0;
                } else {
                    v116 = *(uint64_u *)&local_80[48] + ((uint64_t)v115 << 3);
                    if (*(uint8_t *)(v116 + 6) != 0) goto continue_b154;
                    if (*(uint8_t *)(v116 + 5) != 0) goto continue_b154;
                }
                *(uint64_u *)(v28 - 16) = 0;
                v117 = sub_145302fd0(v92, 0, 0, 0, __unset(stack_28));
                if ((uint8_t)v117 != 0) {
                    v118 = v92->f0x10_16;
                    v119 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v118 >> 5) << 2);
                    *(uint32_u *)v119 = *(uint32_u *)v119 | ((uint32_t)1 << ((uint8_t)v118 & 0x1f));
                }
                if (v116 != 0) goto L_b128;
                v120 = *(ptr_u *)&local_80[8];
                v121 = v120 + v114;
                v122 = *(uint16_u *)v121;
                if (v122 < (uint16_t)*(uint32_u *)&local_80[20]) {
                    if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v122 << 2)) == v112) goto L_b136;
                }
                v123 = *(uint32_u *)&local_80[16];
                if ((uint16_t)*(uint32_u *)&local_80[20] >= (uint16_t)v123) goto continue_b154;
                *(uint16_u *)v121 = *(uint32_u *)&local_80[20];
                v124 = *(uint32_u *)&local_80[20];
                for (;;) {
                    if ((uint32_t)v124 == v123) break;
                    v117 = (uint32_t)v117;
                    v125 = *(uint32_u *)&local_80[20];
                    v126 = (uint32_t)v124 == v125;
                    *(uint32_u *)&local_80[20] = v126 ? (uint32_t)(v124 + 1) : v125;
                    v124 = v126 ? (uint64_t)(uint32_t)v124 : (uint64_t)v125;
                    if (v126) {
                        v127 = v112;
                        *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)(uint32_t)v124 << 2)) = v127;
                        break;
                    }
                }
            } else {
                v128 = *(ptr_u *)v31;
                if (v128 != NULL) {
                    if ((v128->f0x1c_8 & 8) != 0) {
                        v128 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v128->f0x38_64 + 168) + 128);
                    }
                    v129 = v128->f0x10_32;
                    v130 = (uint64_t)(uint16_t)v129 << 1;
                    v131 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v130);
                    if (v131 >= (uint16_t)*(uint32_u *)&local_80[20] || *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v131 << 2)) != v129) {
                        v132 = 0;
                    } else {
                        v132 = *(uint64_u *)&local_80[48] + ((uint64_t)v131 << 3);
                        if (*(uint8_t *)(v132 + 6) != 0) goto L_b116;
                        if (*(uint8_t *)(v132 + 5) != 0) goto L_b116;
                    }
                    *(uint64_u *)(v28 - 16) = 0;
                    v133 = sub_145302fd0(v128, 0, 0, 0, __unset(stack_28));
                    if ((uint8_t)v133 != 0) {
                        v134 = v128->f0x10_16;
                        v135 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v134 >> 5) << 2);
                        *(uint32_u *)v135 = *(uint32_u *)v135 | ((uint32_t)1 << ((uint8_t)v134 & 0x1f));
                    }
                    if (v132 == 0) {
                        v136 = *(uint64_u *)&local_80[8] + v130;
                        v137 = *(uint16_u *)v136;
                        if (v137 < (uint16_t)*(uint32_u *)&local_80[20]) {
                            if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v137 << 2)) == v129) goto L_b114;
                        }
                        v138 = *(uint32_u *)&local_80[16];
                        if ((uint16_t)*(uint32_u *)&local_80[20] >= (uint16_t)v138) goto L_b116;
                        *(uint16_u *)v136 = *(uint32_u *)&local_80[20];
                        v139 = *(uint32_u *)&local_80[20];
                        for (;;) {
                            if ((uint32_t)v139 == v138) break;
                            v133 = (uint32_t)v133;
                            v140 = *(uint32_u *)&local_80[20];
                            v141 = (uint32_t)v139 == v140;
                            *(uint32_u *)&local_80[20] = v141 ? (uint32_t)(v139 + 1) : v140;
                            v142 = v141 ? (uint64_t)(uint32_t)v139 : (uint64_t)v140;
                            if ((uint32_t)v139 == v140) {
                                *(uint32_u *)(*(uint64_u *)&local_80[24] + (v142 << 2)) = v129;
                                break;
                            }
                            v139 = v142;
                        }
                    L_b114:
                        v143 = *(uint16_u *)v136;
                        if (v143 != 0xffff) {
                            *(uint64_u *)(*(uint64_u *)&local_80[48] + ((uint64_t)v143 << 3)) = (uint8_t)v133 != 0 ? (uint64_t)0x1010000000000 : 0x10000000000;
                        }
                    } else {
                        *(uint8_t *)(v132 + 6) = v133;
                        *(uint8_t *)(v132 + 5) = 1;
                    }
                }
            L_b116:
                v144 = *(ptr_u *)(v31 + 8);
                if (v144 == NULL) goto continue_b154;
                if ((v144->f0x1c_8 & 8) != 0) {
                    v144 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v144->f0x38_64 + 168) + 128);
                }
                v145 = v144->f0x10_32;
                v113 = (uint16_t)v145;
                v146 = v113 << 1;
                v147 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v146);
                if (v147 >= (uint16_t)*(uint32_u *)&local_80[20] || *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v147 << 2)) != v145) {
                    v116 = 0;
                } else {
                    v116 = *(uint64_u *)&local_80[48] + ((uint64_t)v147 << 3);
                    if (*(uint8_t *)(v116 + 6) != 0) goto continue_b154;
                    if (*(uint8_t *)(v116 + 5) != 0) goto continue_b154;
                }
                *(uint64_u *)(v28 - 16) = 0;
                v117 = sub_145302fd0(v144, 0, 0, 0, __unset(stack_28));
                if ((uint8_t)v117 != 0) {
                    v148 = v144->f0x10_16;
                    v149 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v148 >> 5) << 2);
                    *(uint32_u *)v149 = *(uint32_u *)v149 | ((uint32_t)1 << ((uint8_t)v148 & 0x1f));
                }
                if (v116 != 0) goto L_b128;
                v120 = *(ptr_u *)&local_80[8];
                v150 = v120 + v146;
                v151 = *(uint16_u *)v150;
                if (v151 < (uint16_t)*(uint32_u *)&local_80[20]) {
                    if (*(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)v151 << 2)) == v145) goto L_b136;
                }
                v152 = *(uint32_u *)&local_80[16];
                if ((uint16_t)*(uint32_u *)&local_80[20] >= (uint16_t)v152) goto continue_b154;
                *(uint16_u *)v150 = *(uint32_u *)&local_80[20];
                v153 = *(uint32_u *)&local_80[20];
                for (;;) {
                    if ((uint32_t)v153 == v152) break;
                    v117 = (uint32_t)v117;
                    v154 = *(uint32_u *)&local_80[20];
                    v155 = (uint32_t)v153 == v154;
                    *(uint32_u *)&local_80[20] = v155 ? (uint32_t)(v153 + 1) : v154;
                    v156 = v155 ? (uint64_t)(uint32_t)v153 : (uint64_t)v154;
                    if ((uint32_t)v153 == v154) {
                        v157 = v145;
                        *(uint32_u *)(*(uint64_u *)&local_80[24] + ((uint64_t)(uint32_t)v156 << 2)) = v157;
                        break;
                    }
                    v153 = v156;
                }
            }
        L_b136:
            v158 = *(uint16_u *)(v120 + (v113 << 1));
            if (v158 == 0xffff) goto continue_b154;
            v159 = (uint8_t)v117 != 0 ? (uint64_t)0x1010000000000 : 0x10000000000;
            v160 = *(ptr_u *)&local_80[48];
            v161 = v158;
            *(uint64_u *)(v160 + (v161 << 3)) = v159;
            goto continue_b154;
        L_b128:
            *(uint8_t *)(v116 + 6) = v117;
            *(uint8_t *)(v116 + 5) = 1;
        continue_b154:
            a1 = *(ptr_u *)&local_b0[24];
            v30 = v30 + 1;
            v29 = a1->f0x4_32;
        } while (v30 < v29);
    }
    v162 = *(uint64_t __seg_gs *)0x58;
    v163 = *(uint64_u *)(v162 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(uint8_t *)(v163 + 8) == 0) {
        sub_1455db994();
        v29 = a1->f0x4_32;
        v163 = __clobbered_rcx;
        v162 = __clobbered_rdx;
    }
    if ((uint32_t)v29 == 0) {
        v164 = 0x20000000;
        v165 = 0;
    } else {
        v166 = 0;
        v167 = 0;
        do {
            v168 = v166 * 56 + a1->f0x98_64;
            v169 = (void *)(v166 * 96 + a1->f0x8_64);
            *(uint8_t *)local_88 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)local_e0 = v168;
            v170 = a1->f0xae_8;
            v163 = (v163 & 0xffffffffffffff00) | v170;
            if (v170 != 1) {
                v171 = 0;
            } else if (*(uint8_t *)(v169 + 90) > 2) {
                v171 = 0;
            } else {
                v172 = (struct s_144433e60_66 *)sub_1444331d0(v163, v169);
                if (v172 == NULL) {
                    v163 = __clobbered_rcx;
                    v162 = __clobbered_rdx;
                    v171 = 0;
                } else {
                    v173 = *(ptr_u *)v169;
                    if ((void *)v172 == v173) {
                        v173 = *(ptr_u *)(v169 + 8);
                    }
                    if ((v173->f0x1c_8 & 8) == 0) {
                        v174 = v173;
                    } else {
                        v174 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v173->f0x38_64 + 168) + 128);
                    }
                    if ((v172->f0x1c_8 & 8) == 0) {
                        v175 = v172;
                    } else {
                        v175 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v172->f0x38_64 + 168) + 128);
                    }
                    v176 = v174->f0x10_32;
                    v177 = v175->f0x10_16;
                    v178 = *(uint64_u *)&local_130[8] + ((uint64_t)(uint16_t)v176 << 1);
                    v179 = *(uint16_u *)v178;
                    if (v179 < (uint16_t)*(uint32_u *)&local_130[20]) {
                        if (*(uint32_u *)(*(uint64_u *)&local_130[24] + ((uint64_t)v179 << 2)) == v176) {
                            v162 = *(uint64_u *)&local_130[48];
                            v180 = v162 + ((uint64_t)v179 << 1);
                            v181 = *(uint16_u *)v180;
                            if (v181 == v177) goto L_b208;
                            *(uint16_u *)v180 = 0;
                            v171 = v181;
                            v163 = v177;
                            goto L_b222;
                        }
                    }
                    if ((uint16_t)v167 > 511) {
                        v163 = v177;
                        v162 = v176;
                        v171 = 0;
                        goto L_b222;
                    }
                    v167 = v167 + 1;
                    if (v179 < (uint16_t)*(uint32_u *)&local_130[20]) {
                        if (*(uint32_u *)(*(uint64_u *)&local_130[24] + ((uint64_t)v179 << 2)) == v176) goto L_b206;
                    }
                    v182 = *(uint32_u *)&local_130[16];
                    if ((uint16_t)*(uint32_u *)&local_130[20] < (uint16_t)v182) {
                        *(uint16_u *)v178 = *(uint32_u *)&local_130[20];
                        v183 = *(uint32_u *)&local_130[20];
                        for (;;) {
                            if ((uint32_t)v183 == v182) break;
                            v184 = *(uint32_u *)&local_130[20];
                            v185 = (uint32_t)v183 == v184;
                            *(uint32_u *)&local_130[20] = v185 ? (uint32_t)(v183 + 1) : v184;
                            v186 = v185 ? v183 : (uint64_t)v184;
                            if ((uint32_t)v183 == v184) {
                                *(uint32_u *)(*(uint64_u *)&local_130[24] + ((uint64_t)(uint32_t)v186 << 2)) = v176;
                                break;
                            }
                            v183 = v186;
                        }
                    L_b206:
                        v187 = *(uint16_u *)v178;
                        if (v187 != 0xffff) {
                            *(uint16_u *)(*(uint64_u *)&local_130[48] + ((uint64_t)v187 << 1)) = v177;
                        }
                    }
                L_b208:
                    v188 = v172->f0x1c_8 & 8;
                    *(uint64_u *)&local_b0[16] = *(uint64_u *)v169;
                    if (v188 == 0) {
                        v189 = v172;
                    } else {
                        v189 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v172->f0x38_64 + 168) + 128);
                    }
                    v190 = *(ptr_u *)local_e8;
                    if (v189 != v172) {
                        v191 = v189->f0x10_16;
                        if ((((uint32_t)1 << ((uint8_t)v191 & 0x1f)) & *(uint32_u *)(v190 + ((uint64_t)((uint32_t)v191 >> 5) << 2))) != 0) {
                            v192 = v172->f0x10_16;
                            v193 = v190 + ((uint64_t)((uint32_t)v192 >> 5) << 2);
                            *(uint32_u *)v193 = *(uint32_u *)v193 | ((uint32_t)1 << ((uint8_t)v192 & 0x1f));
                        }
                    }
                    if ((v173->f0x1c_8 & 8) == 0) {
                        v194 = v173;
                    } else {
                        v194 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v173->f0x38_64 + 168) + 128);
                    }
                    if (v194 != v173) {
                        v195 = v194->f0x10_16;
                        if ((((uint32_t)1 << ((uint8_t)v195 & 0x1f)) & *(uint32_u *)(v190 + ((uint64_t)((uint32_t)v195 >> 5) << 2))) != 0) {
                            v196 = v173->f0x10_16;
                            v197 = v190 + ((uint64_t)((uint32_t)v196 >> 5) << 2);
                            *(uint32_u *)v197 = *(uint32_u *)v197 | ((uint32_t)1 << ((uint8_t)v196 & 0x1f));
                        }
                    }
                    v198 = *(ptr_u *)&local_b0[32];
                    sub_145599e80(v198, *(uint64_u *)local_e0);
                    *(uint8_t *)local_88 = 1;
                    v162 = *(uint64_u *)(a1->f0xa0_64 + ((uint64_t)v173->f0x10_16 << 3));
                    if (v162 == 0) {
                        *(uint64_u *)local_168 = *(uint64_u *)local_168 | shl64(1, (uint8_t)((uint64_t)v172 == *(uint64_u *)&local_b0[16]));
                        v163 = 1;
                        v171 = 0;
                    } else {
                        v199 = (struct s_14513a510_1 *)sub_145599e30(v198, v162);
                        *(uint64_u *)local_e0 = sub_14513a510(v198, *(uint64_u *)local_e0, v199);
                        v162 = __clobbered_rdx;
                        *(uint64_u *)local_168 = *(uint64_u *)local_168 | shl64(1, (uint8_t)((uint64_t)v172 == *(uint64_u *)&local_b0[16]));
                        v163 = 1;
                        v171 = 0;
                    }
                }
            }
        L_b222:
            v200 = *(uint8_t *)local_88;
            *(uint32_u *)&local_b0[16] = v167;
            if (v200 == 0) {
                *(uint32_u *)&local_80[56] = v171;
                *(uint32_u *)local_c0 = 0;
                *(ptr_u *)local_1c8 = &local_e8;
                *(ptr_u *)&local_1c8[8] = local_88;
                *(ptr_u *)&local_1c8[16] = a1;
                *(ptr_u *)&local_1c8[24] = local_e0;
                *(ptr_u *)&local_1c8[32] = local_168;
                *(ptr_u *)&local_1c8[40] = local_c0;
                v201 = *(uint8_t *)(v169 + 90);
                if (v201 > 2) {
                    v202 = *(ptr_u *)v169;
                    if (v201 != 3) {
                        v203 = v202->f0x24_32;
                        if (v203 < 1) {
                            v163 = (uint64_t)local_168;
                            v162 = (uint64_t)local_e0;
                            v171 = *(uint32_u *)&local_80[56];
                            a1 = *(ptr_u *)&local_b0[24];
                        } else {
                            v204 = 0;
                            v205 = 0;
                            v206 = v203;
                            do {
                                v207 = *(uint16_u *)(v202->f0x28_64 + (v204 << 1));
                                v208 = (struct s_144433e60_75 *)sub_145033d30();
                                v209 = sub_14507deb0(*(uint64_u *)(v208->f0x8_64 + v207 * v208->f0x14_32 + 56));
                                if (v209 == 0) {
                                    v163 = __clobbered_rcx;
                                    v162 = __clobbered_rdx;
                                    goto continue_b259;
                                }
                                if ((*(uint8_t *)(v209 + 28) & 8) == 0) {
                                    v162 = v209;
                                } else {
                                    v162 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v209 + 56) + 168) + 128);
                                }
                                v210 = *(uint16_u *)(v162 + 16);
                                v163 = *(uint64_u *)local_e8;
                                v211 = ((uint32_t)1 << ((uint8_t)v210 & 0x1f)) & *(uint32_u *)(v163 + ((uint64_t)((uint32_t)v210 >> 5) << 2));
                                if (v162 == v209 || v211 == 0) {
                                    if (v211 == 0) {
                                        v212 = v205 + 1;
                                        *(uint32_u *)local_c0 = v212;
                                        v205 = v212;
                                        goto continue_b259;
                                    }
                                } else {
                                    v213 = *(uint16_u *)(v209 + 16);
                                    v214 = v163 + ((uint64_t)((uint32_t)v213 >> 5) << 2);
                                    *(uint32_u *)v214 = *(uint32_u *)v214 | ((uint32_t)1 << ((uint8_t)v213 & 0x1f));
                                }
                                v215 = *(ptr_u *)&local_b0[32];
                                if (*(uint8_t *)local_88 == 0) {
                                    sub_145599e80(v215, *(uint64_u *)local_e0);
                                    *(uint8_t *)local_88 = 1;
                                }
                                v163 = *(uint64_u *)(*(uint64_u *)&local_b0[24] + 160);
                                v162 = *(uint64_u *)(v163 + ((uint64_t)*(uint16_u *)(v209 + 16) << 3));
                                if (v162 == 0) {
                                    v216 = *(uint32_u *)local_c0;
                                    *(uint64_u *)local_168 = *(uint64_u *)local_168 | ((uint64_t)1 << ((uint8_t)v216 & 0x3f));
                                    v217 = v216;
                                    v206 = v202->f0x24_32;
                                    v218 = v217 + 1;
                                    *(uint32_u *)local_c0 = v218;
                                    v205 = v218;
                                } else {
                                    v219 = (struct s_14513a510_1 *)sub_145599e30(v215, v162);
                                    *(uint64_u *)local_e0 = sub_14513a510(v215, *(uint64_u *)local_e0, v219);
                                    v163 = __clobbered_rcx;
                                    v162 = __clobbered_rdx;
                                    v220 = *(uint32_u *)local_c0;
                                    *(uint64_u *)local_168 = *(uint64_u *)local_168 | ((uint64_t)1 << ((uint8_t)v220 & 0x3f));
                                    v221 = v220;
                                    v206 = v202->f0x24_32;
                                    v222 = v221 + 1;
                                    *(uint32_u *)local_c0 = v222;
                                    v205 = v222;
                                }
                            continue_b259:
                                v204 = v204 + 1;
                            } while (v204 < v206);
                            v171 = *(uint32_u *)&local_80[56];
                            a1 = *(ptr_u *)&local_b0[24];
                        }
                    } else {
                        sub_1444359e0(local_1c8, v202);
                        v163 = __clobbered_rcx;
                        v162 = __clobbered_rdx;
                        v171 = *(uint32_u *)&local_80[56];
                        a1 = *(ptr_u *)&local_b0[24];
                    }
                } else {
                    sub_1444359e0(local_1c8, *(uint64_u *)v169);
                    v223 = *(ptr_u *)(v169 + 8);
                    sub_1444359e0(local_1c8, v223);
                    v163 = __clobbered_rcx;
                    v162 = __clobbered_rdx;
                    v171 = *(uint32_u *)&local_80[56];
                    a1 = *(ptr_u *)&local_b0[24];
                }
            }
            if ((uint16_t)v171 != 0) {
                v224 = (void *)a1->f0xa0_64;
                v225 = v224 + ((uint64_t)(uint16_t)v171 << 3);
                v226 = *(ptr_u *)v225;
                if (v226 == NULL) {
                    sub_145599930(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v171 << 4)), *(uint64_u *)local_e0, v224);
                    v163 = __clobbered_rcx;
                    v162 = __clobbered_rdx;
                } else {
                    v227 = *(ptr_u *)&local_b0[32];
                    v228 = (struct s_14513a510_1 *)sub_145599e30(v227, v226);
                    *(ptr_u *)v225 = v228;
                    *(uint64_u *)local_e0 = sub_14513a510(v227, *(uint64_u *)local_e0, v228);
                    v163 = __clobbered_rcx;
                    v162 = __clobbered_rdx;
                }
            }
            if (*(uint8_t *)local_88 != 1) goto continue_b276;
            v229 = *(uint8_t *)(v169 + 90);
            if (v229 > 2) {
                v230 = *(uint64_u *)v169;
                if (v229 != 3) {
                    v231 = v230 + 36;
                    v232 = *(uint32_u *)v231;
                    if (v232 < 1) goto continue_b276;
                    v233 = 0;
                    v234 = 0;
                    v235 = v232;
                    do {
                        v236 = *(uint16_u *)(*(uint64_u *)(v230 + 40) + (v233 << 1));
                        v237 = (struct s_144433e60_79 *)sub_145033d30();
                        v238 = (struct s_144433e60_80 *)sub_14507deb0(*(uint64_u *)(v237->f0x8_64 + v236 * v237->f0x14_32 + 56));
                        if (v238 == NULL) {
                            v163 = __clobbered_rcx;
                            goto continue_b268;
                        }
                        v163 = *(uint64_u *)local_168;
                        if ((v163 >> (v234 & 0x3f)) & 1) {
                            v163 = v238->f0x10_16;
                            v239 = (void *)a1->f0xa0_64;
                            if (*(uint64_u *)(v239 + (v163 << 3)) == 0) {
                                sub_145599930(v238, *(uint64_u *)local_e0, v239);
                                v235 = *(uint32_u *)v231;
                                v163 = __clobbered_rcx;
                            }
                        }
                        v234 = (uint32_t)v234 + 1;
                    continue_b268:
                        v233 = v233 + 1;
                    } while (v233 < v235);
                    v162 = __clobbered_rdx;
                    goto continue_b276;
                }
                if (v230 == 0 || (*(uint8_t *)local_168 & 1) == 0) goto continue_b276;
                v240 = (void *)a1->f0xa0_64;
                if (*(uint64_u *)(v240 + ((uint64_t)*(uint16_u *)(v230 + 16) << 3)) != 0) goto continue_b276;
                v241 = *(uint64_u *)local_e0;
                v242 = v28 - 32;
            } else {
                v243 = *(ptr_u *)v169;
                if (v243 == NULL) {
                    v244 = 0;
                } else if ((*(uint8_t *)local_168 & 1) == 0) {
                    v244 = 1;
                } else {
                    v245 = (void *)a1->f0xa0_64;
                    if (*(uint64_u *)(v245 + ((uint64_t)v243->f0x10_16 << 3)) != 0) {
                        v244 = 1;
                    } else {
                        sub_145599930(v243, *(uint64_u *)local_e0, v245);
                        v244 = 1;
                        v162 = __clobbered_rdx;
                    }
                }
                v230 = *(uint64_u *)(v169 + 8);
                if (v230 == 0 || !((*(uint32_u *)local_168 >> (v244 & 0x1f)) & 1)) {
                    v163 = v230;
                    goto continue_b276;
                }
                v240 = (void *)a1->f0xa0_64;
                if (*(uint64_u *)(v240 + ((uint64_t)*(uint16_u *)(v230 + 16) << 3)) != 0) {
                    v163 = v230;
                    goto continue_b276;
                }
                v241 = *(uint64_u *)local_e0;
                v242 = v28 - 32;
            }
            sub_145599930(v230, v241, v240);
            v163 = __clobbered_rcx;
            v28 = v242 + 32;
            v162 = __clobbered_rdx;
        continue_b276:
            v246 = a1->f0x4_32;
            v166 = v166 + 1;
            v167 = *(uint32_u *)&local_b0[16];
        } while (v166 < v246);
        v164 = ((uint64_t)((v246 - 1) >> 5) << 2) + 4;
        v165 = v246;
    }
    a1->f0xac_8 = 1;
    v247 = *(uint32_u *)&local_130[20];
    if (v247 != 0) {
        __chkstk();
        v248 = v28 - ((uint32_t)(v164 + 15) & 0xfffffff0);
        memset(v248, 0, v164);
        *(uint64_u *)local_1c8 = v248;
        *(uint16_u *)&local_1c8[10] = v165;
        *(uint16_u *)&local_1c8[8] = (uint16_t)((v165 + 31) >> 5);
        v249 = 0;
        do {
            sub_1444336a0(a1, local_130, (uint16_t)v249, local_1c8);
            v250 = v249 + 1;
            v249 = v250;
        } while (v247 != (uint16_t)v249);
        __chkstk();
        v28 = v248 - ((uint32_t)(((uint64_t)v247 << 1) + 15) & 0xfffffff0);
        v251 = *(uint16_u *)&local_1c8[8];
        if (v251 == 0) {
            v162 = __clobbered_rdx;
        } else {
            v252 = v251;
            do {
                v253 = *(ptr_u *)local_1c8;
                v162 = 0;
                while (*(uint32_u *)(v253 + (v162 << 2)) == 0) {
                    v162 = v162 + 1;
                    if (v252 == v162) goto break_b299;
                }
                v254 = 0;
                v255 = 0;
                do {
                    if (*(uint16_u *)(*(uint64_u *)&local_130[48] + (v254 << 1)) == 0) goto continue_b292;
                    v256 = a1->f0xa0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_130[24] + (v254 << 2)) << 4)) + 16) << 3);
                    v257 = sub_145599e30(*(uint64_u *)&local_b0[32], *(uint64_u *)v256);
                    v253 = *(ptr_u *)local_1c8;
                    v258 = (uint32_t)((v257 - a1->f0x98_64) >> 3) * 0xb6db6db7;
                    v259 = *(uint32_u *)(v253 + ((uint64_t)(v258 >> 5) << 2));
                    if ((v259 >> (v258 & 0x1f)) & 1) {
                        *(uint16_u *)(v28 + ((uint64_t)v255 << 1)) = v254;
                        v255 = v255 + 1;
                        v162 = v259;
                    } else {
                        v162 = v259;
                    }
                continue_b292:
                    v254 = v254 + 1;
                } while (v247 != v254);
                if (*(uint16_u *)&local_1c8[10] != 0) {
                    memset(v253, 0, (uint32_t)*(uint16_u *)&local_1c8[8] << 2);
                    v162 = __clobbered_rdx;
                }
                if (v255 == 0) goto continue_b298;
                v260 = 0;
                do {
                    sub_1444336a0(a1, local_130, *(uint16_u *)(v28 + v260), local_1c8);
                    v260 = v260 + 2;
                } while ((uint64_t)v255 << 1 != v260);
                v162 = __clobbered_rdx;
            continue_b298:
                v261 = *(uint16_u *)&local_1c8[8];
                v252 = v261;
            } while (v252 != 0);
        }
    }
break_b299:
    memset(a1->f0x30_64, (v162 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x28_32 << 1);
    v262 = a1->f0x20_32;
    if (v262 == 0) {
        v263 = 0;
    } else {
        __chkstk();
        v263 = v28 - ((((uint64_t)v262 << 1) + 15) & 0xfffffffffffffff0);
        v28 = v263;
    }
    *(uint32_u *)&local_c0[4] = 0;
    *(uint64_u *)&local_c0[8] = v263;
    *(uint32_u *)local_c0 = v262;
    v264 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v265 = v264 + 1;
    if (v264 == -1) {
        v266 = 0;
        v267 = 0;
    } else {
        v267 = (uint64_t)v265 << 1;
        __chkstk();
        v266 = v28 - ((v267 + 15) & 0xfffffffffffffff0);
        v28 = v266;
    }
    *(uint64_u *)&local_b0[32] = v266;
    memset(v266, (__clobbered_rdx & 0xffffffffffffff00) | 255, v267);
    v268 = *(uint64_u *)&local_b0[32];
    *(ptr_u *)local_168 = a1;
    *(uint16_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = v268;
    *(uint32_u *)&local_168[24] = v265;
    *(ptr_u *)&local_168[32] = local_130;
    *(ptr_u *)&local_168[40] = local_c0;
    *(ptr_u *)local_88 = (void *)sub_145f17370;
    v269 = v28 - 16;
    *(uint64_u *)v269 = 8;
    sub_144dd57c0(local_e0, local_168, 0, local_88, __unset(stack_28));
    *(ptr_u *)&local_e0[24] = (void *)sub_145f17390;
    v270 = *(uint128_u *)local_e0;
    v271 = *(uint64_u *)&local_e0[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_e0[16];
    *(uint64_u *)&local_1c8[24] = v271;
    *(ptr_u *)local_88 = (void *)sub_145f173c0;
    *(uint128_u *)local_1c8 = v270;
    *(uint64_u *)v269 = 8;
    sub_144dd57c0(local_e0, local_168, 0, local_88, __unset(stack_28));
    *(ptr_u *)&local_e0[24] = (void *)sub_145208770;
    *(ptr_u *)local_88 = (void *)sub_145f175e0;
    v272 = *(uint128_u *)local_e0;
    v273 = *(uint64_u *)&local_e0[24];
    *(uint64_u *)&local_1c8[48] = *(uint64_u *)&local_e0[16];
    *(uint64_u *)&local_1c8[56] = v273;
    *(uint128_u *)&local_1c8[32] = v272;
    *(uint64_u *)v269 = 8;
    sub_144dd57c0(local_e0, local_168, 0, local_88, __unset(stack_28));
    *(ptr_u *)&local_e0[24] = (void *)sub_145f17630;
    v274 = *(uint128_u *)local_e0;
    *(uint64_u *)&local_1c8[80] = *(uint64_u *)&local_e0[16];
    v275 = *(uint64_u *)&local_e0[24];
    *(uint128_u *)&local_1c8[64] = v274;
    *(uint64_u *)&local_1c8[88] = v275;
    sub_145208280(a1, local_1c8);
    v276 = *(ptr_u *)&local_b0[32];
    v277 = a1->f0x20_32;
    if (v277 != 0) {
        v278 = *(ptr_u *)&local_b0[24];
        *(uint64_u *)&local_b0[16] = *(uint64_u *)&local_b0[24] + 104;
        v279 = 0;
        v280 = 0;
        do {
            v281 = v280 << 1;
            v282 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_b0[24] + 64) + v281);
            if (v279 < v282) {
                v283 = *(ptr_u *)&local_b0[24];
                v284 = *(ptr_u *)local_b0;
                v285 = (void *)v283->f0x60_64;
                v286 = (void *)v283->f0x88_64;
                v287 = v279;
                do {
                    v288 = *(uint16_u *)(v285 + (v287 << 1));
                    if ((*(uint32_u *)(v284 + ((uint64_t)(v288 >> 5) << 2)) >> (v288 & 0x1f)) & 1) {
                        v289 = v286 + ((uint64_t)((uint32_t)v287 >> 5) << 2);
                        *(uint32_u *)v289 = *(uint32_u *)v289 | ((uint32_t)1 << ((uint8_t)v287 & 0x1f));
                    }
                    v287 = v287 + 1;
                } while (v282 != v287);
            }
            v290 = *(uint16_u *)(*(uint64_u *)&local_c0[8] + v281);
            if (v290 == 0) goto continue_b317;
            v291 = *(uint16_u *)(v276 + ((uint64_t)v290 << 1));
            if (v280 == v291) goto continue_b317;
            v292 = v278->f0x78_64 + ((uint64_t)((uint32_t)v280 >> 5) << 2);
            *(uint32_u *)v292 = *(uint32_u *)v292 | ((uint32_t)1 << ((uint8_t)v280 & 0x1f));
            v293 = v278->f0x6c_32;
            if (v293 != v278->f0x68_32) {
                v294 = v293;
            } else {
                sub_1457fab00(*(uint64_u *)&local_b0[16], (v293 < 2 ? 1 : v293 >> 1) + v293);
                v294 = v278->f0x6c_32;
                v276 = *(ptr_u *)&local_b0[32];
            }
            v295 = (void *)v278->f0x70_64;
            v278->f0x6c_32 = v294 + 1;
            v296 = v295 + ((uint64_t)(uint32_t)v294 << 2);
            *(uint16_u *)(v296 + 2) = v290;
            *(uint16_u *)v296 = v291;
            if (v291 == 0xffff) {
                v297 = *(uint64_u *)&local_b0[24] + 168;
                *(uint32_u *)v297 = *(uint32_u *)v297 + 1;
            }
        continue_b317:
            v280 = v280 + 1;
            v279 = v282;
        } while (v280 != v277);
    }
    if (*(uint8_t *)&local_80[40] == 1) {
        v298 = *(uint64_u *)&local_80[48];
        if (v298 != 0) {
            sub_144d9c130(v298);
        }
    }
    v299 = *(ptr_u *)&local_168[48];
    sub_14527df60(local_80);
    if (*(uint8_t *)&local_130[40] == 1) {
        v300 = *(uint64_u *)&local_130[48];
        if (v300 != 0) {
            sub_144d9c130(v300);
        }
    }
    sub_14527df60(local_130);
    v299->f0x1370_16 = v299->f0x1370_16 - 1;
    v299->f0x12e8_16 = v299->f0x12e8_16 - 1;
    return;
}

uint64_t sub_144435820(struct s_144435820_0 *a1, struct s_144435820_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint64_t v2, v6, v10, v12, v15, v18;
    struct s_144435820_34 *v3, *v11;
    uint32_t v4, v14, v16;
    uint16_t v7, v9, v13, v19;
    struct s_144435820_35 *v8;
    bool v17;

    v1 = a5;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((a2->f0x1c_8 & 8) != 0) {
        a2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    v3 = (struct s_144435820_34 *)a1->f0x0_64;
    v4 = a2->f0x10_32;
    v5 = (uint8_t)a4 | v1;
    v6 = (uint64_t)(uint16_t)v4 << 1;
    v7 = *(uint16_u *)(v3->f0x8_64 + v6);
    if (v7 >= (uint16_t)v3->f0x14_32 || *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v7 << 2)) != v4) {
        v8 = NULL;
    } else {
        v8 = (struct s_144435820_35 *)(v3->f0x30_64 + ((uint64_t)v7 << 3));
        if (v8->f0x6_8 != 0) {
            return v2;
        }
        if (v5 == 0) {
            if (v8->f0x5_8 != 0) {
                return v2;
            }
        } else if (v8->f0x4_8 == 1 && (~v8->f0x0_32 & a3) == 0) {
            return v2;
        }
    }
    v2 = sub_145302fd0(a2, a3, a4, (uint32_t)v2, 0);
    if ((uint8_t)v2 != 0) {
        v9 = a2->f0x10_16;
        v10 = *(uint64_u *)a1->f0x8_64 + ((uint64_t)((uint32_t)v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    }
    if (v8 != NULL) {
        v8->f0x6_8 = v2;
        if (v5 == 0) {
            v8->f0x5_8 = 1;
            return v2;
        }
        v8->f0x4_8 = 1;
        v8->f0x0_32 = v8->f0x0_32 | a3;
        return v2;
    }
    v11 = (struct s_144435820_34 *)a1->f0x0_64;
    v12 = v11->f0x8_64 + v6;
    v13 = *(uint16_u *)v12;
    if (v13 >= (uint16_t)v11->f0x14_32 || *(uint32_u *)(v11->f0x18_64 + ((uint64_t)v13 << 2)) != v4) {
        v14 = v11->f0x10_32;
        if ((uint16_t)v11->f0x14_32 >= (uint16_t)v14) {
            return v2;
        }
        *(uint16_u *)v12 = v11->f0x14_32;
        v15 = v11->f0x14_32;
        for (;;) {
            if ((uint32_t)v15 == v14) break;
            v16 = v11->f0x14_32;
            v17 = (uint32_t)v15 == v16;
            v11->f0x14_32 = v17 ? (uint32_t)(v15 + 1) : v16;
            v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v2 = (uint32_t)v2;
            if ((uint32_t)v15 == v16) {
                *(uint32_u *)(v11->f0x18_64 + (v18 << 2)) = v4;
                break;
            }
            v15 = v18;
        }
    }
    v19 = *(uint16_u *)v12;
    if (v19 == 0xffff) {
        return v2;
    }
    v2 = (uint64_t)(uint8_t)v2 << 48;
    *(uint64_u *)(v11->f0x30_64 + ((uint64_t)v19 << 3)) = (v5 != 0 ? (uint64_t)a3 | 0x100000000 : 0x10000000000) | v2;
    return v2;
}

void sub_1444359e0(struct s_1444359e0_0 *a1, struct s_1444359e0_1 *a2)
{
    void *v1, *v5, *v7, *v10, *v12;
    struct s_1444359e0_1 *v2;
    uint16_t v3, v9;
    struct s_1444359e0_34 *v4;
    uint32_t v6, v8, v15;
    struct s_145599e30_1 *v11;
    struct s_14513a510_1 *v13;
    uint64_t v14, v16;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    if ((a2->f0x1c_8 & 8) == 0) {
        v2 = a2;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    v3 = v2->f0x10_16;
    v4 = (struct s_1444359e0_34 *)a1->f0x10_64;
    v5 = *(ptr_u *)*(uint64_u *)v1;
    v6 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & *(uint32_u *)(v5 + ((uint64_t)((uint32_t)v3 >> 5) << 2));
    if (v2 == a2 || v6 == 0) {
        if (v6 == 0) {
            v7 = (void *)a1->f0x28_64;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 + 1;
            return;
        }
    } else {
        v9 = a2->f0x10_16;
        v10 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    }
    if (*(uint8_t *)a1->f0x8_64 == 0) {
        sub_145599e80((void *)v4 + 16, *(uint64_u *)a1->f0x18_64);
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    v11 = *(ptr_u *)(v4->f0xa0_64 + ((uint64_t)a2->f0x10_16 << 3));
    if (v11 != NULL) {
        v12 = (void *)v4 + 16;
        v13 = (struct s_14513a510_1 *)sub_145599e30(v12, v11);
        v14 = sub_14513a510(v12, *(uint64_u *)a1->f0x18_64, v13);
        *(uint64_u *)a1->f0x18_64 = v14;
    }
    v7 = (void *)a1->f0x28_64;
    v15 = *(uint32_u *)v7;
    v16 = a1->f0x20_64 + ((uint64_t)(v15 >> 6) << 3);
    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
    v8 = v15;
    *(uint32_u *)v7 = v8 + 1;
    return;
}
