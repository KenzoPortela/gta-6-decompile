#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140040510.h"
#include "unsorted/140040580.h"
#include "unsorted/1400406a0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400ff250.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401bc910.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/140323580.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407fe850.h"
#include "unsorted/141437660.h"
#include "unsorted/14159daa0.h"
#include "unsorted/143b57190.h"
#include "unsorted/143b70860.h"
#include "unsorted/144e4bcc0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f924c0.h"

void sub_144e58ce0(void)
{
    uint64_t v1, v18, v20, v25, v39, v42, v43, v44, v49;
    struct s_144e58ce0_32 *v2;
    int32_t v3, v17, v31, v45, v46, v47, v48;
    void *v4, *v6, *v11, *v38, *v40;
    uint32_t v5, v7, v8, v9, v10, v12, v16, v19, v21, v22, v23, v24, v27, v29, v32, v33, v34, v35, v36,
        v37, v50, v52, v54;
    struct s_144e58ce0_33 *v13;
    struct s_144e58ce0_35 *v14;
    struct s_144e58ce0_34 *v15;
    struct s_144e58ce0_36 *v26;
    int64_t v28, v53, v55, v57, v58, v59;
    bool v30, v51, v56, v60;
    uint8_t v41;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14927f974;
    *(uint32_u *)&g_14927f9b0 = 0;
    local_60 = 0;
    memset(g_14927f978, 0, v1 << 2);
    v2 = *(ptr_u *)&g_14abb6918;
    local_64 = 0;
    v3 = v2->f0xc_32;
    if (v3 >= 1) {
        v4 = (void *)v2->f0x28_64;
        v5 = v2->f0x30_32;
        v6 = (void *)v2->f0x0_64;
        v7 = v2->f0x8_32;
        local_64 = 0;
        local_60 = 0;
        local_5c = v7;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 & 0x1ffff;
            if ((((~*(uint32_u *)(v4 + ((uint64_t)v10 << 2)) & v5) != 0) | (v6 == NULL)) != 0) goto continue_b2;
            v11 = v6 + v10 * local_5c;
            v12 = *(uint32_u *)(v11 + 156);
            v13 = (struct s_144e58ce0_33 *)sub_144e59150(v12);
            if (v13 == NULL || (v13->f0x158_8 & 1) == 0) goto continue_b2;
            if ((uint8_t)sub_144e59120(v12) != 0) {
                local_64 = local_64 + 1;
                v14 = (struct s_144e58ce0_35 *)sub_144e591d0(v12);
                if (v14 != NULL) {
                    local_60 = local_60 + v14->f0x138_8;
                }
            } else {
                v15 = (struct s_144e58ce0_34 *)sub_144e591d0(v12);
                if (v15 != NULL && v15->f0xa0_32 != 0) {
                    v16 = v9 + 1;
                    *(uint32_u *)&g_14927f9b0 = v16;
                    v9 = v16;
                }
                v17 = (uint32_t)sub_144e59220(v12, *(uint32_u *)(v11 + 232));
                if (v17 <= 12) {
                    v18 = ((uint64_t)(uint32_t)v17 << 2) + (uint64_t)g_14927f978;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                }
            }
        continue_b2:
            v19 = v8 + 1;
            v8 = v19;
        } while ((uint32_t)v3 != v8);
    }
    v20 = sub_140040610();
    v21 = *(uint32_u *)&g_14927f9ac;
    v22 = local_64;
    local_5c = v20;
    v23 = (uint32_t)sub_140040510((uint32_t)v20, v21, v22);
    *(uint32_u *)&g_14927f9ac = v23;
    v24 = *(uint32_u *)&g_14927f9b0;
    *(uint32_u *)&local_50[12] = *(uint32_u *)&g_14927f9b8;
    v25 = sub_144e593d0();
    v26 = *(ptr_u *)&g_14aad3cd0;
    local_54 = v25;
    local_58 = v26->f0x38_32;
    v27 = v26->f0x0_32;
    v28 = __clobbered_r8;
    for (;;) {
    continue_b16:
        if ((v27 & 0x1ff0000) == 0) {
            v29 = v26->f0x0_32;
            v30 = v27 == v29;
            v26->f0x0_32 = v30 ? v27 + 1 : v29;
            if (!v30) {
                v27 = v30 ? (uint64_t)v27 : (uint64_t)v29;
                continue;
            }
            v31 = v24 - *(uint32_u *)&local_50[12];
            v32 = v26->f0x1c_32;
            if (v32 == 0) {
                v33 = local_54;
                v34 = local_60;
                v35 = local_58;
                v36 = 0;
                v37 = local_5c;
            } else {
                v38 = (void *)v26->f0x20_64;
                v34 = local_60;
                v37 = local_5c;
                v33 = local_54;
                v35 = local_58;
                v39 = 0;
                v36 = 0;
                do {
                    v40 = *(ptr_u *)(v38 + v39);
                    v41 = 1;
                    if (*(uint8_t *)(v40 + 1172) == 0 && (*(uint8_t *)(v40 + 1472) & 4) == 0) {
                        v41 = (*(uint8_t *)(v40 + 1474) & 2) >> 1;
                    }
                    v39 = v39 + 8;
                    v36 = v36 + v41;
                    v28 = v41;
                } while ((uint64_t)v32 << 3 != v39);
            }
            sub_140323580(v26);
            *(uint32_u *)&g_14927f9bc = v23 + v34 - (v33 + (~(v31 >> 31) & v31) + v35) + v36;
            v42 = sub_144e592d0(1);
            if ((uint32_t)v42 == v37) {
                v43 = *(uint32_u *)&g_14927f9ac;
            } else if ((uint8_t)sub_1407fe9a0() != 0) {
                v43 = sub_140040510((uint32_t)v42, *(uint32_u *)&g_14927fa3c, local_64);
            } else {
                v43 = *(uint32_u *)&g_14927f9ac;
            }
            *(uint32_u *)&g_14927fa3c = v43;
            v44 = sub_144e592d0(3);
            *(uint32_u *)&g_14927fa40 = (uint32_t)sub_140040510((uint32_t)v44, *(uint32_u *)&g_14927fa40, local_64);
            sub_1400406a0(sub_144e59290());
            memset(&g_14927f9d8, 0, (uint64_t)*(uint32_u *)&g_14927f9d4 << 2);
            v45 = *(uint32_u *)&g_14927f9ac;
            if (v45 >= 1) {
                v46 = *(uint32_u *)&g_14927fa40;
                v47 = *(uint32_u *)&g_14927fa3c;
                v48 = v45 > v46 ? v45 : v46;
                *(uint32_u *)&g_14927f9d8 = (int32_t)(*(uint32_u *)g_14927f978 * 100) / (v48 <= v47 ? v47 : v48);
                *(uint32_u *)&g_14927f9dc = (int32_t)(*(uint32_u *)&g_14927f97c * 100) / v45;
                *(uint32_u *)&g_14927f9e0 = (int32_t)(*(uint32_u *)&g_14927f980 * 100) / v45;
                *(uint32_u *)&g_14927f9e4 = (int32_t)(*(uint32_u *)&g_14927f984 * 100) / v45;
                *(uint32_u *)&g_14927f9e8 = (int32_t)(*(uint32_u *)&g_14927f988 * 100) / v45;
                *(uint32_u *)&g_14927f9ec = (int32_t)(*(uint32_u *)&g_14927f98c * 100) / v45;
                *(uint32_u *)&g_14927f9f0 = (int32_t)(*(uint32_u *)&g_14927f990 * 100) / v45;
            }
            return;
        }
        v49 = v27;
        v50 = v26->f0x0_32;
        v51 = v27 == v50;
        v26->f0x0_32 = v51 ? v27 + 256 : v50;
        if (v27 != v50) {
            v27 = v51 ? v49 : (uint64_t)v50;
            continue;
        }
        v52 = ((uint32_t)v26->f0x8_64 >> 7) & 0xffffff;
        v53 = v26->f0x8_64;
        v54 = v52;
        while (v54 != 0) {
            if (v53 < 4294967296) {
                pause();
                v53 = v26->f0x8_64;
            } else {
                v28 = v53 + -4294967296;
                v55 = v26->f0x8_64;
                v56 = v53 == v55;
                v26->f0x8_64 = v56 ? v28 : v55;
                v57 = v56 ? v53 : v55;
                if (v53 == v57) {
                    v27 = v49;
                    goto continue_b16;
                }
                v53 = v57;
            }
            v54 = v54 - 1;
        }
        v58 = v26->f0x8_64;
        do {
            *(uint64_u *)local_50 = v58;
            for (; v58 <= 4294967295; v58 = *(uint64_u *)local_50, v28 = __clobbered_r8) {
                if ((uint8_t)sub_140006180((void *)v26 + 8, 1, local_50) != 0) {
                    v28 = __clobbered_r8;
                    v27 = v49;
                    goto continue_b16;
                }
            }
            v59 = v26->f0x8_64;
            v60 = v58 == v59;
            v26->f0x8_64 = v60 ? v58 + -4294967296 : v59;
            v58 = v60 ? v58 : v59;
        } while (*(uint64_u *)local_50 != (uint64_t)v58);
        v27 = v49;
    }
}

int8_t sub_144e59120(uint32_t a1)
{
    uint128_t local_18;

    local_18 = *(uint64_u *)(sub_144e59150(a1) + 16);
    return sub_144e591a0(&local_18);
}

uint64_t sub_144e59150(uint32_t a1)
{
    uint16_t v1;
    struct s_144e59150_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return v1 * v2->f0x128_64 + v2->f0x120_64;
        }
    }
    return 0;
}

int8_t sub_144e591a0(void *a1)
{
    return (v_sext32to64x2(~(uint64_t)v_eq32x4(*(uint128_t *)a1 & 0x300000002, 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}

void *sub_144e591d0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e591d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 52) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x348_64 + v2->f0x340_64);
        }
    }
    return NULL;
}

uint64_t sub_144e59220(uint32_t a1, uint32_t a2)
{
    struct s_144e59220_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e59220_32 *)sub_144e591d0(a1);
    if (v1 == NULL) {
        if ((uint8_t)sub_144e52850(a1) != 0) {
            v2 = 12;
        } else if (*(uint8_t *)(sub_144e59150(a1) + 346) != 0) {
            v2 = 10;
        } else {
            v2 = (uint64_t)((a2 & 0x380000) == 0x180000) * 3 + 7;
        }
    } else {
        v2 = v1->f0xb8_32;
    }
    return v2;
}

void *sub_144e59290(void)
{
    struct s_144e59290_32 *v1;
    struct s_144e59290_33 *v2;

    v1 = (struct s_144e59290_32 *)sub_144f93de0(119);
    if (v1 != NULL) {
        v2 = (struct s_144e59290_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 119);
        if (v2 != NULL) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

uint64_t sub_144e592d0(uint32_t a1)
{
    int32_t v1, v2, v3, v4, v6;
    float v5;

    v1 = (uint32_t)sub_144e59390(a1);
    if (v1 < 1) {
        return sub_140040610();
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v3 = (uint32_t)sub_144e59360();
    v4 = v2 < v3 ? v2 : v3;
    v5 = (float)(int32_t)((v4 >= v1 ? v1 : v4) - (uint32_t)sub_144e59350());
    v6 = f32_to_i32_trunc(as_f32((uint32_t)sub_140040580()) * v5);
    return (uint32_t)(~(v6 >> 31) & v6);
}

int32_t sub_144e59350(void)
{
    return *(uint32_u *)&g_14a9ec590;
}

int32_t sub_144e59360(void)
{
    struct s_144e59360_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = sub_144e4bcc0(v1->f0x5c_32, v1->f0x58_32);
    return sub_14003afa0((uint32_t)v2);
}

int32_t sub_144e59390(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        return *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 152);
    }
    if (a1 != 3) {
        if (a1 == 2) {
            return *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 156);
        }
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 160);
    }
    return v1;
}

int32_t sub_144e593d0(void)
{
    struct s_144e593d0_32 *v1;
    uint32_t v2, v5, v6, v7, v8;
    void *v3, *v4, *v9;

    v1 = *(ptr_u *)&g_1492c7420;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v2 - 1;
    v7 = 0;
    do {
        v8 = v6 & 0x1ffff;
        if ((~*(uint32_u *)(v4 + ((uint64_t)v8 << 2)) & v5) != 0) goto continue_b4;
        v9 = v3 + v8 * v1->f0x8_32;
        if (*(uint32_u *)(v9 + 24) <= 3 && *(uint8_t *)(v9 + 136) == 0) {
            v7 = v7 + *(uint32_u *)(v9 + 80);
        }
    continue_b4:
        v6 = v6 - 1;
    } while (v6 != -1);
    return v7;
}
