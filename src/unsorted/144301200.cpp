#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144301200.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140417e10.h"
#include "unsorted/140574300.h"
#include "unsorted/140603290.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140eda650.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/1411dd820.h"
#include "unsorted/141627880.h"
#include "unsorted/14193ad60.h"
#include "unsorted/141a289f0.h"
#include "unsorted/142b013f0.h"
#include "unsorted/1437010b0.h"
#include "unsorted/143854460.h"
#include "unsorted/14498f100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450a7260.h"
#include "unsorted/1450a7300.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1454ba4b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145b89060.h"
#include "unsorted/145b89180.h"

int32_t class_1465c8660::vf13()
{
    uint64_t rsi;
    struct s_144301200_32 *v1;
    struct class_1462e6510 *v2;
    uint64_t v3, v16, v17, v18, v20, v26;
    uint32_t v4, v13, v14, v22, v24, v25;
    struct s_144301200_33 *v5;
    struct s_144301200_34 *v6;
    struct s_144301990_2 *v7;
    void *v8, *v10, *v21;
    struct s_140d24360_0 *v9;
    struct class_1464d7c70 *v11;
    struct s_141a289f0_2 *v12;
    struct s_144301200_35 *v15;
    bool v19;
    struct s_144301200_36 *v23;
    uint8_t local_aa;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_144301200_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_1462e6510 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144301520(this, v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_144301200_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 != NULL && (int8_t)v5->f0x15_8 < 0) {
        return v4;
    }
    if ((uint8_t)sub_143858f50(((struct s_1400016d0_33 *)(v2))) == 0) {
        return v4;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v6 = (struct s_144301200_34 *)sub_14193ad60(&local_98);
    if (v6 == NULL) {
        if (this->f0x74_32 == 0) {
            return v4;
        }
        sub_145b89100(this);
        return v4;
    }
    if (this->f0x74_32 != v6->f0x14_32) {
        sub_145b89100(this);
        this->f0x74_32 = v6->f0x14_32;
    }
    v7 = (struct s_144301990_2 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 185);
    if (v7 == NULL) {
        return v4;
    }
    sub_144301990(this, v2, v7);
    sub_144301a80(this, v2, v6, v7);
    sub_144301e40(this, v2);
    *(uint128_t *)local_a8 = 0;
    sub_144302020(this, v2, ((struct s_140003fc0_0 *)(local_a8)));
    if ((uint8_t)sub_1443021f0(this) != 0) {
        sub_144302240(this, ((struct s_1400095e0_32 *)(local_a8)));
        sub_145b89180(this);
        if ((uint8_t)sub_144302330(this, v2) != 0) {
            sub_145b89080(this);
            v8 = ((char *)((void *)this)) + 80;
            *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)v8;
            local_88 = *(uint128_t *)v8;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
            v9 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v10 = ((char *)((void *)v9)) + 0x40188;
            sub_140004b40(((struct s_140004b40_0 *)(v10)));
            local_a9 = 0;
            local_aa = 0;
            v11 = (struct class_1464d7c70 *)sub_140d22bb0(((struct s_140040480_0 *)(v9)), 0x705a67cf, ((struct s_1404e9720_34 *)(local_78)), &local_a9, ((uint64_t)(&local_aa)));
            if (local_aa == 1) {
                v12 = (struct s_141a289f0_2 *)sub_140417e10(0x705a67cf);
                if (v12 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
                    v13 = 0x1ffff;
                    this->f0x30_32 = v13;
                    goto L_b10;
                }
                if ((uint8_t)sub_140d229d0() != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
                    v14 = 0x1ffff;
                    this->f0x30_32 = v14;
                    goto L_b10;
                }
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0x1fffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = v15->f0x20_64;
                    v19 = v16 == v18;
                    v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
                    if (v16 == v18) {
                        v15->f0x10_32 = v15->f0x10_32 + 1;
                        v20 = v15->f0x28_64 + v17;
                        *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                        v21 = (void *)v15->f0x0_64;
                        if (v21 == NULL) break;
                        v11 = ((struct class_1464d7c70 *)(((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16));
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v11);
                        }
                        ((struct class_1464d7c70 *)(v11))->ctor(v12, ((struct s_1404e9720_34 *)(local_78)));
                        goto L_b29;
                    }
                    v16 = v19 ? v16 : v18;
                }
                __trap("bp");
            }
        L_b29:
            if (v11 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
                v22 = 0x1ffff;
                this->f0x30_32 = v22;
            } else {
                sub_1454ba4b0(v9, ((struct class_1464de9c0 *)(v11)), (__clobbered_r8 & 0xffffffffffffff00) | local_a9, local_aa);
                sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v24 = (uint32_t)(((uint64_t)v11 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                this->f0x30_32 = v25;
            }
        }
    }
L_b10:
    *(uint32_u *)&local_a8[4] = 0;
    v26 = *(uint64_u *)&local_a8[8];
    if (v26 == 0) {
        return v4;
    }
    sub_144d9c130(v26);
    return v4;
}

int32_t sub_144301520(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v12, v13, v14, v16, v26, v27, v28, v30, v39, v40, v41, v43;
    struct s_140d24360_0 *v6;
    void *v7, *v17, *v21, *v31, *v35, *v44;
    struct class_1464d8190 *v8, *v18;
    uint8_t v9, v19, v23, v33, v46, v47;
    struct s_141a289f0_2 *v10;
    struct s_144301520_33 *v11;
    bool v15, v29, v42;
    struct s_140d24360_0 *v20;
    struct class_1464d8190 *v22, *v32;
    struct s_141a289f0_2 *v24;
    struct s_144301520_34 *v25;
    struct s_140d24360_0 *v34;
    struct class_1464d8190 *v36, *v45;
    struct s_141a289f0_2 *v37;
    struct s_144301520_35 *v38;
    uint8_t local_86;
    uint8_t local_85;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[72];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = sub_144dd7540(v2);
    if (v3 == 0) {
        v4 = 0;
    } else {
        if ((uint8_t)sub_144303500(v1, a2) == 0) {
            return 0;
        }
        local_7c = 0;
        local_80 = 0;
        local_84 = 0xffffffff;
        v5 = sub_142b02130(a2, ((uint64_t)(&local_7c)), ((uint64_t)(&local_80)), &local_84);
        v4 = v5 != 0;
        if (v5 == 0) {
            return v4;
        }
        sub_145b89080(a1);
        sub_14498f100(((struct s_1430bfcf0_36 *)(v3 + 1232)), local_7c, local_84, local_80);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))));
        v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v7 = ((char *)((void *)v6)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v7)));
        local_85 = 0;
        local_86 = 0;
        v8 = (struct class_1464d8190 *)sub_140d22bb0(((struct s_140040480_0 *)(v6)), 0x2dfc3022, ((struct s_1404e9720_34 *)(local_78)), &local_85, ((uint64_t)(&local_86)));
        if (local_86 != 1) {
            if (v8 != NULL) {
                v9 = 0;
                sub_1454ba4b0(v6, ((struct class_1464de9c0 *)(v8)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v9 & 1);
            }
        } else {
            v10 = (struct s_141a289f0_2 *)sub_140417e10(0x2dfc3022);
            if (v10 != NULL) {
                if ((uint8_t)sub_140d229d0() == 0) {
                    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                    v12 = v11->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v12 == 0x1fffe) break;
                        v13 = (uint64_t)(uint32_t)v12 << 2;
                        v14 = v11->f0x20_64;
                        v15 = v12 == v14;
                        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                        if (v12 == v14) {
                            v11->f0x10_32 = v11->f0x10_32 + 1;
                            v16 = v11->f0x28_64 + v13;
                            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
                            v17 = (void *)v11->f0x0_64;
                            if (v17 == NULL) break;
                            v18 = ((struct class_1464d8190 *)(((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12));
                            if (v11->f0x18_64 != 0) {
                                sub_14004c030(v11, v18);
                            }
                            ((struct class_1464d8190 *)(v18))->ctor(0x2dfc3022, v10, ((struct s_1404e9720_34 *)(local_78)));
                            *(uint8_t *)(((char *)((void *)v18)) + 577) = 1;
                            v19 = local_86;
                            sub_1454ba4b0(v6, ((struct class_1464de9c0 *)(v18)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v19 & 1);
                            goto L_b18;
                        }
                        v12 = v15 ? v12 : v14;
                    }
                    __trap("bp");
                }
            }
        }
    L_b18:
        sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
        v20 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v21 = ((char *)((void *)v20)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v21)));
        local_85 = 0;
        local_86 = 0;
        v22 = (struct class_1464d8190 *)sub_140d22bb0(((struct s_140040480_0 *)(v20)), 0x86965857, ((struct s_1404e9720_34 *)(local_78)), &local_85, ((uint64_t)(&local_86)));
        if (local_86 != 1) {
            if (v22 != NULL) {
                v23 = 0;
                sub_1454ba4b0(v20, ((struct class_1464de9c0 *)(v22)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v23 & 1);
            }
        } else {
            v24 = (struct s_141a289f0_2 *)sub_140417e10(0x86965857);
            if (v24 != NULL) {
                if ((uint8_t)sub_140d229d0() == 0) {
                    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                    v26 = v25->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v26 == 0x1fffe) break;
                        v27 = (uint64_t)(uint32_t)v26 << 2;
                        v28 = v25->f0x20_64;
                        v29 = v26 == v28;
                        v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
                        if (v26 == v28) {
                            v25->f0x10_32 = v25->f0x10_32 + 1;
                            v30 = v25->f0x28_64 + v27;
                            *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
                            v31 = (void *)v25->f0x0_64;
                            if (v31 == NULL) break;
                            v32 = ((struct class_1464d8190 *)(((char *)(v31)) + v25->f0x8_32 * (uint32_t)v26));
                            if (v25->f0x18_64 != 0) {
                                sub_14004c030(v25, v32);
                            }
                            ((struct class_1464d8190 *)(v32))->ctor_2(v24, ((struct s_1404e9720_34 *)(local_78)));
                            *(uint8_t *)(((char *)((void *)v32)) + 577) = 1;
                            v33 = local_86;
                            sub_1454ba4b0(v20, ((struct class_1464de9c0 *)(v32)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v33 & 1);
                            goto L_b31;
                        }
                        v26 = v29 ? v26 : v28;
                    }
                    __trap("bp");
                }
            }
        }
    L_b31:
        sub_144d9dab0(((struct s_140004b40_0 *)(v21)));
        v34 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v35 = ((char *)((void *)v34)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v35)));
        local_85 = 0;
        local_86 = 0;
        v36 = (struct class_1464d8190 *)sub_140d22bb0(((struct s_140040480_0 *)(v34)), 0x13839d6f, ((struct s_1404e9720_34 *)(local_78)), &local_85, ((uint64_t)(&local_86)));
        if (local_86 == 1) {
            v37 = (struct s_141a289f0_2 *)sub_140417e10(0x13839d6f);
            if (v37 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v35)));
                return v4;
            }
            if ((uint8_t)sub_140d229d0() != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v35)));
                return v4;
            }
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v39 = v38->f0x20_64;
            for (;;) {
                if ((uint32_t)v39 == 0x1fffe) break;
                v40 = (uint64_t)(uint32_t)v39 << 2;
                v41 = v38->f0x20_64;
                v42 = v39 == v41;
                v38->f0x20_64 = v42 ? (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000) : v41;
                if (v39 == v41) {
                    v38->f0x10_32 = v38->f0x10_32 + 1;
                    v43 = v38->f0x28_64 + v40;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | v38->f0x30_32;
                    v44 = (void *)v38->f0x0_64;
                    if (v44 == NULL) break;
                    v45 = ((struct class_1464d8190 *)(((char *)(v44)) + v38->f0x8_32 * (uint32_t)v39));
                    if (v38->f0x18_64 != 0) {
                        sub_14004c030(v38, v45);
                    }
                    ((struct class_1464d8190 *)(v45))->ctor_3(v37, ((struct s_1404e9720_34 *)(local_78)));
                    *(uint8_t *)(((char *)((void *)v45)) + 577) = 1;
                    v46 = local_86;
                    sub_1454ba4b0(v34, ((struct class_1464de9c0 *)(v45)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v46 & 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v35)));
                    return v4;
                }
                v39 = v42 ? v39 : v41;
            }
            __trap("bp");
        }
        if (v36 != NULL) {
            v47 = 0;
            sub_1454ba4b0(v34, ((struct class_1464de9c0 *)(v36)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v47 & 1);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v35)));
    }
    return v4;
}

void sub_144301990(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144301990_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6;

    if (a1->f0xb0_32 == 1 || a1->f0xb4_32 == 4) {
        return;
    }
    if (a1->f0x94_32 != 0) {
        return;
    }
    if (a3->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a3->f0x8_64 + v1);
            if ((uint8_t)sub_143858fe0(a2, ((struct s_142b017e0_1 *)(v3))) != 0) {
                sub_144302ec0(a1, a2, ((struct s_142b017e0_1 *)(v3)), 0, (uint32_t)v2);
            }
            v2 = v2 + 1;
            v1 = v1 + 96;
        } while (v2 < a3->f0x10_16);
    }
    if (a1->f0xa4_32 != 0) {
        return;
    }
    if (a3->f0x20_16 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(a3->f0x18_64 + v4);
        if ((uint8_t)sub_143858fe0(a2, ((struct s_142b017e0_1 *)(v6))) != 0) {
            sub_144302ec0(a1, a2, ((struct s_142b017e0_1 *)(v6)), 1, (uint32_t)v5);
        }
        v5 = v5 + 1;
        v4 = v4 + 96;
    } while (v5 < a3->f0x20_16);
    return;
}

void sub_144301a80(struct class_1465c8660 *a1, struct class_1462e6510 *a2, void *a3, struct s_144301a80_3 *a4)
{
    uint128_t v1, v5, v6, v7, v17, v18, v19, v23, v24, v35, v36, v37;
    uint32_t v2, v4, v12, v13, v16, v22, v30, v31, v34, v40;
    float v3, v20, v38;
    void *v8, *v10, *v15, *v25, *v27, *v33;
    uint64_t v9, v14, v26, v32, v39;
    struct s_144301a80_32 *v11;
    struct class_1465c8660 *v21;
    struct s_144301a80_34 *v28;
    struct class_1465c8660 *v29;
    struct s_144302e00_1 *v41;
    uint32_t local_148;
    uint8_t local_144[28];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint8_t local_e8[76];

    if (a1->f0xb0_32 == 3) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(ptr_u *)&local_118[24] = a3;
    local_f8 = v1;
    sub_144dc3790(&local_f8, local_128);
    v2 = a1->f0x94_32;
    *(ptr_u *)&local_144[20] = a1;
    if (v2 == 0) {
        *(uint64_u *)&local_144[12] = 0;
        local_148 = 0xffffffff;
        *(uint64_u *)&local_144[4] = 0;
        v3 = 3.4028235e38f;
        v4 = 2;
        v5 = 0;
    } else {
        v6 = *(uint32_u *)&local_128[8];
        v7 = *(uint128_t *)local_128;
        v8 = (void *)a1->f0x98_64;
        local_148 = 0xffffffff;
        *(uint64_u *)&local_144[4] = 0;
        *(uint64_u *)&local_144[12] = 0;
        v9 = 0;
        v3 = 3.4028235e38f;
        v4 = 2;
        v5 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            v11 = ((struct s_144301a80_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
            if (v11 == NULL) goto continue_b10;
            if (v11->f0x20_32 == 3) {
                v4 = 1;
                goto L_b14;
            }
            v12 = *(uint32_u *)v10;
            v13 = *(uint32_u *)(v11->f0x0_64 + 32);
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16) && *(uint64_u *)v14 != 0) goto continue_b10;
            v15 = (void *)((uint64_t)v12 * 96 + a4->f0x8_64);
            v16 = (uint32_t)sub_142b017e0(a2, ((struct s_142b017e0_1 *)(v15)));
            *(uint32_u *)local_144 = v16;
            *(uint128_t *)local_118 = 0;
            sub_142b01ae0(local_e8, a2, ((struct s_142b017e0_1 *)(v15)), local_144, ((uint64_t)(local_118)));
            v17 = *(uint128_t *)local_e8;
            v18 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v17, v6, 0, 1, 4, 3), v17, 0, 1, 2, 4), v7);
            v19 = v_fmul32x4(v18, v18);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (v3 > v20) {
                local_148 = v12;
                *(ptr_u *)&local_144[4] = v15;
                *(uint64_u *)&local_144[12] = v16;
                v3 = v20;
                v5 = v17;
            }
            v4 = 3;
        continue_b10:
            v9 = v9 + 16;
        } while ((uint64_t)v2 << 4 != v9);
    }
L_b14:
    v21 = ((struct class_1465c8660 *)(*(ptr_u *)&local_144[20]));
    v22 = v21->f0xa4_32;
    if (v22 != 0) {
        v23 = *(uint32_u *)&local_128[8];
        v24 = *(uint128_t *)local_128;
        v25 = (void *)v21->f0xa8_64;
        v26 = 0;
        do {
            v27 = ((char *)(v25)) + v26;
            v28 = ((struct s_144301a80_34 *)(*(ptr_u *)(((char *)(v27)) + 8)));
            if (v28 == NULL) goto continue_b23;
            if (v28->f0x20_32 == 3) {
                v4 = 1;
                v29 = ((struct class_1465c8660 *)(*(ptr_u *)&local_144[20]));
                v29->f0xb0_32 = v4;
                return;
            }
            v30 = *(uint32_u *)v27;
            v31 = *(uint32_u *)(v28->f0x0_64 + 32);
            v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
            if (*(uint16_u *)(v32 + 8) == (uint16_t)(v31 >> 16) && *(uint64_u *)v32 != 0) goto continue_b23;
            v33 = (void *)((uint64_t)v30 * 96 + a4->f0x18_64);
            v34 = (uint32_t)sub_142b017e0(a2, ((struct s_142b017e0_1 *)(v33)));
            *(uint32_u *)local_144 = v34;
            *(uint128_t *)local_118 = 0;
            sub_142b01ae0(local_e8, a2, ((struct s_142b017e0_1 *)(v33)), local_144, ((uint64_t)(local_118)));
            v35 = *(uint128_t *)local_e8;
            v36 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v35, v23, 0, 1, 4, 3), v35, 0, 1, 2, 4), v24);
            v37 = v_fmul32x4(v36, v36);
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            if (v3 > v38) {
                local_148 = v30;
                *(ptr_u *)&local_144[4] = v33;
                *(uint64_u *)&local_144[12] = v34;
                v3 = v38;
                v5 = v35;
            }
            v4 = 3;
        continue_b23:
            v26 = v26 + 16;
        } while ((uint64_t)v22 << 4 != v26);
    }
    v29 = ((struct class_1465c8660 *)(*(ptr_u *)&local_144[20]));
    if (v4 == 3) {
        v39 = *(uint64_u *)&local_144[4];
        v40 = local_148;
        v41 = ((struct s_140050480_35 *)(*(ptr_u *)&local_118[24]));
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[52] = 0;
        *(uint64_u *)&local_e8[64] = v39;
        *(uint32_u *)&local_e8[72] = *(uint64_u *)&local_144[12];
        *(uint32_u *)&local_e8[48] = v40;
        *(uint128_t *)&local_e8[32] = v5;
        sub_144302e00(v29, v41, ((struct s_144302e00_2 *)(local_e8)));
        v4 = 3;
    }
    v29->f0xb0_32 = v4;
    return;
}

void sub_144301e40(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v12, v13;
    uint8_t v10;
    struct s_144301e40_35 *v11;
    uint32_t local_144;
    uint8_t local_140[4];
    uint32_t local_13c;
    uint8_t local_138[15];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[116];

    if (a1->f0xb0_32 != 3) {
        return;
    }
    if ((a1->f0xd4_8 & 4) != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 184;
    sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_138[7] = 0;
        *(uint64_u *)local_138 = 0;
    }
    *(uint8_t *)&local_138[4] = 66;
    *(uint8_t *)&local_138[1] = 144;
    *(uint8_t *)&local_138[12] = 8;
    *(uint8_t *)&local_138[8] = 16;
    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_f8);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v2, 0), local_f8);
    sub_144fe3300(((struct s_1400016d0_33 *)(a2)), &local_13c, local_140);
    a1->f0xd0_f32 = as_f32(local_13c) + 1.0f;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    local_118 = v7;
    local_108 = v8;
    sub_140eda650(((struct s_140eda650_0 *)(local_e8)), 0, &local_118, &local_108);
    v9 = *(uint32_u *)&g_149e41d14;
    *(ptr_u *)&local_e8[56] = local_138;
    *(uint32_u *)&local_e8[48] = v9;
    v10 = a2->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    *(ptr_u *)&local_e8[104] = &local_144;
    *(uint32_u *)&local_e8[112] = 1;
    local_144 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
    sub_140edb250(((struct s_1403fb050_0 *)(v1)), ((struct s_140edb250_1 *)(local_e8)));
    return;
}

void sub_144302020(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144302020_2 *a3)
{
    void *v1, *v4, *v10;
    uint32_t v2, v3, v5, v9;
    uint64_t v6, v7, v8;
    uint8_t local_f28[32];
    uint8_t local_f08[3796];

    if (a1->f0xb0_32 != 3) {
        return;
    }
    if ((a1->f0xd4_8 & 4) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 184;
    *(uint64_u *)local_f28 = 0xffffffff;
    *(uint32_u *)&local_f28[8] = 0;
    *(uint128_t *)&local_f28[16] = 0;
    *(uint32_u *)&local_f08[1536] = 64;
    *(v256_u *)&local_f08[1556] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f08[1552] = 1;
    *(uint32_u *)&local_f08[1684] = 0;
    *(uint32_u *)&local_f08[3792] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v1)), ((struct s_1411dd820_1 *)(local_f28))) != 0 && *(uint32_u *)&local_f28[4] != 0) {
        a1->f0xb4_32 = 2;
        if ((uint8_t)sub_1443024b0(a1, a2, ((struct s_1443024b0_2 *)(local_f28))) == 0) {
            if ((uint8_t)sub_144302720(a1, a2) == 0) {
                sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
                return;
            }
        } else {
            v2 = *(uint32_u *)&local_f08[1536];
            if (a3->f0x0_32 >= v2) {
                v3 = v2;
            } else {
                v4 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
                v5 = a3->f0x4_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(a3->f0x8_64)), (uint64_t)v5 << 4);
                }
                v6 = a3->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                a3->f0x8_64 = (uint64_t)v4;
                a3->f0x0_32 = v2;
                v3 = *(uint32_u *)&local_f08[1536];
            }
            if (v3 != 0) {
                v7 = 0;
                v8 = (uint64_t)local_f08;
                do {
                    v9 = a3->f0x4_32;
                    v10 = (void *)a3->f0x8_64;
                    v7 = v7 + 1;
                    a3->f0x4_32 = v9 + 1;
                    *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4)) = *(uint128_t *)v8;
                    v8 = v8 + 16;
                } while (v7 < *(uint32_u *)&local_f08[1536]);
            }
        }
        a1->f0xb4_32 = 3;
        sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
        return;
    }
    a1->f0xb4_32 = 4;
    return;
}

int8_t sub_1443021f0(struct class_1465c8660 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xb0_32;
    if (v1 != 2) {
        v2 = a1->f0xb4_32;
        if (v2 == 3) {
            v3 = v1;
            return v3 == 3;
        }
        if (v2 != 2) {
            v3 = v2;
            return v3 == 3;
        }
    }
    sub_145b89080(a1);
    sub_145b89180(a1);
    return 0;
}

void sub_144302240(struct class_1465c8660 *a1, struct s_144302240_1 *a2)
{
    uint32_t v1, v3;
    struct s_144302240_33 *v2;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_144302240_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14498f100(((struct s_1430bfcf0_36 *)(((char *)((void *)v2)) + 1232)), a1->f0x74_32, a1->f0x70_32, a1->f0x78_32);
    if ((void *)&v2->f0x818_32 == a2) {
        return;
    }
    v2->f0x81c_32 = 0;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = (uint64_t)v3 << 4;
    if (v2->f0x818_32 < v3) {
        v6 = v2->f0x820_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v2->f0x820_64 = 0;
        v2->f0x818_32 = 0;
        v7 = sub_144d9c140(16, v5);
        v2->f0x820_64 = v7;
        if (v7 == 0) {
            __trap("bp");
        }
        v2->f0x818_32 = v3;
    }
    memcpy(((void *)(v2->f0x820_64)), v4, v5);
    v2->f0x81c_32 = v3;
    return;
}

uint64_t sub_144302330(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    struct s_144302330_32 *v1;
    struct s_144302330_33 *v2;
    uint32_t v3, v10, v12, v14, v15;
    struct s_144302330_34 *v4;
    uint64_t v5, v6, v7, v11;
    struct s_144302330_35 *v8;
    uint128_t v9;
    struct s_144302330_36 *v13;

    v1 = (struct s_144302330_32 *)sub_144f80af0(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x7e8_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_144302330_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_144302330_34 *)sub_144302460(v3);
    if (v4 != NULL && ((uint32_t)v4->f0x15_16 & 0x180) != 0) {
        return 0;
    }
    v5 = sub_144f3aef0(v3);
    if (v5 != 0) {
        v6 = sub_1450e52e0(((void *)(v5 + 16)), 186);
        if ((uint32_t)v6 != 0) {
            v7 = sub_144dc06c0((uint32_t)v6);
            if (*(float_u *)&g_149e41d54 > (float)(int64_t)(uint64_t)(uint32_t)v7 * 0.001f) {
                return 0;
            }
        }
    }
    v8 = (struct s_144302330_35 *)sub_1450572a0(a2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((v8->f0x10_8 & 4) == 0) {
        return 0;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
    v11 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v10 & 7) != 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0) {
        return v11;
    }
    v12 = a1->f0x30_32;
    if (v12 == 0x1ffff) {
        return v11;
    }
    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((v12 ^ v14) > 0x1ffff || (v15 = v13->f0x30_32, (v14 & v15) != v15)) {
        return v11;
    }
    if (v13->f0x0_64 == 0) {
        return v11;
    }
    return 0;
}

void *sub_144302460(uint32_t a1)
{
    uint16_t v1;
    struct s_144302460_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141627880_33 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x478_64 + v2->f0x470_64);
        }
    }
    return NULL;
}

int8_t sub_1443024b0(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_1443024b0_2 *a3)
{
    uint64_t rax;
    void *v1, *v5, *v19, *v34;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v36, v37, v38;
    uint32_t v26, v33;
    int32_t v35;
    uint8_t local_c8[16];

    if (a3->f0x4_32 != 1) {
        return 0;
    }
    if (a3->f0x620_32 == 0) {
        return 0;
    }
    if ((a3->f0x630_8 & 1) != 0) {
        return 1;
    }
    v1 = (void *)a1->f0x80_64;
    v2 = VCALL(v1, 3)(v1, a2, a3);
    v3 = cosf(v2);
    v4 = sinf(v2);
    v5 = (void *)a1->f0x80_64;
    v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v3, 0, 4, -1, -1), v6, 0, 1, 2, 4);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v9, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v8, 0x3f800000));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fmul32x4(v15, v10);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v17, v9));
    VCALL(v5, 1)(v5, local_c8, v17, v15);
    v19 = (void *)a1->f0x80_64;
    v20 = *(uint32_u *)local_c8;
    v21 = *(uint32_u *)&local_c8[4];
    v22 = *(uint32_u *)&local_c8[8];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    VCALL(v19, 2)(v19, local_c8);
    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_c8);
    v25 = v_shuffle32x4(v6, v3, 0, -1, 4, -1);
    v26 = a3->f0x620_32;
    v27 = v_shuffle32x4(v_shuffle32x4(v24, 0x3f800000, 0, 1, 4, 3), v24, 0, 1, 2, 4);
    v28 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v28, v25, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v28, v25, 2, 6, 3, 7);
    v31 = v_shuffle32x4(v18, v16, 6, -1, 2, -1);
    v32 = v_fmuladd32x4(v_fneg32x4(v23), v31, v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v29))));
    v33 = v26 + 1;
    v34 = ((char *)((void *)a3)) + ((uint64_t)v26 << 4) + 16;
    do {
        v35 = v33 - 1;
        if (v35 < 1) {
            return 0;
        }
        v36 = *(uint32_u *)v34;
        v37 = *(uint32_u *)(((char *)(v34)) + 4);
        v38 = v_fmuladd32x4(v23, v31, v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29)));
        v33 = v35;
        v34 = ((char *)(v34)) - 16;
    } while ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, v32) ^ u128(0x8000000080000000, 0x8000000080000000), v38) & v_fcmp_ole32x4(v38, v_fsub32x4(v27, v32))) & 7) != 0);
    rax = sub_144302720(a1, a2);
    if ((uint8_t)rax == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_144302720(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v24;
    float v2, v20, v22, v23;
    struct s_144302720_32 *v19;
    uint32_t v25;
    v256_t v26, v27, v28, v29, v30, v31;
    void *v32;
    uint64_t v33, v34;
    uint8_t local_ed8[16];
    uint64_t local_ec8;
    uint64_t local_ec0;
    uint8_t local_eb8[64];
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[16];
    uint8_t local_e38[16];
    uint8_t local_e28[40];
    uint8_t local_e00[8];
    uint8_t local_df8[1264];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    *(uint128_t *)local_e38 = 0;
    sub_140378370(((struct s_1400016d0_33 *)(a2)), local_e38);
    v1 = *(uint128_t *)local_e38;
    v2 = *(float_u *)&local_e38[8];
    local_e58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e58, local_e48);
    v3 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), (uint128_t)*(uint32_u *)&local_e48[8], 0, 1, 4, 3), *(uint128_u *)local_e48);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v11, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v10, 0x3f800000));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    *(uint128_t *)local_eb8 = v17;
    *(uint128_t *)&local_eb8[16] = v9;
    v18 = *(uint128_t *)local_e48;
    *(uint128_t *)&local_eb8[32] = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v11));
    *(uint128_t *)&local_eb8[48] = v18;
    v19 = (struct s_144302720_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v19 != NULL && (v19->f0x10_8 & 1) != 0 && v19->f0x14_32 != 0) {
        v20 = v19->f0x18_f32;
        if (v20 > -100000000.0f) {
            *(float_u *)&local_eb8[56] = v20 + v2;
        }
    }
    v21 = insert128(v1, as_u32(as_f32((uint32_t)v1) + -0.075f), 0, 32);
    *(ptr_u *)local_ed8 = a2;
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_ed8[8] = ((uint64_u)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_908, local_e28, 1312);
    } else {
        v25 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_908 = *(v256_u *)local_e28;
        *(uint64_u *)&local_908[32] = 256;
        if (v25 != 0) {
            if (v25 >= 257) {
                *(uint32_u *)&local_908[32] = v25;
            }
            memcpy(local_8e0, local_e00, (uint64_t)v25 << 2);
            *(uint32_u *)&local_908[36] = v25;
        }
        v26 = *(v256_u *)&local_df8[1048];
        v27 = *(v256_u *)&local_df8[1080];
        v28 = *(v256_u *)&local_df8[1016];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_df8[1093];
        *(v256_u *)&local_8e0[1088] = v27;
        *(v256_u *)&local_8e0[1056] = v26;
        v29 = *(v256_u *)&local_df8[1136];
        v30 = *(v256_u *)&local_df8[1168];
        *(v256_u *)&local_8e0[1024] = v28;
        *(v256_u *)local_468 = v29;
        *(v256_u *)&local_468[32] = v30;
        v31 = *(v256_u *)&local_df8[1232];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_df8[1200];
        *(v256_u *)&local_468[96] = v31;
    }
    *(ptr_u *)local_e28 = local_df8;
    *(uint128_u *)&local_e28[8] = 0;
    *(uint64_u *)&local_e28[24] = 0x1ffffffff;
    *(ptr_u *)local_908 = local_468;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    *(ptr_u *)&local_468[376] = local_e28;
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_468)), local_df8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_e28;
    *(uint64_u *)&local_8e0[1096] = 324;
    v32 = (void *)sub_144febb80(local_908);
    local_e78 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v2), 0, 1, 4, 3), v21, 0, 1, 2, 4);
    local_e68 = v_shuffle32x4(v_shuffle32x4(v24, v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 7), v24, 0, -1, 2, 4);
    sub_14010a690(v32, local_eb8, &local_e68, &local_e78);
    *(uint8_t *)&local_8e0[1129] = 1;
    *(uint64_u *)&local_8e0[1104] = 0x800000;
    *(uint64_u *)&local_8e0[1112] = 0x80a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_908)), local_ed8, 2, 224);
    *(uint64_u *)(*(uint64_u *)local_908 + 8) = 0x8000000000000;
    local_ec0 = 0;
    local_ec8 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144302c70)), 0, &local_ec0)));
    sub_1451ae490(((struct s_140095710_0 *)(local_908)), &local_ec8);
    v33 = sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_e28)));
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v34 = *(uint64_u *)&local_468[392];
    if ((uint64_t)local_2d8 != v34 && v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return (uint8_t)v33 ^ 1;
}

int32_t sub_144302c70(struct s_144302c70_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v14, v17, v21;
    struct s_144302c70_33 *v2;
    struct s_1450a7300_1 *v4;
    struct s_144302c70_34 *v5;
    uint16_t v6, v7, v8;
    uint64_t v9, v10, v11, v12, v16;
    void *v13, *v15, *v18;
    struct s_144302c70_36 *v19;
    struct s_144302c70_37 *v20;
    uint8_t local_58[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_144302c70_33 *)sub_144dd7510(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_1450a7300_1 *)v2->f0x38_64;
    if (v4 == NULL) {
        return v3;
    }
    v5 = ((struct s_1401a5af0_34 *)(*(ptr_u *)&g_14abbf348));
    v6 = v5->f0x10_16;
    v7 = v5->f0x14_16;
    v8 = v6 + 1;
    if (v6 != 0xffff) {
        __chkstk();
        v9 = (uint64_t)local_58 - ((uint32_t)(((uint64_t)v8 << 1) + 15) & 0xfffffff0);
        v10 = v9;
    } else {
        v9 = (uint64_t)local_58;
        v10 = 0;
    }
    if (v7 == 0) {
        *(uint16_u *)(v9 - 16) = 0;
        v11 = 0;
        v12 = v9 - 48;
    } else {
        __chkstk();
        v11 = v9 - ((uint32_t)(((uint64_t)v7 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v11 - 16) = v7;
        v12 = v11 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(local_58)), v10, v8, ((void *)(v11)), __unset(stack_28));
    *(uint8_t *)(v12 + 32) = 0;
    sub_1450a7260(((struct s_140076200_36 *)(local_58)), v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    v13 = *(ptr_u *)&local_58[24];
    v14 = *(uint32_u *)&local_58[20];
    if (v14 == 0) {
        sub_14527df60(((struct s_140076200_34 *)(local_58)));
        return v3;
    }
    v15 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v16 = 0;
    do {
        v17 = *(uint32_u *)(((char *)(v13)) + v16);
        v18 = ((char *)(v15)) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(((char *)(v18)) + 8) != (uint16_t)(v17 >> 16)) goto continue_144302dd0;
        v19 = ((struct s_144302c70_36 *)(*(ptr_u *)v18));
        if (v19 == NULL || (v19->f0x154_8 & 1) == 0) goto continue_144302dd0;
        v20 = (struct s_144302c70_37 *)v19->f0x48_64;
        if (v20 == NULL) goto continue_144302dd0;
        v21 = v20->f0x30_32;
        if (((uint32_t)28 >> (v21 & 0x1f)) & 1 && ((v19 == a2) & ((uint8_t)v21 == 4)) != 0) {
            v3 = 0;
            break;
        }
    continue_144302dd0:
        v16 = v16 + 4;
    } while ((uint64_t)v14 << 2 != v16);
    sub_14527df60(((struct s_140076200_34 *)(local_58)));
    return v3;
}

void sub_144302e00(struct class_1465c8660 *a1, struct s_144302e00_1 *a2, struct s_144302e00_2 *a3)
{
    uint32_t v1, v2, v5;
    void *v3, *v6, *v7;
    uint64_t v4;
    uint128_t local_28;

    if (a3->f0x30_32 == -1) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v1 = a3->f0x30_32;
    if (v1 != a1->f0x70_32 || a2->f0x14_32 != a1->f0x74_32) {
        v2 = v1;
    } else {
        v3 = (void *)a3->f0x40_64;
        v4 = VCALL(v3, 6)(v3);
        if ((uint32_t)v4 == a1->f0x78_32) {
            v5 = a3->f0x48_32;
            if (v5 == a1->f0x88_32) {
                return;
            }
            a1->f0x88_32 = v5;
            sub_142b01eb0(&local_28, ((char *)((void *)a3)) + 72, ((void *)(a3->f0x40_64)));
            *(uint128_t *)(((char *)((void *)a1)) + 80) = local_28;
            return;
        }
        v2 = a3->f0x30_32;
    }
    v6 = (void *)a3->f0x40_64;
    a1->f0x80_64 = (uint64_t)v6;
    a1->f0x70_32 = v2;
    sub_142b01eb0(&local_28, ((char *)((void *)a3)) + 72, v6);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = local_28;
    v7 = (void *)a3->f0x40_64;
    a1->f0x78_32 = (uint32_t)VCALL(v7, 6)(v7);
    a1->f0x88_32 = a3->f0x48_32;
    return;
}

void sub_144302ec0(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144302ec0_2 *a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v2, *v5, *v8, *v11, *v13, *v43;
    struct s_144302ec0_32 *v3;
    uint32_t v4, v6, v9, v10, v24;
    uint64_t v7, v12, v32, v33, v36, v37, v38, v40, v44;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_144302ec0_33 *v22;
    float v23;
    v256_t v25, v26, v27, v28, v29, v30;
    struct s_144302ec0_35 *v31;
    int64_t v34;
    struct s_144302ec0_38 *v35, *v41, *v42;
    uint16_t v39;
    uint8_t local_e98[16];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[48];
    uint8_t local_e28[12];
    uint8_t local_e18[40];
    uint8_t local_df0[1272];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = ((char *)((void *)a1)) + ((uint64_t)a4 << 4);
    v2 = ((char *)(v1)) + 144;
    v3 = (struct s_144302ec0_32 *)sub_144f97130(40);
    if (v3 != NULL) {
        v3->f0x10_64 = 0;
        *(uint128_u *)v3 = 0;
        v3->f0x18_64 = 0x1ffffffff;
        v3->f0x20_32 = 0;
        v3->f0x24_8 = 0;
    }
    v4 = a5;
    v5 = ((char *)(v1)) + 148;
    v6 = *(uint32_u *)v5;
    if (v6 != *(uint32_u *)v2) {
        v7 = v6;
        v8 = *(ptr_u *)(((char *)(v1)) + 152);
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
        v10 = *(uint32_u *)v5;
        if (v10 != 0) {
            memcpy(v8, ((void *)(*(uint64_u *)(((char *)(v1)) + 152))), (uint64_t)v10 << 4);
        }
        v11 = ((char *)(v1)) + 152;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)v11 = v8;
        *(uint32_u *)v2 = v9;
        v7 = *(uint32_u *)v5;
    }
    *(uint32_u *)v5 = v7 + 1;
    v13 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 4);
    *(uint32_u *)v13 = v4;
    *(ptr_u *)(((char *)(v13)) + 8) = v3;
    v14 = VCALL(a3, 3)(a3);
    local_e68 = 0;
    sub_142b01a80(local_e28, a2, a3, &local_e68);
    v15 = cosf(v14);
    v16 = as_u128(sinf(v14)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v_shuffle32x4(v16, v15, 0, 4, -1, -1), v16, 0, 1, -1, 4);
    class_1462e6510__vf70(a2, local_8f8);
    v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_8f8[16], *(uint128_u *)local_8f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v20, 0x3f800000));
    *(uint128_t *)local_e58 = v21;
    *(uint128_t *)&local_e58[16] = v17;
    *(uint128_t *)&local_e58[32] = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v18));
    v22 = (struct s_144302ec0_33 *)sub_144dd1230(a2->f0x9c_32);
    if (v22 != NULL && (v22->f0x10_8 & 1) != 0 && v22->f0x14_32 != 0) {
        v23 = v22->f0x18_f32;
        if (v23 > -100000000.0f) {
            *(float_u *)&local_e28[8] = v23 + as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        }
    }
    *(ptr_u *)local_e98 = a2;
    *(uint64_u *)&local_e98[8] = ((uint64_u)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_8f8, local_e18, 1312);
    } else {
        v24 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e18;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v24 != 0) {
            if (v24 >= 257) {
                *(uint32_u *)&local_8f8[32] = v24;
            }
            memcpy(local_8d0, local_df0, (uint64_t)v24 << 2);
            *(uint32_u *)&local_8f8[36] = v24;
        }
        v25 = *(v256_u *)&local_df0[1056];
        v26 = *(v256_u *)&local_df0[1088];
        v27 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_8d0[1088] = v26;
        *(v256_u *)&local_8d0[1056] = v25;
        v28 = *(v256_u *)&local_df0[1144];
        v29 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_8d0[1024] = v27;
        *(v256_u *)local_458 = v28;
        *(v256_u *)&local_458[32] = v29;
        v30 = *(v256_u *)&local_df0[1240];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_458[96] = v30;
    }
    *(ptr_u *)local_8f8 = local_458;
    v31 = ((struct s_144302ec0_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 152) + ((uint64_t)(*(uint32_u *)v5 - 1) << 4) + 8)));
    *(ptr_u *)&local_458[376] = v31;
    if (v31 == NULL) {
        v32 = (uint64_t)local_458;
        v33 = 0;
        v34 = 0;
    } else {
        if (v31->f0x20_32 == 3) {
            sub_144e71130(v31->f0x18_32);
            v31->f0x1e_16 = 0;
            v31->f0x20_32 = 0;
            v35 = (struct s_144302ec0_38 *)v31->f0x0_64;
            if (v35 == NULL) goto L_b35;
            memset(v35, 0, (uint32_t)v31->f0x1c_16 << 6);
            if (v31->f0x1c_16 != 0) {
                v36 = 0;
                v37 = 42;
                do {
                    v36 = v36 + 1;
                    v38 = v31->f0x0_64 + v37;
                    *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v38 = 0;
                    *(uint16_u *)(v38 - 2) = 0xffff;
                    v37 = v37 + 64;
                } while (v36 < v31->f0x1c_16);
            }
        }
        v33 = v31->f0x0_64;
        if (v33 == 0) {
        L_b35:
            sub_144ec6720();
            v39 = v31->f0x1c_16;
            v40 = (uint32_t)v39 << 6;
            v41 = (struct s_144302ec0_38 *)sub_144f97130(v40);
            if (v39 != 0 && v41 != NULL) {
                v42 = v41;
                do {
                    *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v42 = v256(0, 0, 0, 0);
                    v42->f0x20_64 = 0xffffffff00000000;
                    v42->f0x28_16 = 0xffff;
                    v42 = ((struct s_1400dd220_37 *)(((char *)((void *)v42)) + 64));
                } while ((uint64_t)v42 != (uint64_t)v41 + v40);
            }
            v31->f0x0_64 = (uint64_t)v41;
            sub_144ec6670();
            v31->f0x24_8 = 1;
            v33 = v31->f0x0_64;
        }
        v32 = *(uint64_u *)local_8f8;
        v34 = v31->f0x1c_16;
    }
    sub_144f65500(((struct class_146208640 *)(v32)), ((void *)(v33)), v34, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v31;
    *(uint64_u *)&local_8d0[1096] = 324;
    v43 = (void *)sub_144febb80(local_8f8);
    local_e88 = v19;
    local_e78 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14010a690(v43, local_e58, &local_e78, &local_e88);
    *(uint8_t *)&local_8d0[1129] = 1;
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    *(uint64_u *)&local_8d0[1112] = 0x80a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_8f8)), local_e98, 2, 224);
    *(uint64_u *)(*(uint64_u *)local_8f8 + 8) = 0x8000000000000;
    *(uint64_u *)&local_e18[8] = 0;
    *(uint64_u *)local_e18 = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_144302c70)), 0, &local_e18[8])));
    sub_1451ae490(((struct s_140095710_0 *)(local_8f8)), local_e18);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v44 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v44 && v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

int8_t sub_144303500(struct s_144db7a60_0 *a1, struct class_1462e6510 *a2)
{
    struct s_144303500_32 *v1;
    struct s_144303500_33 *v2;
    uint32_t v3, v5;
    struct s_140603290_0 *v4;
    struct s_144303500_34 *v6;

    v1 = (struct s_144303500_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144303500_33 *)sub_144302460(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x16_8 & 1) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_140603290_0 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_140603290(v4, v1) != 0) {
            return 0;
        }
        v5 = a2->f0x9c_32;
    }
    v6 = (struct s_144303500_34 *)sub_144f80af0(v5);
    if (v6 != NULL) {
        return v6->f0x7e8_8 >> 7;
    }
    return 0;
}
