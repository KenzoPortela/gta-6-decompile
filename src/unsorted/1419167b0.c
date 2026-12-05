#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419167b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140531240.h"
#include "unsorted/140547ce0.h"
#include "unsorted/140692440.h"
#include "unsorted/140830720.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b9be50.h"
#include "unsorted/140c70250.h"
#include "unsorted/1411d4910.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/14143aaf0.h"
#include "unsorted/1416b6b50.h"
#include "unsorted/1416e0640.h"
#include "unsorted/141f834c0.h"
#include "unsorted/141fe6f10.h"
#include "unsorted/14206a180.h"
#include "unsorted/142524630.h"
#include "unsorted/144ef3230.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14523f870.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1419167b0(uint64_t a1, struct s_1419167b0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = a2->f0x8_64;
    if (v1 != 0) {
        a3 = sub_1419167e0(a1, a2, v1, a3, a4);
    }
    return a3;
}

uint64_t sub_1419167e0(void *a1, struct s_1419167e0_1 *a2, struct s_1419167e0_2 *a3, void *a4, uint8_t a5)
{
    struct s_1419167e0_2 *v1, *v26;
    uint32_t v2, v3, v6, v8, v10, v11, v16, v18, v19, v23, v24, v27, v30, v31, v43, v44, v47, v48, v49;
    bool v4;
    uint8_t v5, v14, v38;
    uint64_t v7, v25, v28, v34, v36, v37, v40, v41, v42, v45;
    struct s_1419167e0_34 *v9;
    struct s_1419167e0_37 *v12;
    struct s_1419167e0_33 *v13;
    struct s_1419167e0_40 *v15;
    struct s_1419167e0_39 *v17;
    void *v20;
    struct s_1419167e0_38 *v21, *v32, *v35;
    struct s_1419167e0_41 *v22;
    struct s_1419167e0_43 *v29;
    struct s_1419167e0_44 *v33;
    struct s_1419167e0_45 *v39;
    struct s_1419167e0_48 *v46;
    struct s_1419167e0_54 *v50;
    struct s_1419167e0_55 *v51;
    uint32_t local_10c;
    uint8_t local_108[44];
    uint32_t local_cc;
    uint8_t local_c8[44];
    uint8_t local_98[16];
    uint8_t local_88[20];
    uint8_t local_70[48];

    v1 = (struct s_1419167e0_2 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_32;
    }
    v3 = a2->f0x10_32;
    v4 = v2 == v3;
    v5 = ((uint64_t)v1 == a2->f0x8_64) & v4;
    if (((v3 == 0) | v5) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    }
    a2->f0x0_64 = (uint64_t)a3;
    v6 = a2->f0x20_32;
    sub_140b9be50(a4 + 5136, v6);
    v7 = sub_1411d4910(a4, v6, a3);
    if (v4) {
        return v7;
    }
    v8 = a3->f0x18_32;
    if (v8 == 0x1ffff) {
        return v8;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((~v10 & v9->f0x30_32) != 0) {
        return v8;
    }
    v11 = v8 & 0xfffe0000;
    if ((v10 & 0x7fe0000) != v11 || v9->f0x0_64 == 0) {
        return v11;
    }
    if (a5 != 0) {
        local_10c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_10c = 0;
        }
        v12 = *(ptr_u *)&g_14abbe2e8;
        sub_142525f60(*(uint64_u *)(*(uint64_u *)a1 + 8), (a3->f0x18_32 & 0x1ffff) * v12->f0x8_32 + v12->f0x0_64, v3, &local_10c);
    }
    v13 = (struct s_1419167e0_33 *)a2->f0x8_64;
    v14 = 1;
    if (v13 == NULL) {
        v15 = NULL;
    } else {
        v16 = v13->f0x18_32;
        if (v16 == 0x1ffff) {
            v15 = NULL;
        } else {
            v17 = *(ptr_u *)&g_14abbe2e8;
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v15 = NULL;
            } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v15 = NULL;
            } else {
                v20 = (void *)v17->f0x0_64;
                if (v20 == NULL) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_1419167e0_40 *)sub_14523f870(*(uint32_u *)(v20 + v18 * v17->f0x8_32 + 156));
                    if (v15 != NULL) {
                        v21 = *(ptr_u *)a1;
                        if (v6 == 0) {
                            v22 = (struct s_1419167e0_41 *)sub_140830a50(v21->f0x8_64);
                            if ((uint8_t)sub_144ef3230(v22->f0x9c_32) != 0) {
                                v23 = v15->f0x11b4_32;
                                *(ptr_u *)local_c8 = v22;
                                *(ptr_u *)local_108 = local_c8;
                                *(ptr_u *)&local_108[8] = (void *)sub_142526000;
                                *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                *(uint32_u *)&local_c8[8] = v23;
                                sub_1402e5b80(4, local_108);
                                v21 = *(ptr_u *)a1;
                            }
                        }
                        v24 = *(uint32_u *)(sub_140830a50(v21->f0x8_64) + 156);
                        v25 = sub_1404dd470(v24);
                        if (v25 != 0 && v6 <= 17 && ((uint32_t)0x3c003 >> (v6 & 0x1f)) & 1) {
                            v26 = (struct s_1419167e0_2 *)a2->f0x0_64;
                            sub_141fe6f10(v25 + 400, v26 != NULL ? (uint64_t)v26 : (uint64_t)&g_14ab6c9c8);
                        }
                        sub_141f834c0(v15, v6);
                        v14 = 0;
                    }
                }
            }
        }
    }
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    sub_1450e1440(local_88, 0);
    *(uint32_u *)local_98 = 0;
    *(uint128_u *)local_88 = *(uint128_u *)a3;
    *(uint32_u *)&local_88[16] = a3->f0x30_32;
    v27 = a3->f0x18_32;
    if (v27 == 0x1ffff) {
        v28 = 0;
    } else {
        v29 = *(ptr_u *)&g_14abbe2e8;
        v30 = v27 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((~v31 & v29->f0x30_32) != 0 || (v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
            v28 = 0;
        } else {
            v28 = v30 * v29->f0x8_32 + v29->f0x0_64;
        }
    }
    *(uint64_u *)&local_98[8] = v28;
    v32 = *(ptr_u *)a1;
    v33 = (struct s_1419167e0_44 *)v32->f0x188_64;
    *(ptr_u *)&local_108[8] = v33;
    *(ptr_u *)&local_108[16] = (void *)v32 + 392;
    *(uint64_u *)&local_108[24] = 0;
    *(ptr_u *)&local_108[32] = (void *)v32 + 392;
    *(uint8_t *)&local_108[40] = 255;
    v34 = v32->f0x1a0_64;
    *(uint64_u *)local_108 = v34;
    v32->f0x1a0_64 = (uint64_t)local_108;
    if (v33 == NULL) {
        v35 = v32;
    } else {
        for (;;) {
            v36 = v33->f0x0_64;
            v37 = v33->f0x8_64;
            if (v36 == 0) {
                ((fn_t)v37)(local_98);
            } else {
                ((fn_t)v37)(v36, local_98);
            }
            v38 = *(uint8_t *)&local_108[40];
            if ((v38 & 1) == 0) {
                *(uint8_t *)&local_108[40] = v38 | 1;
                v33 = *(ptr_u *)&local_108[8];
            } else {
                v39 = *(ptr_u *)&local_108[8];
                if (v39 == NULL) {
                    v40 = *(uint64_u *)&local_108[16];
                    if (((((uint8_t)v40 & 1) == 0) | (v40 < 2)) != 0) {
                        v33 = NULL;
                    } else {
                        v41 = v40 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_108[16] = v41;
                        v33 = *(ptr_u *)v41;
                        *(ptr_u *)&local_108[8] = v33;
                    }
                } else {
                    v33 = (struct s_1419167e0_44 *)v39->f0x10_64;
                    *(ptr_u *)&local_108[8] = v33;
                }
            }
            if ((uint64_t)v33 == *(uint64_u *)&local_108[24]) break;
        }
        v34 = *(uint64_u *)v32->f0x1a0_64;
        v35 = *(ptr_u *)a1;
    }
    v32->f0x1a0_64 = v34;
    sub_14206a180(v35, local_98);
    if (v6 <= 17 && ((uint32_t)0x3c003 >> (v6 & 0x1f)) & 1) {
        if (v14 == 0) {
            sub_142526070(v15->f0x340_64, 1);
            sub_1416e0640(v15, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_140692510(v15, 1);
            sub_1412e17b0(v15);
        }
        sub_14099c020(a1, a3, v6, 1);
    }
    sub_144f3ef00(local_70, sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_cc = 0xfffffffe;
    sub_1405487b0(local_70, local_c8, 0xac227af4, &local_cc, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = *(uint64_u *)&local_c8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v43 = *(uint32_u *)&local_c8[24];
        } else {
            sub_1455db994();
            v43 = *(uint32_u *)&local_c8[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v42 = *(uint64_u *)&local_c8[16];
        v43 = *(uint32_u *)&local_c8[24];
    }
    v44 = a3->f0x18_32;
    if (v44 == 0x1ffff) {
        v45 = 0;
    } else {
        v46 = *(ptr_u *)&g_14abbe2e8;
        v47 = v44 & 0x1ffff;
        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
        if ((~v48 & v46->f0x30_32) != 0) {
            v45 = 0;
        } else if ((v48 & 0x7fe0000) != (v44 & 0xfffe0000)) {
            v45 = 0;
        } else {
            v45 = v47 * v46->f0x8_32 + v46->f0x0_64;
        }
    }
    v49 = *(uint32_u *)&local_c8[40];
    *(uint128_t *)local_108 = *(uint128_u *)local_c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint64_u *)&local_108[16] = v42;
        if (v50->f0x8_8 != 0) {
            *(uint32_u *)&local_108[24] = v43;
        } else {
            sub_1455db994();
            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_108[24] = v43;
            if (v51->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_108[16] = v42;
        *(uint32_u *)&local_108[24] = v43;
    }
    *(uint32_u *)&local_108[28] = 32;
    *(uint64_u *)&local_108[32] = v45;
    *(uint32_u *)&local_108[40] = v49;
    v7 = sub_140c70250(local_108);
    if ((uint8_t)v7 != 0) {
        v7 = sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), *(uint64_u *)a1);
    }
    return v7;
}
