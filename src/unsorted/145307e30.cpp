#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145307e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14003f420.h"
#include "unsorted/140040580.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140054d50.h"
#include "unsorted/140054df0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006add0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140076f40.h"
#include "unsorted/140090d20.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140188d30.h"
#include "unsorted/140323580.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1405139a0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/140571bc0.h"
#include "unsorted/140577b80.h"
#include "unsorted/140577ba0.h"
#include "unsorted/140577cb0.h"
#include "unsorted/140577cc0.h"
#include "unsorted/140577ce0.h"
#include "unsorted/140577cf0.h"
#include "unsorted/140577d00.h"
#include "unsorted/140577d40.h"
#include "unsorted/140577d70.h"
#include "unsorted/140577ef0.h"
#include "unsorted/140577f00.h"
#include "unsorted/140577f10.h"
#include "unsorted/140577f30.h"
#include "unsorted/140577f60.h"
#include "unsorted/140577f90.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407dddb0.h"
#include "unsorted/14087f680.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/141110fc0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141511fe0.h"
#include "unsorted/1416de580.h"
#include "unsorted/143b1ee50.h"
#include "unsorted/143b703f0.h"
#include "unsorted/143b704f0.h"
#include "unsorted/144d9e3f0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f98300.h"
#include "unsorted/144fde830.h"
#include "unsorted/144fdec90.h"
#include "unsorted/145024890.h"
#include "unsorted/14503f490.h"
#include "unsorted/145088850.h"
#include "unsorted/14517db20.h"
#include "unsorted/1451acd40.h"
#include "unsorted/1451e71c0.h"
#include "unsorted/1451e7c90.h"
#include "unsorted/145256ba0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145351a80.h"
#include "unsorted/1453883a0.h"
#include "unsorted/1453c85c0.h"

void sub_145307e30(void)
{
    struct s_145307e30_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v12, v13, v14, v15, v17, v23;
    int32_t v3, v16, v18, v20;
    struct s_145307e30_33 *v7;
    void *v9, *v10, *v24, *v25;
    struct s_145308010_0 *v11;
    uint64_t v19, v21;
    struct s_145307e30_37 *v22;

    *(uint8_t *)*(uint64_u *)&g_14a9ec8e8 = 0;
    sub_140577b80(4);
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0xc_32;
    if (v3 < 1) {
        v4 = v2;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v8 = v5 & 0x1ffff;
            v9 = (void *)v7->f0x0_64;
            if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b4;
            v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
            v11 = ((struct s_145308010_0 *)(*(ptr_u *)(((char *)(v10)) + 64)));
            if (v11 != NULL) {
                sub_145308010(v11);
            }
            if ((uint8_t)sub_145307f80(((struct s_145307f80_0 *)(v10))) != 0) {
                sub_145308220(((struct class_1462f8a40 *)(v10)));
                v6 = v6 + 1;
            }
        continue_b4:
            v12 = v5 + 1;
            v5 = v12;
        } while ((uint32_t)v3 != v5);
        v13 = *(uint32_u *)(*(uint64_u *)&g_14a9ec8f0 + 16);
        if (v13 == v6) {
            return;
        }
        v4 = v13 - v6;
    }
    v14 = *(uint32_u *)&g_14abbef44;
    if ((uint32_t)sub_144f86280() < 4) {
        v15 = v4;
    } else {
        v15 = *(uint32_u *)(((char *)(sub_1453883a0())) + 36);
    }
    v16 = v4 < v15 ? v4 : v15;
    if (v16 < 1) {
        return;
    }
    v17 = (~(v3 >> 31) & v3) + 1;
    v18 = v16;
    do {
        if (v17 == 1) break;
        v19 = *(uint64_u *)&g_14a9ec8e8 + 8;
        v20 = *(uint32_u *)v19;
        if (v20 >= v3) {
            v21 = 0;
        } else {
            v21 = (uint32_t)v20;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v23 = (uint32_t)v21 & 0x1ffff;
        *(uint32_u *)v19 = v21 + 1;
        v24 = (void *)v22->f0x0_64;
        if (((v24 == NULL) | ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & v22->f0x30_32) != 0)) != 0) goto continue_b14;
        v25 = ((char *)(v24)) + v23 * v22->f0x8_32;
        if (*(uint32_u *)(((char *)(v25)) + 220) != v14) {
            sub_145308220(((struct class_1462f8a40 *)(v25)));
            v18 = v18 - 1;
        }
    continue_b14:
        v17 = v17 - 1;
    } while (v18 >= 1);
    return;
}

int8_t sub_145307f80(struct s_145307f80_0 *a1)
{
    if (a1->f0xda_8 != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450903f0(a1->f0xcc_32) == 0) {
        if (*(uint8_t *)&g_14a9ec598 > 1) {
            if ((uint8_t)sub_145308160(((struct s_145308160_0 *)(a1))) != 0) {
                return 1;
            }
        }
        return sub_145307fe0(((struct s_14012d550_32 *)(*(uint64_u *)(a1->f0x28_64 + 88))), ((struct s_14011c5a0_0 *)(a1->f0x50_64)));
    }
    return 1;
}

int8_t sub_145307fe0(struct s_144fdeb10_0 *a1, struct s_145307fe0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144fdeb10(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = a2->f0x120_32 != 0;
    }
    return v2;
}

uint64_t sub_145308010(struct s_145308010_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x30_32;
    if (v1 != 2) {
        if (v1 != 1) {
            return v1;
        }
        if (a1->f0x5c_32 == 0) {
            v2 = v1;
        } else {
            v3 = 0;
            v4 = 0;
            for (;;) {
                sub_1452578d0(((void *)(a1->f0x60_64 + v3)), &local_2c);
                sub_145308100(4, local_2c);
                v2 = a1->f0x5c_32;
                v4 = v4 + 1;
                if (v4 >= v2) break;
                v3 = v3 + 2;
            }
        }
    } else {
        v5 = ((char *)((void *)a1)) + 64;
        if ((uint8_t)sub_1453080e0(v5) != 0) {
            sub_1452578d0(v5, &local_24);
            sub_145308100(4, local_24);
        }
        v6 = ((char *)((void *)a1)) + 124;
        v2 = sub_1453080e0(v6);
        if ((uint8_t)v2 != 0) {
            sub_1452578d0(v6, &local_28);
            return sub_145308100(4, local_28);
        }
    }
    return v2;
}

int32_t sub_1453080e0(void *a1)
{
    if (((uint32_t)*(uint16_u *)a1 & 0x3fff) != 0) {
        return sub_145309760(a1);
    }
    return 0;
}

uint64_t sub_145308100(uint32_t a1, uint32_t a2)
{
    return sub_145308120(((struct s_14004cb50_0 *)((uint64_t)a1 * 2496 + 0x14928e608)), a2);
}

uint64_t sub_145308120(struct s_145308120_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145024890(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    return ((uint64_t)(sub_140058f30(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 8)), a2)));
}

int8_t sub_145308160(struct s_145308160_0 *a1)
{
    struct s_145308160_32 *v1;
    uint32_t v2, v4;
    struct s_145308160_34 *v3;
    uint64_t v5;
    struct s_145308160_33 *v6;

    v1 = (struct s_145308160_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x1b0_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (v3->f0x0_64 != 0) goto L_b3;
            }
        }
        v5 = sub_1453081f0(((struct s_14012eab0_0 *)(v1)));
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
L_b3:
    v6 = (struct s_145308160_33 *)a1->f0x40_64;
    if (v6 != NULL && v6->f0xb0_64 == 0) {
        v5 = sub_140577d70(v6);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1453081f0(struct s_1453081f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x1fc_32;
    if (v1 != 28) {
        v2 = v1;
    } else {
        v2 = sub_140577ba0(a1);
        a1->f0x1fc_32 = v2;
    }
    return (int32_t)v2 > 21;
}

void sub_145308220(struct s_145308220_0 *a1)
{
    struct s_145308220_32 *v1;
    uint32_t v2;
    struct s_145308220_33 *v3, *v7, *v9, *v10;
    struct s_145308220_35 *v4;
    struct s_145308220_36 *v5;
    struct s_1453c85c0_0 *v6;
    struct s_144fdec90_0 *v8;
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0xda_8 = 0;
    a1->f0xdc_32 = *(uint32_u *)&g_14abbef44;
    sub_1453084a0(((struct s_14012eab0_0 *)(a1->f0x38_64)), ((struct s_1453084a0_1 *)(a1->f0x40_64)), &local_1c);
    if ((~local_1c & 0x3fffff) == 0) {
        sub_141110fc0(((struct s_14011c5a0_0 *)(a1->f0x50_64)), 1); return;
    }
    v1 = (struct s_145308220_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_140019da0(*(uint32_u *)v1->f0x10_64, &local_20);
        v2 = local_20;
    } else {
        v2 = 0;
    }
    v3 = (struct s_145308220_33 *)a1->f0x50_64;
    if (v2 != v3->f0x1c_32) {
        sub_140bea810(a1);
        sub_1413b0680(a1);
        v3 = (struct s_145308220_33 *)a1->f0x50_64;
    }
    if (v3->f0x120_32 != 0) {
        sub_1413b0770(v3, ((struct class_1461f6560 *)(a1->f0x28_64)));
    }
    v4 = ((struct s_14012d550_32 *)(*(ptr_u *)(a1->f0x28_64 + 72)));
    if (v4 != NULL && v4->f0x18_64 != 0) {
        if (a1->f0x20_8 == 1) {
            v5 = (struct s_145308220_36 *)sub_144fdec90(((struct s_14012eab0_0 *)(a1->f0x38_64)));
            if (v5 != NULL) {
                if ((uint8_t)sub_140586cc0(v5) != 0) {
                    v6 = (struct s_1453c85c0_0 *)sub_144e591d0(v5->f0x9c_32);
                    if (v6 != NULL) {
                        if ((uint8_t)sub_140548080(v6) == 0) {
                            sub_1403f1d70(v6, 1, 5000, 0);
                        }
                    }
                }
            } else if (sub_1407dddb0(((struct class_1462f8a10 *)(a1->f0x40_64))) == 0) {
                v7 = (struct s_145308220_33 *)a1->f0x50_64;
                if ((uint8_t)sub_14057d2d0(v7->f0x160_32, v7->f0x164_32) == 0) {
                    if ((uint8_t)sub_140bea4d0(a1) != 0) {
                        return;
                    }
                }
            }
        }
        sub_145308530(a1);
        if (a1->f0x40_64 != 0) {
            sub_1453084d0(a1);
        }
        sub_145308d50(((struct s_1413b0020_0 *)(((char *)((void *)a1)) + 88)), ((struct s_14012eab0_0 *)(a1->f0x38_64))); return;
    }
    v8 = (struct s_144fdec90_0 *)a1->f0x38_64;
    if (v8 != NULL) {
        if (sub_144fdec90(v8) == 0) {
            if ((uint8_t)sub_1450903f0(a1->f0xcc_32) != 0) {
                v9 = (struct s_145308220_33 *)a1->f0x50_64;
                if ((v9->f0x118_32 | v9->f0x120_32) == 0) {
                    sub_1453085a0(v8);
                    v4 = ((struct s_14012d550_32 *)(*(ptr_u *)(a1->f0x28_64 + 72)));
                }
            }
        }
    }
    if ((v4 != NULL && v4->f0x0_32 != 0 && (v4->f0x28_8 & 1) == 0) || a1->f0x20_8 != 1) {
        return;
    }
    if (sub_144fdec90(((struct s_14012eab0_0 *)(a1->f0x38_64))) == 0) {
        if (sub_1407dddb0(((struct class_1462f8a10 *)(a1->f0x40_64))) == 0) {
            v10 = (struct s_145308220_33 *)a1->f0x50_64;
            if ((uint8_t)sub_14057d2d0(v10->f0x160_32, v10->f0x164_32) == 0) {
                sub_140bea4d0(a1); return;
            }
        }
    }
    return;
}

void sub_1453084a0(struct s_1453084a0_0 *a1, struct s_1453084a0_1 *a2, void *a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        if (a2 == NULL) {
            v1 = 0x3fffff;
            *(uint32_u *)a3 = v1;
            return;
        }
        if (a2->f0x30_32 != 1) {
            v1 = a2->f0x3c_32;
        } else if (a2->f0x4c_32 == 0) {
            v1 = 0x3fffff;
        } else {
            v1 = *(uint32_u *)a2->f0x50_64;
        }
    } else {
        v1 = a1->f0x30_32;
    }
    *(uint32_u *)a3 = v1;
    return;
}

int32_t sub_1453084d0(void *a1)
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 288)));
    v2 = sub_145308510(a1);
    return sub_145308500(v1, (uint16_t)v2, __noarg);
}

int32_t sub_145308500(struct s_140054d50_0 *a1, uint16_t a2, uint64_t a3)
{
    return sub_140054d50(a1, a2, (a3 & 0xffffffffffffff00) | 6);
}

uint64_t sub_145308510(void *a1)
{
    struct s_145308510_32 *v1;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec8f0));
    return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
}

void sub_145308530(struct s_145308530_0 *a1)
{
    struct s_145308530_32 *v1;
    uint32_t v2, v4;
    struct s_145308530_33 *v3;

    v1 = (struct s_145308530_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    sub_1453085a0(v1);
    v2 = *(uint32_u *)(a1->f0x38_64 + 432);
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_1453088d0(a1); return;
}

int32_t sub_1453085a0(struct s_1453085b0_0 *a1)
{
    return sub_1453085b0(a1, *(uint32_u *)&g_14abbef4c);
}

int32_t sub_1453085b0(struct s_1453085b0_0 *a1, float a2)
{
    uint64_t r13;
    uint16_t v1;
    uint64_t v2, v9, v10, v11;
    void *v3, *v8;
    uint8_t v4, v5;
    uint32_t v6, v7;

    a1->f0x18_f32 = a2;
    v1 = a1->f0x1c_16;
    if (((uint8_t)v1 & 0x10) != 0) {
        a1->f0x1c_16 = v1 & 0xffef;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 8);
        if (v2 == (uint64_t)class_14652c990__vf1) {
            class_14652c990__vf1((struct class_14652c990 *)a1);
        } else if (v2 == (uint64_t)sub_14503f490) {
        } else if (v2 == (uint64_t)class_1462f89e0__vf1) {
            class_1462f89e0__vf1((struct class_1462f89e0 *)a1);
        } else if ((uint32_t)((fn_t)v2)(a1)   == 1) {
            v3 = (void *)a1->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 32))();
            return 1;
        }
        a1->f0x10_f32 = a2 + a1->f0x10_f32;
    }
    v4 = 1;
    v5 = 0;
    v6 = 36;
    while ((v4 & 1) != 0) {
        v7 = a1->f0x8_32;
        if ((a1->f0x1c_8 & 8) != 0) {
            if ((uint32_t)VCALL(a1, 3)(a1, v7, 0)   == 1) {
                VCALL(a1, 3)(a1, a1->f0x8_32, 2);
                v4 = 0;
                v5 = 1;
            } else {
                v4 = 1;
            }
            v8 = ((char *)((void *)a1)) + 28;
            r13 = (r13 & 0xffffffffffff0000) | 0xfff7;
        } else {
            a1->f0x1e_8 = a1->f0x1e_8 & 0xfe;
            v9 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v9 == (uint64_t)class_14652c990__vf3) {
                v10 = class_14652c990__vf3((struct class_14652c990 *)a1, v7, 1);
            } else {
                v10 = ((fn_t)v9)(a1, v7, 1);
            }
            r13 = (r13 & 0xffffffffffff0000) | 0xfffe;
            if ((uint32_t)v10 != 0) {
                if ((uint32_t)v10 != 1) {
                    if ((uint32_t)v10 == 3) {
                        if (v7 == a1->f0x8_32 && (a1->f0x1e_8 & 1) == 0) {
                            v4 = 0;
                        } else {
                            VCALL(a1, 3)(a1, v7, 2);
                            v4 = 0;
                        }
                    } else {
                        if ((uint32_t)v10 == 2) {
                            a1->f0x1c_8 = a1->f0x1c_8 | 0x10;
                            return 2;
                        }
                        v4 = 0;
                    }
                } else {
                    VCALL(a1, 3)(a1, a1->f0x8_32, 2);
                    v5 = 1;
                    v4 = 0;
                }
            } else {
                if (v7 != a1->f0x8_32 || (a1->f0x1e_8 & 1) != 0) {
                    VCALL(a1, 3)(a1, v7, 2);
                    if ((uint32_t)VCALL(a1, 3)(a1, a1->f0x8_32, 0)   == 1) {
                        VCALL(a1, 3)(a1, a1->f0x8_32, 2);
                        v5 = 1;
                    }
                    a1->f0x10_32 = 0;
                    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x1c_8 = a1->f0x1c_8 & 0xf7;
                    v4 = 1;
                    v8 = ((char *)((void *)a1)) + 30;
                    goto continue_b18;
                }
                v4 = 0;
            }
            v8 = ((char *)((void *)a1)) + 30;
        }
    continue_b18:
        *(uint16_u *)v8 = *(uint16_u *)v8 & (uint16_t)r13;
        if (v6 == 1) break;
        v6 = v6 - 1;
    }
    v3 = (void *)a1->f0x0_64;
    if ((v5 & 1) != 0) {
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 32))();
        return 1;
    }
    v11 = *(uint64_u *)(((char *)(v3)) + 16);
    if (v11 == (uint64_t)sub_14503f490) {
        return 0;
    }
    if ((uint32_t)((fn_t)v11)(a1)   != 1) {
        return 0;
    }
    v3 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(((char *)(v3)) + 32))();
    return 1;
}

int32_t class_1462f89e0__vf1(struct class_1462f89e0 *self)
{
    sub_145308840(self);
    sub_145308c50(self);
    return 0;
}

uint128_t sub_145308840(void *a1)
{
    *(uint64_u *)(((char *)(a1)) + 508) = 0x1c0000001c;
    *(uint64_u *)(((char *)(a1)) + 516) = 0x1500000015;
    return u128(0x1500000015, 0x1c0000001c);
}

int32_t class_14652c990__vf1(struct class_14652c990 *self)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_143b704f0_1 *v4;

    v1 = self->f0x4c_32;
    if (v1 == 0) {
        sub_144ee5090(((struct s_1401892f0_0 *)(self)));
        return 0;
    }
    v2 = (void *)self->f0x50_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 4);
    v4 = ((struct s_143b704f0_1 *)(((char *)(v3)) - 16));
    do {
        if (*(uint64_u *)(((char *)(v3)) - 8) == 0) {
            sub_143b704f0(((struct s_1400095e0_32 *)(((char *)((void *)self)) + 72)), v4);
            v2 = (void *)self->f0x50_64;
        }
        v3 = ((char *)(v3)) - 16;
        v4 = ((struct s_143b704f0_1 *)(((char *)((void *)v4)) - 16));
    } while (v3 != v2);
    sub_144ee5090(((struct s_1401892f0_0 *)(self)));
    return 0;
}

void sub_1453088d0(struct s_1453088d0_0 *a1)
{
    struct s_1453088d0_32 *v1;
    struct s_1453088d0_33 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint32_t local_1c;

    v1 = (struct s_1453088d0_32 *)a1->f0x50_64;
    v2 = (struct s_1453088d0_33 *)v1->f0x158_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x12_8;
    if (v3 == 0 && ((v3 | v2->f0x13_8) & 1) != 0) {
        v4 = v1->f0x0_32;
        if ((uint8_t)sub_14057e430(v4) == 0) {
            v5 = v2->f0x14_32;
            sub_144fde940(&local_1c);
            if ((uint8_t)sub_144d9e3f0(v5, local_1c) != 0) {
                sub_1416de580(a1); return;
            }
        }
    }
    return;
}

int32_t class_14652c990__vf3(struct class_14652c990 *self, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 10) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_140577f10(self);
                v1 = 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_140578150(self);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_140578100(self->f0x5c_32, ((void *)(self->f0x60_64)));
                v1 = 0;
            }
            break;
        case 2:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_143b703f0(self);
                v1 = 0;
            }
            break;
        case 3:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_143b70480(self);
                v1 = 0;
            }
            break;
        case 4:
            if (a3 != 1) {
                if (a3 != 0) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        sub_140578370(self);
                        v1 = 0;
                    }
                } else {
                    sub_140577cc0(self);
                    v1 = 0;
                }
            } else {
                sub_145308b70(self);
                v1 = 0;
            }
            break;
        case 5:
            if (a3 == 1) {
                sub_1405781a0(self);
                v1 = 0;
            } else if (a3 != 0) {
                if (a3 != 2) {
                    v1 = 0;
                } else {
                    sub_140577ce0(self);
                    v1 = 0;
                }
            } else {
                sub_140577f30(self);
                v1 = 0;
            }
            break;
        case 6:
            if (a3 != 1) {
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_140577cb0(self->f0x5c_32, ((void *)(self->f0x60_64)));
                    v1 = 0;
                }
            } else {
                sub_145308ad0(self);
                v1 = 0;
            }
            break;
        case 7:
            if (a3 == 1) {
                sub_143b70460(self);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_143b70450(self);
                v1 = 0;
            }
            break;
        case 8:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_145308b00(self);
                v1 = 0;
            }
            break;
        case 9:
            if (a3 == 1) {
                sub_140577f60(self);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_140577cf0(self);
                v1 = 0;
            }
            break;
        case 10:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_140577d40(self);
                v1 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_145308ad0(struct class_14652c990 *a1)
{
    if (a1->f0x30_8 != 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 9); return;
    }
    if (a1->f0x31_8 == 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 8); return;
    }
    return;
}

void sub_145308b00(struct class_14652c990 *a1)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    if (a1->f0x30_8 != 1) {
        v1 = 9;
    } else {
        if (a1->f0x31_8 != 0) {
            return;
        }
        v2 = a1->f0x5c_32;
        if (v2 == 0) {
            v1 = 5;
        } else {
            v3 = (void *)a1->f0x60_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v3)) + v4);
                VCALL(v5, 4)(v5);
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
            v1 = 5;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_145308b70(struct class_14652c990 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x30_8 != 1) {
        v1 = 9;
    } else if (a1->f0x31_8 != 0) {
        v1 = 8;
    } else {
        v2 = sub_145308bf0(a1->f0x14_32);
        if (a1->f0x10_f32 > (float)(int64_t)(uint64_t)((uint32_t)v2 + *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 36)) * 0.001f) {
            v1 = 5;
        } else {
            if ((uint8_t)sub_14517dcf0(((struct s_14517dcf0_0 *)(a1))) == 0) {
                return;
            }
            v1 = 5;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int32_t sub_145308bf0(uint32_t a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14927f938 != 1) {
        v1 = *(uint32_u *)&g_14927f940;
    } else {
        v1 = (uint32_t)sub_145308c40();
    }
    if ((uint8_t)sub_144f98300(v1, a1) == 0) {
        return 0;
    }
    return sub_144dc06d0(a1, v1);
}

int32_t sub_145308c40(void)
{
    return *(uint32_u *)&g_14a943768;
}

struct s_145308c50_0 *sub_145308c50(struct s_145308c50_0 *a1)
{
    struct s_14087f780_0 *v1;
    struct s_145308c50_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_14087f780_0 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        a1->f0x1b8_64 = 0;
        return a1;
    }
    sub_14087f770(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492deb98));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x1b8_64 = 0;
    return a1;
}

void sub_145308d50(struct s_145308d50_0 *a1, struct s_144fdec90_0 *a2)
{
    uint32_t v1, v6, v7;
    void *v2;
    struct s_145308d50_32 *v3;
    uint8_t v4;
    struct s_145308d50_33 *v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint8_t)sub_145308e80(a1->f0x4_32) != 0) {
        v1 = a1->f0x48_32;
        if (v1 == 0) {
            v2 = ((char *)((void *)a1)) + 40;
            sub_145308e90(&local_2c, ((struct s_14012ea30_0 *)(v2)));
            if (local_2c == 0) {
                if (a1->f0x4c_8 == 1) {
                    v3 = (struct s_145308d50_32 *)sub_144fdec90(a2);
                    if (v3 == NULL) {
                        sub_1413b0020(a1);
                    } else {
                        v4 = a1->f0x4d_8;
                        v5 = (struct s_145308d50_33 *)sub_144e23bb0(v3->f0x9c_32);
                        if (v4 != 1) {
                            if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
                                a1->f0x4d_8 = 1;
                            }
                        } else if (v5 == NULL) {
                            sub_1413b0020(a1);
                        } else if ((v5->f0x10_8 & 1) == 0) {
                            sub_1413b0020(a1);
                        }
                    }
                }
            } else {
                sub_145308e90(&local_24, ((struct s_14012ea30_0 *)(v2)));
                v6 = local_24;
                sub_144fde940(&local_2c);
                if ((uint8_t)sub_144d9e3f0(v6, local_2c) != 0) {
                    sub_1413b0020(a1);
                }
            }
        } else if (*(uint32_u *)&g_14abbef40 >= v1) {
            sub_1413b0020(a1);
        }
    }
    if (a1->f0x0_32 <= 7) {
        sub_145308e90(&local_28, ((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 8)));
        v7 = local_28;
        if (v7 != 0) {
            sub_144fde940(&local_2c);
            if ((uint8_t)sub_144d9e3f0(v7, local_2c) != 0) {
                sub_1413b0010(a1);
            }
        }
    }
    return;
}

int8_t sub_145308e80(uint32_t a1)
{
    return a1 < 8;
}

void sub_145308e90(void *a1, struct s_145308e90_1 *a2)
{
    uint32_t v1, v2, v5;
    int32_t v3;
    uint64_t v4;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    if (a2->f0x0_32 != *(uint32_u *)&g_1478b0b98 || v1 != *(uint32_u *)&g_1478b0b9c || v2 != *(uint32_u *)&g_1478b0ba0 || a2->f0xc_32 != *(uint32_u *)&g_1478b0ba4) {
        v3 = a2->f0xc_32;
        if ((uint8_t)sub_1451acd90(v1, v2, (uint32_t)v3) != 0) {
            if ((uint8_t)sub_144ebb770(a2->f0x10_32, a2->f0x14_32, a2->f0x18_32, a2->f0x1c_32) != 0) {
                if (v3 > 2105) {
                    v4 = 0;
                    *(uint32_u *)a1 = v4;
                    return;
                }
                v4 = sub_145351dc0(a2, 1970);
                *(uint32_u *)a1 = v4;
                return;
            }
        }
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&g_1478b0b90 * 0x15180;
        v4 = (uint32_t)sub_144ebb890(((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 16))) + v5;
    }
    *(uint32_u *)a1 = v4;
    return;
}

int32_t class_1462f89e0::vf3(uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_145309100(this) != 0) {
        if ((uint32_t)sub_145309360(((struct s_14075c920_0 *)(((char *)((void *)this)) + 456))) < 5) {
            return 0;
        }
        sub_1405876f0(this);
        if ((int32_t)a2 <= -1) {
            return 0;
        }
    } else if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 == 1) {
        if (a3 == 1) {
            sub_145309120(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_140577f00(this);
        return 0;
    }
    if (a2 > 7) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 == 1) {
            ((struct class_1465f6400 *)(this))->sub_140578350();
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_1405791d0(this);
        return 0;
    case 1:
        return 1;
    case 2:
        if (a3 == 1) {
            sub_140578930(this);
            return 0;
        }
        if (a3 == 0) {
            sub_140578490(this);
            return 0;
        }
        if (a3 != 2) {
            return 0;
        }
        sub_140578140(this);
        return 0;
    case 3:
        if (a3 == 1) {
            sub_140587bc0(this);
            return 0;
        }
        if (a3 == 2) {
            sub_140583f50(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_14058c060(this);
        return 0;
    case 4:
        if (a3 == 1) {
            ((struct class_1465f6400 *)(this))->sub_1405796a0();
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_14057cf90(this);
        return 0;
    case 5:
        if (a3 == 1) {
            sub_140583f60(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_1405799c0(this);
        return 0;
    case 6:
        if (a3 == 1) {
            sub_1405791f0(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_14057d940(this);
        return 0;
    case 7:
        if (a3 != 1) {
            return 0;
        }
        sub_14058b750(this);
        return 0;
    default:
        __unreachable();
    }
}

int8_t sub_145309100(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_145309360(((struct s_14075c920_0 *)(((char *)(a1)) + 456))) != 0;
    return v1;
}

void sub_145309120(struct class_1462f89e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_145309120_34 *v2;
    uint32_t local_14;

    v1 = a1->f0x1b0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_145309120_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 6); return;
        }
    }
    if ((uint8_t)sub_145309270(((struct s_14012eab0_0 *)(a1))) != 0) {
        return;
    }
    if ((uint8_t)sub_1451e71c0(((struct class_1461f6560 *)(a1->f0x28_64))) != 0) {
        sub_1413b1110(((struct s_14012eab0_0 *)(a1)));
    }
    if (a1->f0xf0_32 == 6) {
        sub_140577d00(&local_14, a1->f0xe8_32);
        v4 = local_14;
        if (v4 > *(uint32_u *)(((char *)(sub_1453883a0())) + 52) * 60) {
            sub_1413b1110(((struct s_14012eab0_0 *)(a1)));
        }
        if (a1->f0x1c2_8 == 1) {
            sub_1413b1110(((struct s_14012eab0_0 *)(a1)));
        }
    }
    sub_140577f90(a1);
    if ((uint8_t)sub_1453081f0(((struct s_14012eab0_0 *)(a1))) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 416) == 1) {
        sub_1405798f0(((struct s_14012eab0_0 *)(a1)));
    }
    v5 = a1->f0x200_32;
    a1->f0x1c2_8 = a1->f0x1fc_32 == 20;
    a1->f0x1c1_8 = v5 == 22;
    return;
}

int8_t sub_145309270(struct s_145309270_0 *a1)
{
    uint64_t v1;
    struct s_145309270_33 *v2;
    uint8_t v3;

    v1 = sub_1453092b0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = ((struct s_1405791f0_35 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
        if (v2 != NULL) {
            v3 = (v2->f0x104_8 & 2) >> 1;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

int8_t sub_1453092b0(struct s_1453092b0_0 *a1)
{
    struct s_1453092b0_34 *v1;
    struct s_1453092b0_33 *v2;
    struct s_1453092b0_36 *v3;
    uint64_t v4;

    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_1453092b0_33 *)a1->f0x28_64;
        v1 = (struct s_1453092b0_34 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
        if (v1 != NULL) {
            v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x8_64 + 88)));
            v4 = sub_145309330(v3->f0xc_32, ((void *)(v3->f0x10_64)));
            v1 = (struct s_1453092b0_34 *)((v4 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v4 != 0) {
                return (uint64_t)v1;
            }
        }
        v1 = (struct s_1453092b0_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x1c0_8);
    }
    return (uint64_t)v1;
}

uint64_t sub_145309310(uint32_t a1, struct s_145309310_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fdebb0(a2->f0x7c_32, ((void *)(a2->f0x80_64)), a1)));
}

int8_t sub_145309330(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 0x3eb43c60);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_145309360(struct s_145309360_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v6, v7, v8, v10, v12, v14, v15, v16, v20, v23, v24, v31, v32, v34, v39, v42, v43;
    uint64_t v3, v11, v18, v36, v38;
    struct s_145309360_34 *v5;
    struct s_145309360_32 *v9;
    bool v13, v21, v26, v30, v33, v40, v45, v49;
    void *v17, *v35, *v37;
    struct s_145309360_33 *v19;
    int64_t v22, v25, v27, v28, v29, v41, v44, v46, v47, v48;
    uint64_t local_40;

    v1 = a1->f0x4_32;
    if (v1 <= -1) {
        return 0;
    }
    if (a1->f0x8_8 == 1) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 6;
        } else {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 6;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (uint32_t)((v5->f0x0_64 == 0) | ((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) != 0)) + 5;
            }
        }
    } else {
        v8 = (uint32_t)sub_140577ef0((uint32_t)v1);
        if (v8 == 3) {
            v9 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aad3cd0));
            v10 = v9->f0x0_32;
            for (;;) {
                v11 = v10;
                if ((v10 & 0x1ff0000) == 0) {
                    v12 = v9->f0x0_32;
                    v13 = v10 == v12;
                    v9->f0x0_32 = v13 ? v10 + 1 : v12;
                    if (v10 != v12) {
                        v10 = v13 ? v11 : (uint64_t)v12;
                        continue;
                    }
                    v14 = v9->f0x1c_32;
                    if (v14 == 0) {
                        v15 = 0;
                        v16 = v15;
                        sub_140323580(v9);
                        return v16;
                    }
                    v17 = (void *)v9->f0x20_64;
                    v18 = 0;
                    for (;;) {
                        if (*(uint32_u *)*(uint64_u *)(((char *)(v17)) + (v18 << 3)) == (uint32_t)v1) break;
                        v18 = v18 + 1;
                        if (v14 == v18) {
                            v15 = 0;
                            v16 = v15;
                            sub_140323580(v9);
                            return v16;
                        }
                    }
                    v19 = ((struct s_145309360_33 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v18 << 3))));
                    if (v19 == NULL) {
                        v15 = 0;
                        v16 = v15;
                        sub_140323580(v9);
                        return v16;
                    }
                    if ((v19->f0x5c2_8 & 8) != 0) {
                        v15 = 4;
                        v16 = v15;
                        sub_140323580(v9);
                        return v16;
                    }
                    if ((v19->f0x5c0_8 & 2) == 0) {
                        if ((uint8_t)sub_140579ad0(((struct s_140579ad0_0 *)(((char *)((void *)v19)) + 1072))) == 0) {
                            v15 = 1;
                            v16 = v15;
                            sub_140323580(v9);
                            return v16;
                        }
                    }
                    if (v19->f0x494_8 == 0) {
                        if ((v19->f0x5c0_8 & 0x24) != 0) {
                            v15 = 3;
                            v16 = v15;
                            sub_140323580(v9);
                            return v16;
                        }
                        if ((uint8_t)sub_140585d30(((struct s_14002e160_33 *)(v19->f0x5d8_64))) == 0) {
                            v15 = 2;
                            v16 = v15;
                            sub_140323580(v9);
                            return v16;
                        }
                    }
                    if ((uint32_t)sub_14057a860() != 0) {
                        v15 = 3;
                        v16 = v15;
                        sub_140323580(v9);
                        return v16;
                    }
                    v15 = 2;
                    v16 = v15;
                    sub_140323580(v9);
                    return v16;
                }
                v20 = v9->f0x0_32;
                v21 = v10 == v20;
                v9->f0x0_32 = v21 ? v10 + 256 : v20;
                if (v10 != v20) {
                    v10 = v21 ? v11 : (uint64_t)v20;
                    continue;
                }
                v22 = v9->f0x8_64;
                v23 = ((uint32_t)v9->f0x8_64 >> 7) & 0xffffff;
                v24 = v23;
                while (v24 != 0) {
                    if (v22 < 4294967296) {
                        pause();
                        v22 = v9->f0x8_64;
                    } else {
                        v25 = v9->f0x8_64;
                        v26 = v22 == v25;
                        v9->f0x8_64 = v26 ? v22 + -4294967296 : v25;
                        v27 = v26 ? v22 : v25;
                        if (v22 == v27) goto L_b18;
                        v22 = v27;
                    }
                    v24 = v24 - 1;
                }
                v28 = v9->f0x8_64;
                do {
                    local_40 = v28;
                    for (; v28 <= 4294967295; v28 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v9)) + 8, 1, &local_40) != 0) goto L_b18;
                    }
                    v29 = v9->f0x8_64;
                    v30 = v28 == v29;
                    v9->f0x8_64 = v30 ? v28 + -4294967296 : v29;
                    v28 = v30 ? v28 : v29;
                } while (local_40 != (uint64_t)v28);
            L_b18:
                v10 = v11;
            }
        }
        if (v8 == 2) {
            v9 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14a922f10));
            v31 = v9->f0x0_32;
            for (;;) {
                if ((v31 & 0x1ff0000) == 0) {
                    v32 = v9->f0x0_32;
                    v33 = v31 == v32;
                    v9->f0x0_32 = v33 ? v31 + 1 : v32;
                    if (v31 != v32) {
                        v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                        continue;
                    }
                    v34 = v9->f0x1c_32;
                    if (v34 == 0) {
                        v16 = 0;
                        sub_140323580(v9);
                        return v16;
                    }
                    v35 = (void *)v9->f0x20_64;
                    v36 = 0;
                    for (;;) {
                        if (*(uint32_u *)*(uint64_u *)(((char *)(v35)) + (v36 << 3)) == (uint32_t)v1) break;
                        v36 = v36 + 1;
                        if (v34 == v36) {
                            v16 = 0;
                            sub_140323580(v9);
                            return v16;
                        }
                    }
                    v37 = *(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v36 << 3));
                    if (v37 == NULL) {
                        v16 = 0;
                        sub_140323580(v9);
                        return v16;
                    }
                    if ((*(uint8_t *)(((char *)(v37)) + 2930) & 8) != 0) {
                        v16 = 4;
                        sub_140323580(v9);
                        return v16;
                    }
                    if ((*(uint8_t *)(((char *)(v37)) + 2928) & 2) == 0) {
                        if ((uint8_t)sub_1451e7fe0(((char *)(v37)) + 1072) == 0) {
                            v16 = 1;
                            sub_140323580(v9);
                            return v16;
                        }
                    }
                    v16 = 3;
                    sub_140323580(v9);
                    return v16;
                }
                v38 = v31;
                v39 = v9->f0x0_32;
                v40 = v31 == v39;
                v9->f0x0_32 = v40 ? v31 + 256 : v39;
                if (v31 != v39) {
                    v31 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = v9->f0x8_64;
                v42 = ((uint32_t)v9->f0x8_64 >> 7) & 0xffffff;
                v43 = v42;
                while (v43 != 0) {
                    if (v41 < 4294967296) {
                        pause();
                        v41 = v9->f0x8_64;
                    } else {
                        v44 = v9->f0x8_64;
                        v45 = v41 == v44;
                        v9->f0x8_64 = v45 ? v41 + -4294967296 : v44;
                        v46 = v45 ? v41 : v44;
                        if (v41 == v46) goto L_b42;
                        v41 = v46;
                    }
                    v43 = v43 - 1;
                }
                v47 = v9->f0x8_64;
                do {
                    local_40 = v47;
                    for (; v47 <= 4294967295; v47 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v9)) + 8, 1, &local_40) != 0) goto L_b42;
                    }
                    v48 = v9->f0x8_64;
                    v49 = v47 == v48;
                    v9->f0x8_64 = v49 ? v47 + -4294967296 : v48;
                    v47 = v49 ? v47 : v48;
                } while (local_40 != (uint64_t)v47);
            L_b42:
                v31 = v38;
            }
        }
        if (v8 == 4) {
            return sub_143b1ee50(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aae3868)), (uint32_t)v1);
        }
        v4 = 0;
    }
    return v4;
}

int32_t sub_145309760(void *a1)
{
    uint64_t v1, v3, v4, v6, v11, v23, v27, v48, v61, v64, v69, v71, v85, v101;
    struct s_145309760_33 *v2, *v5, *v70;
    void *v7;
    uint32_t v8, v9, v12, v15, v16, v24, v25, v28, v31, v32, v39, v40, v41, v42, v43, v44, v46, v47, v50,
        v51, v52, v53, v54, v55, v57, v59, v60, v63, v65, v66, v67, v68, v73, v74, v76, v77, v78, v80,
        v81, v86, v92, v93, v94, v96, v97, v102;
    bool v10, v13, v18, v22, v26, v29, v34, v38, v56, v75, v79, v84, v87, v88, v91, v95, v100, v103, v104,
        v107;
    int64_t v14, v17, v19, v20, v21, v30, v33, v35, v36, v37, v82, v83, v89, v90, v98, v99, v105, v106;
    uint128_t v45, v49, v58, v62;
    uint8_t v72;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        v4 = *(uint64_u *)&g_1474fc298;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v5 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v5->f0x1440_8 = 1;
            v6 = sub_1400063f0();
            v5->f0x1438_64 = v6;
            v7 = ((char *)((void *)v5)) + 5176;
        } else {
            v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v6 = *(uint64_u *)v7;
        }
        if (v6 == v4) {
            *(uint8_t *)&g_1474fc2a0 = *(uint8_t *)&g_1474fc2a0 + 1;
        } else {
            v8 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b13:
                if ((v8 & 0x10000ff) == 0) {
                    v9 = *(uint32_u *)&g_1474fc280;
                    v10 = v8 == v9;
                    *(uint32_u *)&g_1474fc280 = v10 ? v8 | 0x1000000 : v9;
                    if (v10) break;
                    v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                } else {
                    v11 = v8;
                    v12 = *(uint32_u *)&g_1474fc280;
                    v13 = v8 == v12;
                    *(uint32_u *)&g_1474fc280 = v13 ? v8 + 0x10000 : v12;
                    if (v8 != v12) {
                        v8 = v13 ? v11 : (uint64_t)v12;
                        continue;
                    }
                    v14 = *(uint64_u *)&g_1474fc290;
                    v15 = ((uint32_t)*(uint64_u *)&g_1474fc290 >> 7) & 0xffffff;
                    v16 = v15;
                    while (v16 != 0) {
                        if (v14 < 4294967296) {
                            pause();
                            v14 = *(uint64_u *)&g_1474fc290;
                        } else {
                            v17 = *(uint64_u *)&g_1474fc290;
                            v18 = v14 == v17;
                            *(uint64_u *)&g_1474fc290 = v18 ? v14 + -4294967296 : v17;
                            v19 = v18 ? v14 : v17;
                            if (v14 == v19) {
                                v8 = v11;
                                goto continue_b13;
                            }
                            v14 = v19;
                        }
                        v16 = v16 - 1;
                    }
                    v20 = *(uint64_u *)&g_1474fc290;
                    do {
                        local_48 = v20;
                        for (; v20 <= 4294967295; v20 = local_48) {
                            if ((uint8_t)sub_140006180(&g_1474fc290, 1, &local_48) != 0) {
                                v8 = v11;
                                goto continue_b13;
                            }
                        }
                        v21 = *(uint64_u *)&g_1474fc290;
                        v22 = v20 == v21;
                        *(uint64_u *)&g_1474fc290 = v22 ? v20 + -4294967296 : v21;
                        v20 = v22 ? v20 : v21;
                    } while (local_48 != (uint64_t)v20);
                    v8 = v11;
                }
            }
            *(uint8_t *)&g_1474fc2a0 = 1;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)v7 = v23;
            } else {
                v23 = *(uint64_u *)v7;
            }
            *(uint64_u *)&g_1474fc298 = v23;
        }
    } else {
        if ((uint8_t)sub_144f16960(&g_1474fc280) == 0) {
            v24 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b34:
                if ((v24 & 0x1ff0000) == 0) {
                    v25 = *(uint32_u *)&g_1474fc280;
                    v26 = v24 == v25;
                    *(uint32_u *)&g_1474fc280 = v26 ? v24 + 1 : v25;
                    if (v26) break;
                    v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                } else {
                    v27 = v24;
                    v28 = *(uint32_u *)&g_1474fc280;
                    v29 = v24 == v28;
                    *(uint32_u *)&g_1474fc280 = v29 ? v24 + 256 : v28;
                    if (v24 != v28) {
                        v24 = v29 ? v27 : (uint64_t)v28;
                        continue;
                    }
                    v30 = *(uint64_u *)&g_1474fc288;
                    v31 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v32 = v31;
                    while (v32 != 0) {
                        if (v30 < 4294967296) {
                            pause();
                            v30 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v33 = *(uint64_u *)&g_1474fc288;
                            v34 = v30 == v33;
                            *(uint64_u *)&g_1474fc288 = v34 ? v30 + -4294967296 : v33;
                            v35 = v34 ? v30 : v33;
                            if (v30 == v35) {
                                v24 = v27;
                                goto continue_b34;
                            }
                            v30 = v35;
                        }
                        v32 = v32 - 1;
                    }
                    v36 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_48 = v36;
                        for (; v36 <= 4294967295; v36 = local_48) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_48) != 0) {
                                v24 = v27;
                                goto continue_b34;
                            }
                        }
                        v37 = *(uint64_u *)&g_1474fc288;
                        v38 = v36 == v37;
                        *(uint64_u *)&g_1474fc288 = v38 ? v36 + -4294967296 : v37;
                        v36 = v38 ? v36 : v37;
                    } while (local_48 != (uint64_t)v36);
                    v24 = v27;
                }
            }
            sub_144f16a90(&g_1474fc280);
        }
        sub_144f16a00(&g_1474fc280);
    }
    v39 = *(uint32_u *)g_14750ced0;
    if (v39 == 0) {
        v40 = 0;
    } else {
        v41 = (uint32_t)*(uint16_u *)a1 & 0x3fff;
        v42 = v41 * 0x85ebca6b;
        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
        v44 = (v43 >> 16) ^ v43;
        v45 = (uint8_t)v44 & 0x7f;
        v46 = v44 >> 7;
        for (;;) {
            v47 = v46 & (v39 - 1);
            v48 = (uint64_t)v47 * 400;
            v49 = *(uint128_t *)(g_14750cee0 + v48);
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v50 != 0) {
                v51 = (uint16_t)v50;
                do {
                    v52 = ctz32(v51);
                    if (*(uint16_u *)(((char *)((void *)&g_14750cef0)) + v48 + (uint64_t)v52 * 24) != (uint16_t)v41) goto continue_145309f6e;
                    v53 = (v47 << 4) | v52;
                    if (v53 == -1) {
                        v40 = 0;
                        goto L_b63;
                    }
                    v54 = *(uint32_u *)&g_1474fc2b0;
                    if (v54 == 0) {
                        v40 = 0;
                        goto L_b63;
                    }
                    v55 = *(uint32_u *)(g_14750ced0 + (uint64_t)(v53 >> 4) * 400 + (uint64_t)(v52 & 0xf) * 24 + 48) & 0x3fffff;
                    v56 = v55 != 0x3fffff;
                    v57 = v56 ? v55 : 0xffffffff;
                    v58 = (uint8_t)v57 & 0x7f;
                    v59 = v57 >> 7;
                    for (;;) {
                        v60 = v59 & (v54 - 1);
                        v61 = (uint64_t)v60 * 272;
                        v62 = *(uint128_t *)(g_1474fc2c0 + v61);
                        v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v63 != 0) {
                            v64 = (uint16_t)v63;
                            do {
                                v65 = ctz32((uint32_t)v64);
                                v66 = *(uint32_u *)(((char *)((void *)&g_1474fc2d0)) + v61 + (v65 << 4)) & 0x3fffff;
                                if ((uint8_t)(v66 != 0x3fffff ? (uint32_t)((v55 == v66) & v56) : (uint32_t)(v55 == 0x3fffff)) != 0) {
                                    v40 = (v64 & 0xffffffffffffff00) | (uint8_t)((v65 | (v60 << 4)) != -1);
                                    goto L_b63;
                                }
                                v67 = ((uint32_t)v64 - 1) & (uint32_t)v64;
                                v64 = v67;
                            } while (v67 != 0);
                        }
                        if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                        v59 = v60 + 1;
                    }
                    v40 = 0;
                    goto L_b63;
                continue_145309f6e:
                    v68 = (v51 - 1) & v51;
                    v51 = v68;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
            v46 = v47 + 1;
        }
        v40 = 0;
    }
L_b63:
    v69 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v70 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v70->f0x1440_8 = 1;
        v71 = sub_1400063f0();
        v70->f0x1438_64 = v71;
    } else {
        v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v71 == v69) {
        v72 = *(uint8_t *)&g_1474fc2a0;
        *(uint8_t *)&g_1474fc2a0 = v72 - 1;
        if (v72 != 1) {
            return v40;
        }
        *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
        v73 = *(uint32_u *)&g_1474fc280;
        for (;;) {
            v74 = *(uint32_u *)&g_1474fc280;
            v75 = v73 == v74;
            *(uint32_u *)&g_1474fc280 = v75 ? v73 & 0xfeffffff : v74;
            v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
            if (v73 != v74) {
                v73 = v76;
            } else {
                break;
            }
        }
        if ((v76 & 0xff0000) == 0) {
            if ((v76 & 0xff00) == 0) {
                return v40;
            }
            v77 = *(uint32_u *)&g_1474fc280;
            for (;;) {
                v78 = *(uint32_u *)&g_1474fc280;
                v79 = v77 == v78;
                *(uint32_u *)&g_1474fc280 = v79 ? v77 & 0xffff00ff : v78;
                v80 = v79 ? (uint64_t)v77 : (uint64_t)v78;
                if (v77 != v78) {
                    v77 = v80;
                } else {
                    break;
                }
            }
            v81 = (v80 >> 8) & 0xff;
            if (v81 == 0) {
                return v40;
            }
            v82 = *(uint64_u *)&g_1474fc288;
            local_48 = v82;
            for (;;) {
                if (v82 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v81, &local_48) != 0) break;
                    v82 = local_48;
                } else {
                    v83 = *(uint64_u *)&g_1474fc288;
                    v84 = v82 == v83;
                    *(uint64_u *)&g_1474fc288 = v84 ? v82 + ((uint64_t)v81 << 32) : (uint64_t)v83;
                    v82 = v84 ? v82 : v83;
                    if (local_48 == (uint64_t)v82) break;
                    local_48 = v82;
                }
            }
        } else {
            v85 = v76 & 0xfeffffff;
            do {
                if (((uint32_t)v85 & 0xff0000) == 0) {
                    return v40;
                }
                v86 = *(uint32_u *)&g_1474fc280;
                v87 = (uint32_t)v85 == v86;
                *(uint32_u *)&g_1474fc280 = v87 ? (uint32_t)(v85 - 0x10000) : v86;
                v88 = (uint32_t)v85 != v86;
                if (v88) {
                    v85 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
                } else {
                    v89 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_48 = v89;
                        for (;;) {
                            if (v89 > -1) {
                                v90 = *(uint64_u *)&g_1474fc290;
                                v91 = v89 == v90;
                                *(uint64_u *)&g_1474fc290 = v91 ? v89 + 4294967296 : v90;
                                v89 = v91 ? v89 : v90;
                                if (local_48 == (uint64_t)v89) goto break_b86;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_48) != 0) goto break_b86;
                            v89 = local_48;
                        }
                    }
                }
            break_b86:;
            } while (v88);
        }
    } else {
        if ((uint8_t)sub_144f16960(&g_1474fc280) == 0) {
            return v40;
        }
        sub_144f16b00(&g_1474fc280);
        if ((uint8_t)sub_144f16b90(&g_1474fc280) != 0) {
            return v40;
        }
        v92 = *(uint32_u *)&g_1474fc280 - 1;
        *(uint32_u *)&g_1474fc280 = v92;
        if ((uint8_t)v92 != 0) {
            sub_144f16c20(&g_1474fc280);
            return v40;
        }
        if ((v92 & 0xff0000) == 0) {
            if ((v92 & 0xff00) == 0) {
                sub_144f16c20(&g_1474fc280);
                return v40;
            }
            v93 = *(uint32_u *)&g_1474fc280;
            for (;;) {
                v94 = *(uint32_u *)&g_1474fc280;
                v95 = v93 == v94;
                *(uint32_u *)&g_1474fc280 = v95 ? v93 & 0xffff00ff : v94;
                v96 = v95 ? (uint64_t)v93 : (uint64_t)v94;
                if (v93 != v94) {
                    v93 = v96;
                } else {
                    break;
                }
            }
            v97 = (v96 >> 8) & 0xff;
            if (v97 == 0) {
                sub_144f16c20(&g_1474fc280);
                return v40;
            }
            v98 = *(uint64_u *)&g_1474fc288;
            local_48 = v98;
            for (;;) {
                if (v98 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v97, &local_48) != 0) break;
                    v98 = local_48;
                } else {
                    v99 = *(uint64_u *)&g_1474fc288;
                    v100 = v98 == v99;
                    *(uint64_u *)&g_1474fc288 = v100 ? v98 + ((uint64_t)v97 << 32) : (uint64_t)v99;
                    v98 = v100 ? v98 : v99;
                    if (local_48 == (uint64_t)v98) break;
                    local_48 = v98;
                }
            }
        } else {
            v101 = v92;
            do {
                if (((uint32_t)v101 & 0xff0000) == 0) {
                    sub_144f16c20(&g_1474fc280);
                    return v40;
                }
                v102 = *(uint32_u *)&g_1474fc280;
                v103 = (uint32_t)v101 == v102;
                *(uint32_u *)&g_1474fc280 = v103 ? (uint32_t)(v101 - 0x10000) : v102;
                v104 = (uint32_t)v101 != v102;
                if (v104) {
                    v101 = v103 ? (uint64_t)(uint32_t)v101 : (uint64_t)v102;
                } else {
                    v105 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_48 = v105;
                        for (;;) {
                            if (v105 > -1) {
                                v106 = *(uint64_u *)&g_1474fc290;
                                v107 = v105 == v106;
                                *(uint64_u *)&g_1474fc290 = v107 ? v105 + 4294967296 : v106;
                                v105 = v107 ? v105 : v106;
                                if (local_48 == (uint64_t)v105) goto break_b110;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_48) != 0) goto break_b110;
                            v105 = local_48;
                        }
                    }
                }
            break_b110:;
            } while (v104);
        }
        sub_144f16c20(&g_1474fc280);
    }
    return v40;
}
