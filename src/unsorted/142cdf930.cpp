#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdf930.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140115030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14040c660.h"
#include "unsorted/1404dd290.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140531240.h"
#include "unsorted/1406d91d0.h"
#include "unsorted/140876f40.h"
#include "unsorted/140a45890.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140e5b240.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/1413235f0.h"
#include "unsorted/1413b3e70.h"
#include "unsorted/14166aa10.h"
#include "unsorted/14182aaa0.h"
#include "unsorted/141a73dd0.h"
#include "unsorted/142565f50.h"
#include "unsorted/142cdf890.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/142ee4920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145072400.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145311e80.h"
#include "unsorted/1454164a0.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1454b9340.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b7fc0.h"

uint64_t class_14635c940::vf20(struct s_142cdf930_1 *a2)
{
    uint32_t v1, v3, v4, v10, v12, v16, v18, v20, v22, v28;
    struct s_142cdf930_34 *v2;
    void *v5, *v6, *v11, *v27, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v47;
    struct s_142cdf930_35 *v7;
    struct s_142cdf930_36 *v8;
    struct s_142cdf930_37 *v9;
    struct s_142cdf930_38 *v13;
    struct s_142cdf930_39 *v14;
    uint64_t v15, v17, v21, v23, v24, v25, v26, v29, v50;
    struct s_142cdf930_40 *v19;
    struct s_142cdf930_33 *v46;
    struct s_140e5ba30_1 *v48;
    uint128_t v49;
    uint32_t local_348;
    uint32_t local_344;
    uint8_t local_340[48];
    uint8_t local_310[16];
    uint8_t local_300[67];
    uint8_t local_2b8[15];
    uint8_t local_2a9[249];
    uint8_t local_1b0[104];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142cdf930_35 *)sub_1454b9340(((struct s_1400016d0_33 *)(v6)), this->f0x48_16, this->f0x4c_32, 0);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_142cdf930_36 *)sub_144eaa5c0(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142cdf930_37 *)v8->f0x1f08_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_142cdff60(*(uint32_u *)(a2->f0x108_64 + 4688)) << 2) + 36);
    sub_14166aa10(((struct s_1400016d0_33 *)(v6)));
    v11 = ((char *)(v6)) + 156;
    v12 = *(uint32_u *)v11;
    v13 = (struct s_142cdf930_38 *)sub_1450ab0d0(v12);
    if (v13 != NULL) {
        if (v8->f0x2010_64 != 0 && v8->f0x2018_64 != 0) {
            v14 = (struct s_142cdf930_39 *)v13->f0x10_64;
            v15 = ((uint64_t)(sub_140c59a70(v14->f0x60_32, ((void *)(v14->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)v8)) + 8208)))));
            if (v15 != 0) goto L_b13;
        }
        v15 = ((uint64_t)(sub_1406d91d0(((struct s_140007210_32 *)(((char *)((void *)v13)) + 400)), v9->f0x10_32)));
        if (v15 == 0) {
            v16 = *(uint32_u *)v11;
            goto L_b18;
        }
    L_b13:
        v17 = ((uint64_t)(sub_1450e1520(*(uint32_u *)v11)));
        if (v17 == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 0x20019, 1, 1, 1, 1, 5);
            v17 = ((uint64_t)(sub_1450e1520(*(uint32_u *)v11)));
            if (v17 == 0) {
                v18 = v10;
                goto L_b71;
            }
        }
        *(uint64_u *)local_2b8 = 0x300000002;
        *(uint8_t *)&local_2b8[12] = 0;
        *(uint32_u *)&local_2b8[8] = 0;
        *(uint16_u *)&local_2b8[13] = 257;
        *(uint32_u *)local_2a9 = 0;
        *(uint16_u *)&local_2a9[4] = 0;
        *(uint128_u *)&local_2a9[17] = 0;
        *(ptr_u *)&local_2a9[9] = v7;
        sub_140a4ab00(((void *)(v17 + 16)), ((void *)(v15 + 32)), 0, ((struct s_140532b80_3 *)(local_2b8)));
        v18 = v10;
        goto L_b71;
    }
    v16 = v12;
L_b18:
    v19 = (struct s_142cdf930_40 *)sub_1404dd470(v16);
    if (v19 == NULL) {
        v18 = v10;
    } else {
        local_348 = v10;
        *(uint8_t *)local_340 = 0;
        *(uint8_t *)&local_340[8] = 0;
        *(uint8_t *)&local_340[40] = 0;
        *(uint8_t *)&local_340[44] = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_310)), 0);
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_300)), 0);
        *(uint32_u *)&local_300[52] = 0;
        *(v256_u *)&local_300[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_300[56] = 0xa1212100;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_300[64] = 0;
        }
        *(uint16_u *)&local_300[65] = 0;
        *(ptr_u *)&local_300[16] = v7;
        *(uint64_u *)&local_340[40] = 1;
        if (sub_1450ab140(v9, 0xffffffff, 0) != 0) {
            *(uint32_u *)&local_300[52] = 100;
        }
        *(uint32_u *)&local_300[48] = 0xbc9403c8;
        *(uint128_u *)&local_1b0[80] = 0;
        *(uint64_u *)&local_1b0[96] = 0;
        sub_142ee4c60(((struct class_146396d00 *)(((char *)((void *)v19)) + 400)), &local_344, ((struct s_141819a70_1 *)(local_340)), ((struct s_14006be10_32 *)(local_1b0)));
        v20 = local_344;
        if (v20 != *(uint32_u *)&g_14ab3cd80) {
            v21 = (uint64_t)local_2a9 & 0xfffffffffffffff0;
            if (v21 != 0) {
                v22 = v9->f0x10_32;
                *(ptr_u *)v21 = v7;
                *(ptr_u *)(v21 + 8) = v19;
                *(ptr_u *)(v21 + 16) = v6;
                *(uint32_u *)(v21 + 24) = v22;
            }
            v23 = (uint64_t)local_139 & 0xfffffffffffffff0;
            *(ptr_u *)&local_2a9[225] = (void *)sub_142cdff70;
            *(ptr_u *)&local_2a9[233] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_2a9[241] = (void *)sub_140004380;
            if (v23 == 0) {
                v24 = (uint64_t)sub_142cdff70;
                v25 = (uint64_t)sub_140004380;
            } else {
                *(v256_u *)v23 = *(v256_u *)v21;
                v24 = *(uint64_u *)&local_2a9[225];
                v25 = *(uint64_u *)&local_2a9[241];
            }
            *(uint64_u *)&local_139[225] = v24;
            *(ptr_u *)&local_139[233] = (void *)sub_1403a85f0;
            *(uint64_u *)&local_139[241] = v25;
            sub_1413b3e70(((struct s_1404dd080_0 *)(v19->f0x10_64)), v20, ((struct s_1413b3e70_2 *)(local_148)));
            v26 = *(uint64_u *)&local_2a9[241];
            if (v26 != 0) {
                ((fn_t)v26)(v21);
            }
        }
        v18 = local_348;
        if (*(uint8_t *)local_340 == 1) {
            v27 = *(ptr_u *)&local_340[24];
            v28 = *(uint32_u *)&local_340[16];
            if (v28 != 0) {
                v29 = 0;
                do {
                    v30 = ((char *)(v27)) + v29;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v30)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v30)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v30)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v30)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v30)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v30)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v30)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v30)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v30)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v30)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v30)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v30)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v30)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v30)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v30)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v29 = v29 + 80;
                } while (((uint64_t)v28 << 4) + ((uint64_t)v28 << 6) != v29);
                v27 = *(ptr_u *)&local_340[24];
            }
            *(uint32_u *)&local_340[20] = 0;
            if (v27 != NULL) {
                sub_144d9c130(((uint64_t)(v27)));
            }
        }
    }
L_b71:
    v46 = (struct s_142cdf930_33 *)a2->f0x108_64;
    v47 = ((char *)((void *)v46)) + 64;
    if (this->f0x30_8 == 1) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v47))) != 0) {
            v48 = (struct s_140e5ba30_1 *)sub_144f200a0(v46->f0x68_32);
            if (v48 != NULL) {
                sub_140e5b7d0(((struct s_1400016d0_33 *)(v6)), v48, 0, 0);
            }
        }
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_2b8)), ((struct s_1404e9720_34 *)(v47)));
    v49 = *(uint128_t *)&g_14abb6900;
    *(uint128_t *)&local_2a9[65] = 0;
    *(uint128_u *)&local_2a9[89] = v49;
    *(uint16_u *)&local_2a9[105] = 0;
    *(uint64_u *)&local_2a9[113] = 0x300000002;
    *(uint32_u *)&local_2a9[121] = 0;
    *(uint8_t *)&local_2a9[125] = 0;
    *(uint16_u *)&local_2a9[126] = 257;
    *(uint32_u *)&local_2a9[128] = 0;
    *(uint16_u *)&local_2a9[132] = 0;
    *(uint128_u *)&local_2a9[137] = 0;
    *(uint64_u *)&local_2a9[153] = 0;
    *(uint32_u *)&local_2a9[53] = this->f0x20_32;
    *(uint32_u *)&local_2a9[57] = this->f0x2c_32;
    *(uint32_u *)&local_2a9[49] = v18;
    *(uint32_u *)&local_2a9[81] = ((uint32_t)this->f0x32_8 << 15) + ((uint64_t)this->f0x31_8 << 3) + 1;
    v50 = ((uint64_t)(sub_14040c660(((struct s_1400016d0_33 *)(v6)), ((struct s_14040c660_1 *)(local_2b8)))));
    return v50;
}

int8_t sub_142cdff60(uint32_t a1)
{
    return a1 == 34;
}

void sub_142cdff70(struct s_142cdff70_0 *a1, struct s_142cdff70_1 *a2)
{
    struct s_1454164a0_2 *v1;
    struct s_142cdff70_34 *v2;
    uint64_t v3, v5;
    struct s_142cdff70_35 *v4;
    uint8_t local_48[48];

    if (a1->f0x10_64 == 0) {
        return;
    }
    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = (struct s_1454164a0_2 *)sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)((void *)a1)) + 24);
    v2 = ((struct s_1400b1780_35 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v3 = ((uint64_t)(sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), v1)));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_142cdff70_35 *)a1->f0x10_64;
    v5 = ((uint64_t)(sub_1450e1520(v4->f0x9c_32)));
    if (v5 == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, v4->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v5 = ((uint64_t)(sub_1450e1520(v4->f0x9c_32)));
        if (v5 == 0) {
            return;
        }
    }
    *(uint64_u *)local_48 = 0x300000002;
    *(uint8_t *)&local_48[12] = 0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[13] = 257;
    *(uint32_u *)&local_48[15] = 0;
    *(uint16_u *)&local_48[19] = 0;
    *(uint128_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[24] = a1->f0x0_64;
    sub_140a4ab00(((void *)(v5 + 16)), ((void *)(v3 + 32)), 0, ((struct s_140532b80_3 *)(local_48)));
    return;
}

int8_t class_14635c7b0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc4b551c0 && a2 != 0xcd7c9e4d) {
        v1 = (a2 == 0xdf38b9ba) | (a2 == 0xcda8d738);
    }
    return v1;
}

struct class_14659e650 *class_14635c7b0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469f6998));
}

uint64_t class_14635c7b0::vf20(struct s_142ce00d0_1 *a2)
{
    struct s_142ce00d0_33 *v1;
    uint32_t v2, v4, v5, v12, v22, v32;
    struct s_142ce00d0_34 *v3;
    void *v6, *v7, *v8, *v11, *v17, *v19;
    struct s_140e5ba30_1 *v9;
    uint64_t v10, v20, v21, v27;
    struct s_142ce00d0_35 *v13;
    struct s_142ce00d0_36 *v14;
    struct s_142ce00d0_37 *v15;
    struct s_142ce00d0_38 *v16;
    uint16_t v18;
    struct s_142ce00d0_41 *v23;
    struct s_142ce00d0_44 *v24;
    struct s_142ce00d0_45 *v25;
    struct s_142ce00d0_46 *v26;
    struct s_14109b1e0_0 *v28;
    uint128_t v29, v31;
    struct class_1463425e0 *v30;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[24];
    uint8_t local_108[176];

    v1 = (struct s_142ce00d0_33 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)((void *)v1)) + 64;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (this->f0x30_8 == 1) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v7))) != 0) {
            v9 = (struct s_140e5ba30_1 *)sub_144f200a0(v1->f0x68_32);
            if (v9 != NULL) {
                sub_140e5b7d0(((struct s_1400016d0_33 *)(v8)), v9, 0, 0);
                v1 = (struct s_142ce00d0_33 *)a2->f0x108_64;
            }
        }
    }
    v10 = sub_142cdff60(v1->f0x1250_32);
    v11 = ((char *)(v8)) + 156;
    v12 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)v10 << 2) + 36);
    v13 = (struct s_142ce00d0_35 *)sub_1450e1520(*(uint32_u *)v11);
    if (v13 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v8)), *(uint16_u *)(((char *)(v8)) + 192), 0x20019, 1, 1, 1, 1, 5);
        v13 = (struct s_142ce00d0_35 *)sub_1450e1520(*(uint32_u *)v11);
        if (v13 == NULL) {
            return 0;
        }
    }
    v14 = (struct s_142ce00d0_36 *)v13->f0x88_64;
    if (v14 != NULL) {
        v15 = (struct s_142ce00d0_37 *)v14->f0x20_64;
        if (v15 != NULL) {
            v16 = (struct s_142ce00d0_38 *)v15->f0x28_64;
            if (v16 != NULL) {
                v17 = (void *)v16->f0x10_64;
                if ((*(uint8_t *)(((char *)(v17)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v17)) + 844) & 0x20) != 0) {
                    return 0;
                }
            }
        }
    }
    local_128 = (uint64_t)v7;
    v18 = this->f0x40_16;
    local_12c = v12;
    if (v18 != 0) {
        v19 = (void *)this->f0x38_64;
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v21 = 0;
        do {
            v22 = *(uint32_u *)(((char *)(v19)) + v21);
            if (v22 == 0) {
                *(uint32_u *)local_108 = 0;
                *(uint128_u *)&local_108[5] = 0;
                *(uint8_t *)&local_108[21] = 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_108[24] = *(uint64_u *)v20 == 0 ? 1 : *(uint32_u *)&local_108[24] | 1;
                *(uint8_t *)&local_108[4] = 0;
                *(uint8_t *)&local_108[12] = 1;
                v23 = (struct s_142ce00d0_41 *)sub_142565f50(((struct s_1400016d0_33 *)(v8)), ((struct s_14014ede0_33 *)(local_108)));
            } else if (v22 == 2) {
                *(uint32_u *)local_108 = 0;
                *(uint128_u *)&local_108[5] = 0;
                *(uint8_t *)&local_108[21] = 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_108[24] = *(uint64_u *)v20 == 0 ? 1 : *(uint32_u *)&local_108[24] | 1;
                *(uint8_t *)&local_108[4] = 0;
                *(uint8_t *)&local_108[12] = 1;
                v23 = (struct s_142ce00d0_41 *)sub_140a4c220(((struct s_1400016d0_33 *)(v8)), ((struct s_14014ede0_33 *)(local_108)));
            } else {
                if (v22 != 1) goto continue_b29;
                *(uint32_u *)local_108 = 0;
                *(uint128_u *)&local_108[5] = 0;
                *(uint8_t *)&local_108[21] = 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_108[24] = *(uint64_u *)v20 == 0 ? 1 : *(uint32_u *)&local_108[24] | 1;
                *(uint8_t *)&local_108[4] = 0;
                *(uint8_t *)&local_108[12] = 1;
                v23 = (struct s_142ce00d0_41 *)sub_1457b7fc0(((struct s_1400016d0_33 *)(v8)), ((struct s_14014ede0_33 *)(local_108)));
            }
            if (v23 != NULL) goto L_b31;
        continue_b29:
            v21 = v21 + 4;
        } while ((uint32_t)v18 << 2 != v21);
    }
    *(uint32_u *)local_120 = 0x1010000;
    *(uint8_t *)&local_120[4] = 1;
    v23 = (struct s_142ce00d0_41 *)sub_1413235f0(((struct s_1400016d0_33 *)(v8)), 1, local_120);
    if (v23 == NULL) {
        return 0;
    }
L_b31:
    *(uint128_t *)&local_120[8] = *(uint128_u *)(((char *)((void *)v23)) + 32);
    v24 = (struct s_142ce00d0_44 *)v23->f0x78_64;
    if (v24 != NULL) {
        v25 = (struct s_142ce00d0_45 *)v24->f0x28_64;
        if (v25 != NULL && v25->f0x118_16 != 0) {
            v26 = ((struct s_142ce00d0_46 *)(*(ptr_u *)v25->f0x110_64));
            if (v26 != NULL && (*(uint32_u *)(v26->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v27 = sub_14182aeb0(*(uint32_u *)v11);
                if (v27 != 0) {
                    v28 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v27)));
                    sub_14109b1c0(v28, this->f0x20_32, 0, this->f0x2c_32, 5);
                }
                v29 = *(uint128_t *)&local_120[8];
                *(uint32_u *)&local_108[16] = 1;
                *(uint16_u *)&local_108[20] = 0;
                *(uint64_u *)&local_108[24] = 0x300000002;
                *(uint32_u *)&local_108[32] = 0;
                *(uint8_t *)&local_108[36] = 0;
                *(uint16_u *)&local_108[37] = 257;
                *(uint32_u *)&local_108[39] = 0;
                *(uint16_u *)&local_108[43] = 0;
                *(uint128_t *)&local_108[48] = 0;
                *(uint64_u *)&local_108[64] = 0;
                *(uint128_t *)local_108 = v29;
                *(uint8_t *)&local_108[22] = 1;
                v30 = (struct class_1463425e0 *)sub_141a73dd0(((struct s_1400016d0_33 *)(v8)), ((struct s_141a73dd0_1 *)(local_108)));
                return (uint64_t)v30;
            }
        }
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_108)), ((struct s_1404e9720_34 *)(local_128)));
    *(uint128_t *)&local_108[80] = 0;
    *(uint8_t *)&local_108[121] = 0;
    *(uint64_u *)&local_108[128] = 0x300000002;
    *(uint32_u *)&local_108[136] = 0;
    *(uint8_t *)&local_108[140] = 0;
    *(uint16_u *)&local_108[141] = 257;
    *(uint32_u *)&local_108[143] = 0;
    *(uint16_u *)&local_108[147] = 0;
    *(uint128_u *)&local_108[152] = 0;
    *(uint64_u *)&local_108[168] = 0;
    v31 = *(uint128_t *)&local_120[8];
    v32 = local_12c;
    *(uint32_u *)&local_108[68] = this->f0x20_32;
    *(uint32_u *)&local_108[72] = this->f0x2c_32;
    *(uint32_u *)&local_108[64] = v32;
    *(uint128_u *)&local_108[104] = v31;
    *(uint8_t *)&local_108[120] = 1;
    *(uint32_u *)&local_108[96] = ((uint32_t)this->f0x32_8 << 15) + ((uint64_t)this->f0x31_8 << 3) + 1;
    v30 = (struct class_1463425e0 *)sub_14040c660(((struct s_1400016d0_33 *)(v8)), ((struct s_14040c660_1 *)(local_108)));
    return (uint64_t)v30;
}
