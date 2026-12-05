#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dc850.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/14020c490.h"
#include "unsorted/140321750.h"
#include "unsorted/1403d5620.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14050c660.h"
#include "unsorted/140632170.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/141930a50.h"
#include "unsorted/141a53340.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141c87010.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/1433cfd50.h"
#include "unsorted/1438cf680.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145974990.h"
#include "unsorted/145baf250.h"
#include "unsorted/1408faca0.h"

void sub_1444dc850(uint64_t a1, uint64_t a2, uint32_t a3, int32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    struct s_1444dc850_32 *v1;
    float v2;
    uint8_t v3, v4, v6, v7;
    uint32_t v5, v17, v21, v38;
    struct s_1444dc850_33 *v8;
    uint64_t v9, v10, v11, v12, v13, v16, v19, v25, v30, v31, v32, v34, v41, v42, v43, v45, v49, v51,
        v52, v53, v55, v59, v60, v61, v63, v65, v66, v68;
    uint128_t v14;
    struct s_1444dc850_34 *v15;
    struct s_1444dc850_35 *v18;
    uint16_t v20;
    struct s_1444dc850_36 *v22;
    int32_t v23;
    void *v24, *v28, *v35, *v37, *v46, *v48, *v56, *v57, *v64, *v69;
    bool v26, v33, v44, v54, v62, v67;
    struct s_1444dc850_37 *v27;
    struct s_1444dc850_38 *v29;
    struct class_1463fc300 *v36;
    struct s_1438cf680_0 *v39;
    struct s_1444dc850_42 *v40;
    struct class_1463fc780 *v47;
    struct s_1444dc850_40 *v50;
    struct s_1444dc850_41 *v58;
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0;
    uint8_t local_c8;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    local_b0 = a1;
    local_b1 = a11;
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = as_f32(a9);
    v3 = a10;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    v7 = a5;
    v8 = (struct s_1444dc850_33 *)sub_141930a50(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2);
    if (v8 == NULL) {
        return;
    }
    v9 = (uint32_t)v6 << 6;
    v10 = v7 != 0 ? v9 : v9 + 256;
    v11 = a4 > -1 ? v10 : v10 + 2048;
    v12 = v4 == 0 ? v11 : v11 | 0x80000000;
    v13 = v3 == 0 ? v12 : v12 | 0x10000000000;
    v14 = *(uint128_u *)local_b0;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        *(uint64_u *)local_a8 = v14;
        *(uint64_u *)&local_a8[8] = (uint64_t)(v14 >> 64);
        if ((uint64_t)v14 == 0) {
            v15 = NULL;
        } else {
            v15 = (struct s_1444dc850_34 *)sub_14526e340(((struct s_1404372d0_0 *)(local_a8)));
        }
    }
    if (v5 == 0) {
        v16 = sub_145baf250(v8, v15, local_a8, v7);
        if ((uint16_t)v16 == 0) {
            return;
        }
        v17 = v16;
    } else {
        v18 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
        v19 = sub_1403d5620(v18, v5, 0);
        if ((uint16_t)v19 == 0) {
            return;
        }
        v17 = v19;
        v20 = v8->f0x4c_16;
        v21 = v18->f0xc_32;
        if (v20 < v21 || v21 + v18->f0x9c_32 <= v20) {
            if (v20 != (uint16_t)v19) {
                return;
            }
        } else {
            v22 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v18->f0xa0_64 + ((uint64_t)(v20 - v21) << 3))));
            v23 = v22->f0xc_32;
            if (v23 < 1) {
                return;
            }
            v24 = (void *)v22->f0x10_64;
            v25 = 0;
            while (*(uint16_u *)(((char *)(v24)) + v25 + 12) != (uint16_t)v19) {
                v25 = v25 + 24;
                if ((uint64_t)(((int64_t)v23 << 3) + ((int64_t)v23 << 4)) == v25) {
                    return;
                }
            }
        }
    }
    v26 = v15 == NULL;
    if (!v26) {
        if ((uint8_t)sub_144e238f0(v15->f0x9c_32) != 0) {
            v17 = (uint32_t)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140baed70(v17);
        }
    }
    v27 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v28 = (void *)sub_144f1ba00(v27->f0xc_32, ((void *)(v27->f0x10_64)), (uint16_t)v17);
    if (v28 == NULL) {
        return;
    }
    if ((uint8_t)sub_140bae7c0(v28) == 0) {
        return;
    }
    if ((uint8_t)sub_145974f20(v28) != 0) {
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = v29->f0x20_64;
            v33 = v30 == v32;
            v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
            if (v30 == v32) {
                v29->f0x10_32 = v29->f0x10_32 + 1;
                v34 = v29->f0x28_64 + v31;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
                v35 = (void *)v29->f0x0_64;
                if (v35 == NULL) break;
                v36 = ((struct class_1463fc300 *)(((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30));
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v36);
                }
                local_68 = 0;
                ((struct class_1463fc300 *)(v36))->ctor(v17, v13, v8, ((uint64_t)(&local_68)), 0, 0);
                if (a4 >= 1) {
                    ((struct class_1463fc300 *)(v36))->vf134((float)a4 * 0.001f, 1, 1);
                }
                v37 = ((char *)((void *)v36)) + 412;
                *(uint8_t *)v37 = *(uint8_t *)v37 | 8;
                if (a3 != 0) {
                    sub_141c87010(((struct class_1463fa7c0 *)(v36)), a3);
                }
                if (!(v2 >= 0.0f)) goto L_b35;
                *(float_u *)(((char *)((void *)v36)) + 2760) = v2;
                goto L_b35;
            }
            v30 = v33 ? v30 : v32;
        }
        __trap("bp");
    }
    v36 = NULL;
L_b35:
    if (!v26) {
        v38 = v15->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v38) != 0) {
            v39 = (struct s_1438cf680_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v38) + 1616))), 16);
            if (v39 != NULL) {
                sub_1438cf680(v39, ((struct class_1463fa7c0 *)(v36))); return;
            }
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v41 = v40->f0x20_64;
            for (;;) {
                if ((uint32_t)v41 == 0x1fffe) break;
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = v40->f0x20_64;
                v44 = v41 == v43;
                v40->f0x20_64 = v44 ? (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000) : v43;
                if (v41 == v43) {
                    v40->f0x10_32 = v40->f0x10_32 + 1;
                    v45 = v40->f0x28_64 + v42;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | v40->f0x30_32;
                    v46 = (void *)v40->f0x0_64;
                    if (v46 == NULL) break;
                    v47 = ((struct class_1463fc780 *)(((char *)(v46)) + v40->f0x8_32 * (uint32_t)v41));
                    if (v40->f0x18_64 != 0) {
                        sub_14004c030(v40, v47);
                    }
                    ((struct class_146517f10 *)((struct class_146517f10 *)v47))->ctor(((struct s_1400016d0_33 *)(v36)));
                    v48 = (void *)local_b0;
                    *(uint8_t *)(((char *)((void *)v47)) + 881) = 1;
                    local_78 = *(uint128_u *)v48;
                    local_c8 = 0;
                    local_d0 = 0;
                    *(uint8_t *)local_d8 = 0;
                    *(uint8_t *)&local_e8[8] = 0;
                    *(uint32_u *)local_e8 = 0;
                    v49 = (uint64_t)&local_78;
                    sub_141a5f680(((struct s_141322e40_0 *)(v49)), ((struct s_1400016d0_33 *)(v47)), 195, 0.0, *(uint64_u *)local_e8, __noarg, *(uint64_u *)local_d8, local_d0, local_c8);
                    return;
                }
                v41 = v44 ? v41 : v43;
            }
            __trap("bp");
        }
    }
    if (local_b1 != 0) {
        v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v51 = v50->f0x20_64;
        for (;;) {
            if ((uint32_t)v51 == 0x1fffe) break;
            v52 = (uint64_t)(uint32_t)v51 << 2;
            v53 = v50->f0x20_64;
            v54 = v51 == v53;
            v50->f0x20_64 = v54 ? (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000) : v53;
            if (v51 == v53) {
                v50->f0x10_32 = v50->f0x10_32 + 1;
                v55 = v50->f0x28_64 + v52;
                *(uint32_u *)v55 = *(uint32_u *)v55 | v50->f0x30_32;
                v56 = (void *)v50->f0x0_64;
                if (v56 == NULL) break;
                v47 = ((struct class_1463fc780 *)(((char *)(v56)) + v50->f0x8_32 * (uint32_t)v51));
                if (v50->f0x18_64 != 0) {
                    sub_14004c030(v50, v47);
                }
                *(uint128_u *)local_e8 = 0;
                ((struct class_146519000 *)((struct class_146519000 *)v47))->ctor(v36, v8, (uint16_t)v17, *(uint64_u *)local_e8, *(uint64_u *)&local_e8[8]);
                v57 = (void *)local_b0;
                v49 = (uint64_t)local_88;
                goto L_b63;
            }
            v51 = v54 ? v51 : v53;
        }
        __trap("bp");
    }
    v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v59 = v58->f0x20_64;
    if (v36 == NULL) {
        for (;;) {
            if ((uint32_t)v59 == 0x1fffe) {
                __trap("bp");
            }
            v60 = (uint64_t)(uint32_t)v59 << 2;
            v61 = v58->f0x20_64;
            v62 = v59 == v61;
            v58->f0x20_64 = v62 ? (*(uint32_u *)(v58->f0x28_64 + v60) & 0x1ffff) | (v59 & 0xffffffff00000000) : v61;
            if (v59 != v61) {
                v59 = v62 ? v59 : v61;
            } else {
                break;
            }
        }
        v58->f0x10_32 = v58->f0x10_32 + 1;
        v63 = v58->f0x28_64 + v60;
        *(uint32_u *)v63 = *(uint32_u *)v63 | v58->f0x30_32;
        v64 = (void *)v58->f0x0_64;
        if (v64 == NULL) {
            __trap("bp");
        }
        v47 = ((struct class_1463fc780 *)(((char *)(v64)) + v58->f0x8_32 * (uint32_t)v59));
        if (v58->f0x18_64 != 0) {
            sub_14004c030(v58, v47);
        }
        ((struct class_1463fc780 *)(v47))->ctor_2(v8, (uint16_t)v17);
        v57 = (void *)local_b0;
        v49 = (uint64_t)local_98;
    } else {
        for (;;) {
            if ((uint32_t)v59 == 0x1fffe) {
                __trap("bp");
            }
            v65 = (uint64_t)(uint32_t)v59 << 2;
            v66 = v58->f0x20_64;
            v67 = v59 == v66;
            v58->f0x20_64 = v67 ? (*(uint32_u *)(v58->f0x28_64 + v65) & 0x1ffff) | (v59 & 0xffffffff00000000) : v66;
            if (v59 != v66) {
                v59 = v67 ? v59 : v66;
            } else {
                break;
            }
        }
        v58->f0x10_32 = v58->f0x10_32 + 1;
        v68 = v58->f0x28_64 + v65;
        *(uint32_u *)v68 = *(uint32_u *)v68 | v58->f0x30_32;
        v69 = (void *)v58->f0x0_64;
        if (v69 == NULL) {
            __trap("bp");
        }
        v47 = ((struct class_1463fc780 *)(((char *)(v69)) + v58->f0x8_32 * (uint32_t)v59));
        if (v58->f0x18_64 != 0) {
            sub_14004c030(v58, v47);
        }
        ((struct class_1463fc780 *)(v47))->ctor(((struct s_1401774e0_36 *)(v36)));
        v57 = (void *)local_b0;
        v49 = (uint64_t)local_98;
    }
L_b63:
    *(uint128_t *)v49 = *(uint128_u *)v57;
    *(uint32_u *)local_e8 = 0;
    local_c8 = 0;
    local_d0 = 0;
    *(uint8_t *)local_d8 = 0;
    *(uint8_t *)&local_e8[8] = 0;
    sub_141a5f680(((struct s_141322e40_0 *)(v49)), ((struct s_1400016d0_33 *)(v47)), 195, 0.0, *(uint64_u *)local_e8, __noarg, *(uint64_u *)local_d8, local_d0, local_c8);
    return;
}
