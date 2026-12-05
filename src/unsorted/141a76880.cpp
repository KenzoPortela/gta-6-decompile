#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a76880.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004330.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/1400560b0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140079d80.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084350.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140321750.h"
#include "unsorted/14036afc0.h"
#include "unsorted/1403c91f0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140531240.h"
#include "unsorted/1405506c0.h"
#include "unsorted/14062f890.h"
#include "unsorted/140685d30.h"
#include "unsorted/1406d7320.h"
#include "unsorted/1407b2b00.h"
#include "unsorted/140b89e60.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/140e5e160.h"
#include "unsorted/140f34240.h"
#include "unsorted/140fb2080.h"
#include "unsorted/140fb9c70.h"
#include "unsorted/141187270.h"
#include "unsorted/141569070.h"
#include "unsorted/142db63b0.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/1433c6b30.h"
#include "unsorted/1441aa840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e52850.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454c5750.h"
#include "unsorted/1454c57f0.h"
#include "unsorted/1454c5800.h"
#include "unsorted/145817760.h"

int32_t sub_141a76880(struct class_1463fc300 *a1)
{
    struct s_141a76880_32 *v1;
    uint64_t v2, v4, v9, v10, v20, v25, v27, v30, v31;
    bool v3;
    struct s_141a76880_38 *v5;
    uint32_t v6, v8, v19, v23;
    struct s_141a76880_39 *v7;
    void *v11, *v14;
    struct s_141a76880_40 *v12;
    struct s_141a76880_41 *v13;
    struct s_1433c9900_0 *v15;
    struct s_141a76880_33 *v16, *v18, *v32;
    struct s_141a76880_34 *v17, *v33;
    uint8_t v21;
    struct s_141a76880_42 *v22;
    int32_t v24, v26, v29;
    struct s_141a76880_36 *v28;
    struct s_141a76880_37 *v34;
    uint8_t local_168[40];
    uint8_t local_140[48];

    v1 = (struct s_141a76880_32 *)a1->f0x10_64;
    v2 = sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v3 = v2 == 0;
    if (v3 || (*(uint8_t *)(v2 + 53) & 4) == 0) {
        if ((uint8_t)sub_140e26000(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x6a0_32) != 0) {
            v4 = a1->f0x598_64;
            if (!((v4 >> 11) & 1)) {
                v4 = v4 | 0x800;
                a1->f0x598_64 = v4;
            }
            a1->f0x4fc_32 = 0xbf800000;
            if ((v4 >> 10) & 1) {
                a1->f0x598_64 = v4 & 0xfffffffffffffbff;
            }
            sub_1433c1b20(((struct s_140321750_0 *)(a1)));
            a1->f0xb10_32 = 31;
        } else {
            if ((uint8_t)sub_141a76eb0(a1) == 0 && (a1->f0x599_8 & 0x40) == 0) {
                v5 = (struct s_141a76880_38 *)a1->f0x4c8_64;
                if (v5 != NULL) {
                    v6 = a1->f0x5b0_32;
                    if (v6 < v5->f0x10_16) {
                        v7 = ((struct s_1400560b0_39 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3))));
                        if (v7 != NULL && (v7->f0xb_8 & 1) != 0) {
                            a1->f0xb10_32 = 15;
                            return 0;
                        }
                    }
                }
            }
            if ((a1->f0xb72_8 & 0x10) != 0) {
                v8 = v1->f0x9c_32;
                v9 = ((uint64_t)(sub_144f3a1d0(v8)));
                v10 = ((uint64_t)(sub_1450e1520(v8)));
                if (((v10 == 0) | (v9 == 0)) == 0) {
                    v11 = (void *)(v9 + 5136);
                    v12 = (struct s_141a76880_40 *)sub_140fba6c0(v11, 0);
                    if (v12->f0x0_64 != 0) {
                        if (v12->f0x8_64 != 0) {
                            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v11)), 0, 1) == 0) {
                                *(uint64_u *)local_140 = 0x300000002;
                                *(uint32_u *)&local_140[8] = 0;
                                *(uint8_t *)&local_140[12] = 0;
                                *(uint16_u *)&local_140[13] = 257;
                                *(uint32_u *)&local_140[15] = 0;
                                *(uint16_u *)&local_140[19] = 0;
                                *(uint128_u *)&local_140[24] = 0;
                                *(uint64_u *)&local_140[40] = 0;
                                sub_140532b80(((void *)(v10 + 16)), v12, 0, ((struct s_140532b80_3 *)(local_140)));
                            }
                        }
                    }
                    v13 = (struct s_141a76880_41 *)sub_140fba6c0(v11, 1);
                    if (v13->f0x0_64 != 0) {
                        if (v13->f0x8_64 != 0) {
                            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v11)), 1, 1) == 0) {
                                *(uint64_u *)local_140 = 0x300000002;
                                *(uint8_t *)&local_140[12] = 0;
                                *(uint32_u *)&local_140[8] = 0;
                                *(uint16_u *)&local_140[13] = 257;
                                *(uint32_u *)&local_140[15] = 0;
                                *(uint16_u *)&local_140[19] = 0;
                                *(uint128_u *)&local_140[24] = 0;
                                *(uint64_u *)&local_140[40] = 0;
                                sub_140532b80(((void *)(v10 + 16)), v13, ((void *)(1)), ((struct s_140532b80_3 *)(local_140)));
                            }
                        }
                    }
                    a1->f0xb72_8 = a1->f0xb72_8 & 0xef;
                }
            }
            v14 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            if (v14 != NULL) {
                if (sub_140fb2080(v14) != 0) {
                    v15 = (struct s_1433c9900_0 *)a1->f0x7d0_64;
                    if ((uint8_t)sub_1433c9900(v15, 4) == 0) {
                        sub_1433c9910(a1);
                        v15 = (struct s_1433c9900_0 *)a1->f0x7d0_64;
                    }
                    if ((uint8_t)sub_1433c9900(v15, 4) == 0) {
                        a1->f0xb10_32 = 41;
                        return 0;
                    }
                    if ((uint8_t)sub_140e21820(a1, 4) != 0) {
                        return 0;
                    }
                    a1->f0xb10_32 = 40;
                    return 0;
                }
            }
            v16 = (struct s_141a76880_33 *)a1->f0x740_64;
            if (v16 != NULL) {
                if ((int32_t)v16->f0xa0_32 >= 3) {
                    v17 = (struct s_141a76880_34 *)v16->f0x4a0_64;
                    if (v17 != NULL) {
                        if (v17->f0x24_32 != 0 && (a1->f0x599_8 & 0x40) == 0) {
                            if ((uint8_t)sub_141a77230(((struct s_1407b3290_0 *)(((char *)((void *)v16)) + 664)), v16->f0x290_32) == 0) {
                                if ((uint8_t)sub_141a76f10(a1) != 0) {
                                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                                        v18 = (struct s_141a76880_33 *)a1->f0x740_64;
                                        if (v18 != NULL) {
                                            if ((uint8_t)sub_140e2a830(v18, 0) != 0) {
                                                if ((uint8_t)sub_140e2ee00(v1, 0, 0) == 0) {
                                                    a1->f0xb10_32 = 42;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                    v19 = (uint32_t)sub_141a77400(a1);
                                    if (v19 == 2) goto L_b18;
                                    if (v19 == 0) {
                                        if ((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) != 0) {
                                            sub_1433c9540(a1, 1);
                                            return 0;
                                        }
                                        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
                                            sub_1433c9540(a1, 1);
                                            return 0;
                                        }
                                        if ((uint32_t)sub_140e5e560(a1->f0xb18_32) < 3) {
                                            v20 = a1->f0x598_64;
                                            if (!((v20 >> 11) & 1)) {
                                                v20 = v20 | 0x800;
                                                a1->f0x598_64 = v20;
                                            }
                                            a1->f0x4fc_32 = 0xbf800000;
                                            if ((v20 >> 10) & 1) {
                                                a1->f0x598_64 = v20 & 0xfffffffffffffbff;
                                            }
                                            sub_1433c1b20(((struct s_140321750_0 *)(a1)));
                                        }
                                        a1->f0xb10_32 = 27;
                                        sub_140e32b20(v1);
                                        return 0;
                                    }
                                }
                                if (!v3) {
                                    if ((*(uint8_t *)(v2 + 54) & 1) != 0) {
                                        v21 = v1->f0x30_8;
                                        v22 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                                        v23 = (uint32_t)(((uint64_t)v1 - v22->f0x0_64) / v22->f0x8_32) << 2;
                                        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v21 << 4)) + ((uint64_t)(v23 >> 5) << 2)) >> (v23 & 0x1f)) & 1) {
                                            *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
                                        }
                                    }
                                }
                                a1->f0xb10_32 = 28;
                                return 0;
                            }
                        L_b18:
                            v24 = a1->f0x68_32;
                            if (v24 < 1) {
                                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                            }
                            v25 = (int64_t)v24 + 1;
                            v26 = 0;
                            do {
                                v27 = *(uint64_u *)(((char *)((void *)a1)) + (v25 << 3) + 16);
                                if (v27 != 0) {
                                    *(uint64_u *)(local_168 + ((int64_t)v26 << 3) + 40) = v27;
                                    v26 = v26 + 1;
                                }
                                v25 = v25 - 1;
                            } while (v25 > 1);
                            if (v26 == 0) {
                                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                            }
                            for (;;) {
                                v28 = ((struct class_1466cb1e0 *)(*(ptr_u *)(local_168 + ((int64_t)v26 << 3) + 32)));
                                if ((v28->f0xd0_32 & 0x7ff) == 1) break;
                                v29 = v28->f0x68_32;
                                v26 = v26 - 1;
                                if (v29 < 1) goto continue_b57;
                                v30 = (int64_t)v29 + 1;
                                do {
                                    v31 = *(uint64_u *)(((char *)((void *)v28)) + (v30 << 3) + 16);
                                    if (v31 != 0) {
                                        *(uint64_u *)(local_168 + ((int64_t)v26 << 3) + 40) = v31;
                                        v26 = v26 + 1;
                                    }
                                    v30 = v30 - 1;
                                } while (v30 > 1);
                            continue_b57:
                                if (v26 == 0) {
                                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                                }
                            }
                            sub_140e28390(v28, 1.0f, 13);
                            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
            if ((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) != 0) {
                sub_1433c9540(a1, 0);
                return 0;
            }
            v32 = (struct s_141a76880_33 *)a1->f0x740_64;
            if (v32 != NULL) {
                if (v32->f0x308_8 == 1) {
                    v33 = (struct s_141a76880_34 *)v32->f0x4a0_64;
                    if (v33 == NULL || v33->f0x24_32 == 0) goto L_141a76ad8;
                }
                if ((a1->f0x599_8 & 0x40) == 0) {
                    sub_1433c9540(a1, 1);
                    return 0;
                }
            }
        L_141a76ad8:
            sub_140e35c00(a1);
            sub_140e39dc0(a1);
            if (a1->f0xb18_32 != 38) {
                a1->f0x1e4_32 = 0x3f000000;
                sub_14118d310(((struct s_140321750_0 *)(a1)));
            }
            a1->f0xb71_8 = a1->f0xb71_8 | 0x20;
            v34 = (struct s_141a76880_37 *)sub_144e23bb0(v1->f0x9c_32);
            if (v34 != NULL) {
                v34->f0x11_8 = v34->f0x11_8 | 0x80;
            }
        }
    } else {
        sub_140e282f0(a1, 17);
    }
    return 0;
}

int8_t sub_141a76eb0(struct class_1463fc300 *a1)
{
    struct s_141a76eb0_32 *v1;
    struct s_141a76eb0_33 *v2;
    struct s_141a76eb0_34 *v3;

    v1 = (struct s_141a76eb0_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL && (v1->f0x35_8 & 4) != 0) {
        return 1;
    }
    v1 = (struct s_141a76eb0_32 *)sub_140e3beb0(((struct s_140321750_0 *)(a1)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_141a76eb0_33 *)a1->f0x740_64;
    if (v2 != NULL) {
        v3 = (struct s_141a76eb0_34 *)v2->f0x4a0_64;
        if (v3 != NULL) {
            return v3->f0x24_32 != 0;
        }
    }
    return 0;
}

int32_t sub_141a76f10(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct s_141a76f10_32 *v1, *v3, *v5;
    uint32_t v2, v8, v12;
    struct s_141a76f10_33 *v4;
    uint64_t v6, v9, v13;
    void *v7, *v11;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v14;
    uint8_t local_1e8[168];
    uint8_t local_108[168];

    v1 = (struct s_141a76f10_32 *)a1->f0x740_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v1)) + 664))) != 0) {
        return v2;
    }
    sub_141a77190(a1);
    v3 = (struct s_141a76f10_32 *)a1->f0x740_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((int32_t)v3->f0xa0_32 < 3) {
        return 0;
    }
    v4 = (struct s_141a76f10_33 *)v3->f0x4a0_64;
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x24_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454c57f0(v3->f0x90_32, v3->f0x284_8) == 0) {
        if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) == 0) {
            return 0;
        }
        v3 = (struct s_141a76f10_32 *)a1->f0x740_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if ((int32_t)v3->f0xa0_32 < 3) {
        return 0;
    }
    if ((uint8_t)sub_141a77130(a1) == 0) {
        return v2;
    }
    if ((uint8_t)sub_140e2b9b0(((struct class_1465b2740 *)(a1->f0x740_64))) == 0) {
        return 0;
    }
    v5 = (struct s_141a76f10_32 *)a1->f0x740_64;
    if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v5)) + 664))) != 0) {
        return 0;
    }
    v6 = v5->f0x2dc_32 == 0 ? 0 : (uint64_t)local_108;
    sub_1407b3d40(((struct s_1407b3d40_0 *)(local_1e8)));
    sub_1407b3d40(((struct s_1407b3d40_0 *)(local_108)));
    sub_141a77980(a1, ((struct s_141a77980_1 *)(local_1e8)), v6, 0);
    sub_140e2b860(((struct class_1465b26a0 *)(a1->f0x740_64)), ((uint64_t)(local_1e8)), v6);
    v7 = *(ptr_u *)&local_108[160];
    v8 = *(uint32_u *)&local_108[156];
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        do {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v7);
            }
            *(uint64_u *)v7 = 0;
            v7 = ((char *)(v7)) + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
        v7 = *(ptr_u *)&local_108[160];
    }
    *(uint32_u *)&local_108[156] = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    v11 = *(ptr_u *)&local_1e8[160];
    v12 = *(uint32_u *)&local_1e8[156];
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        do {
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = ((char *)(v11)) + 8;
            v13 = v13 - 8;
        } while (v13 != 0);
        v11 = *(ptr_u *)&local_1e8[160];
    }
    *(uint32_u *)&local_1e8[156] = 0;
    if (v11 == NULL) {
        return v2;
    }
    sub_144d9c130(((uint64_t)(v11)));
    return v2;
}

int8_t sub_141a77130(struct class_1463fc300 *a1)
{
    struct s_141a77130_32 *v1;
    struct s_141a77130_33 *v2;
    uint64_t v3;
    uint8_t local_48[72];

    v1 = (struct s_141a77130_32 *)a1->f0x740_64;
    if (v1 == NULL || (int32_t)v1->f0xa0_32 < 3 || v1->f0x2e8_8 != 1 || v1->f0x2b4_32 == 0) {
        v2 = (struct s_141a77130_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v2->f0x35_8 & 0x22) != 0);
        }
    } else {
        v3 = sub_140e320b0(v1->f0x90_32, v1->f0x94_32, local_48);
    }
    return v3;
}

void sub_141a77190(struct class_1463fc300 *a1)
{
    struct s_141a77190_32 *v1;
    uint32_t v2, v5;
    struct s_141a77190_33 *v3;
    uint64_t v4, v7;
    struct s_141a77190_34 *v6;

    v1 = (struct s_141a77190_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454c57f0(v1->f0x90_32, v1->f0x284_8) != 0) {
        return;
    }
    v2 = a1->f0xb18_32;
    v3 = (struct s_141a77190_33 *)a1->f0x10_64;
    v4 = sub_140e5e540(v2);
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        VCALL(v1, 5)(v1, v3, v5, 1); return;
    }
    if ((uint8_t)sub_140e5e590(v2) == 0) {
        v6 = (struct s_141a77190_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_142db63b0)(v6->f0x650_64,   &v7);
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
        }
    }
    VCALL(v1, 5)(v1, v3, v5, 1); return;
}

int8_t sub_141a77230(struct s_141a77230_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v9, v11;
    uint32_t v2, v4, v5, v6, v12, v14;
    void *v3, *v10;
    struct s_141a77230_33 *v13;
    struct s_141a77230_32 *v15;
    uint64_t local_18;

    local_18 = 0;
    v1 = sub_1441aaeb0(a1, a2, &local_18);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x18_32;
        v3 = (void *)a1->f0x20_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            return a1->f0x1c_32 != 0;
        }
        v9 = v8 + 16;
        v10 = (void *)local_18;
        v11 = v7 + 16;
        if (v10 == NULL) {
            for (;;) {
                if (*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + v9 + 8) + 368) == 0) {
                    return 0;
                }
                if (v5 == v4) {
                    v12 = v4;
                    goto continue_b34;
                }
                v12 = v5 + 1;
                for (;;) {
                    if (v12 >= v4) {
                        if (v12 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b34;
                    v12 = v12 + 1;
                }
                v12 = v4;
            continue_b34:
                v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
                if (v9 == v11) {
                    return a1->f0x1c_32 != 0;
                }
                v5 = v12;
            }
        }
        do {
            v13 = ((struct s_140079d80_33 *)(*(ptr_u *)(((char *)(v3)) + v9 + 8)));
            if (v10 == v13 && v13->f0x170_64 == 0) {
                return 0;
            }
            if (v5 == v4) {
                v14 = v4;
                goto continue_b23;
            }
            v14 = v5 + 1;
            for (;;) {
                if (v14 >= v4) {
                    if (v14 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b23;
                v14 = v14 + 1;
            }
            v14 = v4;
        continue_b23:
            v9 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v5 = v14;
        } while (v9 != v11);
        return a1->f0x1c_32 != 0;
    }
    v15 = (struct s_141a77230_32 *)local_18;
    if (v15 != NULL) {
        if (v15->f0x170_64 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141a77400(struct class_1463fc300 *a1)
{
    struct s_141a77400_32 *v1, *v4, *v5, *v11, *v15, *v19, *v21;
    struct s_141a77400_33 *v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v8;
    bool v10;
    v256_t v12, v13, v14, v16, v17, v18;
    uint8_t v20;
    uint64_t local_3c8;
    uint8_t local_3b8[129];
    uint8_t local_330[66];
    uint64_t local_2e8;
    uint8_t local_2d8[129];
    uint8_t local_250[66];
    uint64_t local_208;
    uint8_t local_1f8[129];
    uint8_t local_170[66];
    uint64_t local_128;
    uint8_t local_118[129];
    uint8_t local_90[66];

    v1 = (struct s_141a77400_32 *)a1->f0x740_64;
    if (v1 == NULL || (int32_t)v1->f0xa0_32 < 3) {
        return 0;
    }
    v2 = (struct s_141a77400_33 *)v1->f0x4a0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x24_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141a76f10(a1) == 0) {
        v3 = 1;
    } else {
        sub_141a77190(a1);
        v4 = (struct s_141a77400_32 *)a1->f0x740_64;
        if ((uint8_t)VCALL(v4, 11)(v4)   != 0) {
            return 2;
        }
        v5 = (struct s_141a77400_32 *)a1->f0x740_64;
        v6 = (uint32_t)sub_141a77780(((struct s_1407b3290_0 *)(((char *)((void *)v5)) + 664)), v5->f0x290_32);
        if (v6 != 8) {
            v7 = v6;
            return (uint32_t)(v7 != 11);
        }
        if ((uint8_t)sub_1415697b0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v8 = sub_1406d7320(a1->f0xb38_32);
            if ((uint32_t)v8 <= (uint32_t)sub_140e5e420(((struct s_140088f00_0 *)(a1->f0xb88_64)), 28, a1->f0xb18_32)) {
                v7 = 8;
                return (uint32_t)(v7 != 11);
            }
        }
        v9 = v5->f0x2dc_32;
        sub_1407b3d40(((struct s_1407b3d40_0 *)(&local_128)));
        sub_1407b3d40(((struct s_1407b3d40_0 *)(&local_3c8)));
        v10 = v9 != 0;
        sub_141a77980(a1, ((struct s_141a77980_1 *)(&local_128)), v10 ? (uint64_t)&local_3c8 : 0, 1);
        v11 = (struct s_141a77400_32 *)a1->f0x740_64;
        local_208 = local_128;
        sub_145072400(((struct s_1400ff690_0 *)(local_1f8)), ((struct s_1404e9720_34 *)(local_118)));
        v12 = *(v256_u *)&local_118[80];
        v13 = *(v256_u *)&local_118[97];
        *(uint16_u *)&local_1f8[64] = *(uint16_u *)&local_118[64];
        *(v256_u *)&local_1f8[80] = v12;
        *(v256_u *)&local_1f8[97] = v13;
        sub_141a78210(((struct s_140003fc0_0 *)(local_170)), ((struct s_1400095e0_32 *)(local_90)));
        v14 = *(v256_u *)&local_90[34];
        *(v256_u *)&local_170[24] = *(v256_u *)&local_90[24];
        *(v256_u *)&local_170[34] = v14;
        sub_141a782a0(v11->f0x2b0_32, ((void *)(v11->f0x2b8_64)), ((struct s_141a782a0_2 *)(&local_208)));
        sub_141a77700(((struct s_140003fc0_0 *)(local_170)));
        if (v10) {
            v15 = (struct s_141a77400_32 *)a1->f0x740_64;
            local_2e8 = local_3c8;
            sub_145072400(((struct s_1400ff690_0 *)(local_2d8)), ((struct s_1404e9720_34 *)(local_3b8)));
            v16 = *(v256_u *)&local_3b8[80];
            v17 = *(v256_u *)&local_3b8[97];
            *(uint16_u *)&local_2d8[64] = *(uint16_u *)&local_3b8[64];
            *(v256_u *)&local_2d8[80] = v16;
            *(v256_u *)&local_2d8[97] = v17;
            sub_141a78210(((struct s_140003fc0_0 *)(local_250)), ((struct s_1400095e0_32 *)(local_330)));
            v18 = *(v256_u *)&local_330[34];
            *(v256_u *)&local_250[24] = *(v256_u *)&local_330[24];
            *(v256_u *)&local_250[34] = v18;
            sub_1441ac9e0(v15->f0x2dc_32, ((void *)(v15->f0x2e0_64)), ((struct s_1429e7ec0_0 *)(&local_2e8)));
        }
        v19 = (struct s_141a77400_32 *)a1->f0x740_64;
        v20 = (uint8_t)VCALL(v19, 11)(v19);
        if (v20 != 0) {
            v7 = 8;
        } else {
            v21 = (struct s_141a77400_32 *)a1->f0x740_64;
            v7 = (uint32_t)sub_141a77780(((struct s_1407b3290_0 *)(((char *)((void *)v21)) + 664)), v21->f0x290_32);
        }
        sub_141a77700(((struct s_140003fc0_0 *)(local_330)));
        sub_141a77700(((struct s_140003fc0_0 *)(local_90)));
        if (v20 != 0) {
            return 2;
        }
        v3 = v7 != 11;
    }
    return v3;
}

void sub_141a77700(struct s_141a77700_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_141a77780(struct s_141a77780_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15, v17, v18, v19, v23, v25;
    void *v3, *v7, *v13, *v16;
    uint128_t v4, v8;
    struct s_141a77780_32 *v14;
    uint64_t v20, v21, v22;
    int32_t v24;
    uint64_t local_30;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = a1->f0x38_32;
        v3 = (void *)a1->f0x20_64;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != v2) goto continue_141a777f5;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        v13 = ((char *)((void *)a1)) + 32;
                        goto L_b9;
                    }
                    v14 = ((struct s_1402cac40_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                    return v14->f0x178_32;
                continue_141a777f5:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
    v13 = ((char *)((void *)a1)) + 32;
L_b9:
    local_30 = 0;
    if ((uint8_t)sub_1441aaeb0(a1, a2, &local_30) != 0) {
        v14 = (struct s_141a77780_32 *)local_30;
        if (v14 != NULL) {
            return v14->f0x178_32;
        }
        return 4;
    }
    v16 = *(ptr_u *)v13;
    v17 = v1 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v1 & 0xfffffff) * 272;
    v21 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
    if (v21 == v20) {
        return 0;
    }
    v22 = v21 + 16;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(*(uint64_u *)(((char *)(v16)) + v22 + 8) + 376);
        v23 = v24 > (int32_t)v23 ? (uint32_t)v24 : v23;
        if (v18 == v17) {
            v25 = v17;
            goto continue_b27;
        }
        v25 = v18 + 1;
        for (;;) {
            if (v25 >= v17) {
                if (v25 == v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto continue_b27;
            v25 = v25 + 1;
        }
        v25 = v17;
    continue_b27:
        v22 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4) + 16;
        v18 = v25;
    } while (v22 != v20 + 16);
    return v23;
}

uint64_t sub_141a77980(struct class_1463fc300 *a1, struct s_141a77980_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v8, v12, v13, v14, v17, v18, v34, v39, v58, v59;
    struct s_141a77980_32 *v3;
    struct s_141a77980_33 *v4;
    struct s_141a77980_34 *v5;
    uint32_t v6, v7, v16, v27, v28, v29, v79, v81;
    bool v9;
    uint8_t v10, v11, v15, v19, v22, v23, v25, v26, v30;
    struct s_141a77980_36 *v20;
    uint128_t v21, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_141a77980_37 *v24;
    struct s_140e38470_0 *v31;
    struct s_1450caf90_0 *v32;
    struct s_1450cb0e0_0 *v33;
    void *v35;
    struct s_141a77980_40 *v36;
    struct s_141a77980_39 *v37;
    struct s_140685d30_1 *v38;
    float v40, v60, v82, v83;
    struct s_140e39ba0_0 *v78;
    struct s_141a77980_41 *v80;
    v256_t v84, v85;
    uint8_t local_de;
    uint8_t local_dd;
    uint8_t local_dc[4];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x10_64;
    local_dd = a4;
    local_c0 = v1;
    v2 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    v3 = (struct s_141a77980_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v4 = (struct s_141a77980_33 *)a1->f0x4c8_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = a1->f0x5b0_32;
        if (v6 >= v4->f0x10_16) {
            v5 = NULL;
        } else {
            v5 = ((struct s_14005c700_42 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v6 << 3))));
        }
    }
    v7 = *(uint32_u *)(local_c0 + 156);
    v8 = sub_144ef6280(v7);
    local_d8 = a3;
    v9 = v3 == NULL;
    if ((v9 || (int8_t)v3->f0x31_8 >= 0) && (v5 == NULL || (v5->f0x9_8 & 4) == 0)) {
        if (v8 == 0) {
            v10 = 0;
        } else if ((*(uint8_t *)(v8 + 39) & 1) != 0) {
            v10 = 1;
        } else {
            v10 = *(uint8_t *)(v8 + 179) & 1;
        }
        v11 = v10 ^ 1;
    } else {
        v11 = 0;
    }
    local_d0 = v2;
    local_c8 = (uint64_t)v5;
    v12 = sub_144e52850(v7);
    v13 = sub_1415699b0(a1);
    if (local_dd != 0) {
        local_de = 1;
        v14 = v13;
        v15 = 1;
    } else {
        v16 = a1->f0xb18_32;
        v17 = sub_140e5e540(v16);
        v18 = sub_140e5e590(v16);
        v19 = (uint8_t)v18 | (uint8_t)v17;
        local_de = v19;
        v14 = (v18 & 0xffffffffffffff00) | v19;
        v15 = v17;
    }
    if (v9) {
        *(uint32_u *)local_dc = 0;
    } else {
        *(uint32_u *)local_dc = (v14 & 0xffffffffffffff00) | ((v3->f0x35_8 & 0x20) >> 5);
    }
    a2->f0x51_8 = v11;
    if (v11 != 0) {
        v20 = (struct s_141a77980_36 *)local_d0;
        sub_140e38560(local_b8, v20, ((struct s_140e384a0_1 *)(v3)));
        *(uint128_t *)(((char *)((void *)a2)) + 96) = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)local_b8);
        sub_140e38620(local_b8, v20, ((struct s_140e384a0_1 *)(v3)));
        *(uint128_t *)(((char *)((void *)a2)) + 112) = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)local_b8);
        v21 = sub_140e384a0(v20, ((struct s_140e384a0_1 *)(v3)));
        a2->f0x80_32 = v21;
        a2->f0x89_8 = (uint8_t)v12 ^ 1;
        v22 = 1;
        if (v9) {
            v23 = 1;
        } else {
            v23 = (v3->f0x32_8 & 8) == 0;
        }
        a2->f0x8a_8 = v23;
        v24 = (struct s_141a77980_37 *)local_c8;
        if (v24 != NULL && v15 != 0) {
            v22 = (v24->f0xd_8 & 8) == 0;
        }
        a2->f0x8b_8 = v22;
        a2->f0x8e_8 = v15;
        if (v20 == NULL) {
            v25 = 0;
            v26 = 0;
        } else {
            v27 = v20->f0x50_32;
            v28 = v20->f0x58_32;
            v25 = (uint8_t)(v28 >> 11) & 1;
            v26 = (uint8_t)(v27 >> 15) & 1;
        }
        if (v15 != 0) {
            v29 = 0x40000000;
        } else {
            v29 = 0x40400000;
        }
        a2->f0x8f_8 = v25;
        a2->f0x90_8 = v26;
        a2->f0x84_32 = v29;
        if (v9) {
            v30 = 1;
        } else {
            v30 = (v3->f0x32_8 & 0x10) == 0;
        }
        a2->f0x8c_8 = v30;
        if (((struct class_1463fc300 *)(a1))->vf132() != 0) {
            v31 = (struct s_140e38470_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            if ((uint8_t)sub_140e38470(v31, v3) == 0) {
                v32 = (struct s_1450caf90_0 *)((struct class_1463fc300 *)(a1))->vf132();
                *(ptr_u *)local_b8 = v32;
                if (v32 != NULL) {
                    sub_1450caf90(v32, local_b8);
                }
                sub_140e386e0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 152)), local_b8);
                v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
                if (v33 != NULL) {
                    sub_1450cb0e0(v33, local_b8);
                }
            }
        }
    }
    v34 = ((uint64_t)(sub_144e23bb0(*(uint32_u *)(local_c0 + 156))));
    v35 = ((char *)((void *)a1)) + 592;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v35))) != 0) {
        a2->f0x0_32 = 3;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)v35;
        a2->f0x1d_64 = a1->f0x25d_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)));
        v36 = (struct s_141a77980_40 *)local_d8;
        v37 = (struct s_141a77980_39 *)local_c8;
        v38 = (struct s_140685d30_1 *)local_d0;
        v39 = (__clobbered_r8 & 0xffffffffffffff00) | local_de;
        a2->f0x40_64 = a1->f0x280_64;
    } else {
        v37 = (struct s_141a77980_39 *)local_c8;
        v38 = (struct s_140685d30_1 *)local_d0;
        if ((uint8_t)v12 != 0) {
            v40 = a1->f0x52c_f32;
            v41 = a1->f0x52c_32;
            a2->f0x0_32 = 3;
            v42 = (uint128_t)as_u32(v40 * 0.63661975f);
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
            v46 = v_sitof32x4(v45);
            v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
            v50 = v45 & u128(0x100000001, 0x100000001);
            v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
            v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
            v54 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            v55 = v_fmul32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v56 = v_fmul32x4(v_shuffle32x4(v54, v54, 1, 0, 7, 7), 0x3f800000);
            v57 = v_fadd32x4(v55, v56);
            local_98 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 0, 6, 5), v_fsub32x4(v56, v55), 5, 1, -1, 3), *(uint128_u *)(((char *)((void *)a1)) + 672));
            sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 16)), &local_98);
        } else {
            if (((((uint8_t)v13 & (((uint8_t)v12 | local_dd) ^ 1)) ^ 1) | (v34 == 0)) != 0) {
                v36 = (struct s_141a77980_40 *)local_d8;
                v39 = (__clobbered_r8 & 0xffffffffffffff00) | local_de;
                if (*(uint8_t *)local_dc != 0) {
                    sub_140e3cc50(a1, local_b8);
                    v58 = *(uint64_u *)&g_146df5b88;
                    v59 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
                    *(uint64_u *)&g_146df5b88 = v59;
                    a2->f0x0_32 = 3;
                    v60 = (float)(int32_t)((uint32_t)v59 & 0x7fff);
                    v61 = (uint128_t)as_u32(v60 * 0.00019175345f);
                    v62 = (uint128_t)as_u32(v60 * 0.00012207404f);
                    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    v64 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, v64));
                    v66 = v_sitof32x4(v65);
                    v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
                    v68 = v_fmul32x4(v67, v67);
                    v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
                    v70 = v65 & u128(0x100000001, 0x100000001);
                    v71 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v72 = v_select32x4(v_eq32x4(v70, 0), v69, v71);
                    v73 = v_select32x4(v_sub32x4(0, v70), v69, v71);
                    v74 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v64, v64)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v75 = v_fmul32x4(v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v76 = v_fmul32x4(v_shuffle32x4(v74, v74, 1, 0, 7, 7), 0x3f800000);
                    v77 = v_fadd32x4(v75, v76);
                    local_a8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 6, 5), v_fsub32x4(v76, v75), 5, 1, -1, 3), *(uint128_u *)local_b8);
                    sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 16)), &local_a8);
                    v39 = (uint32_t)v39;
                    goto L_b34;
                }
                a2->f0x0_32 = 1;
                goto L_b34;
            }
            a2->f0x0_32 = 2;
            a2->f0xd0_64 = v34 + 112;
        }
        v39 = (__clobbered_r8 & 0xffffffffffffff00) | local_de;
        v36 = (struct s_141a77980_40 *)local_d8;
    }
    a2->f0xbc_32 = 0x2f575ab6;
L_b34:
    v78 = (struct s_140e39ba0_0 *)sub_140f34240(((struct s_1400016d0_33 *)(local_c0)), v38, v39, 0);
    a2->f0xc8_32 = (uint32_t)(uint64_t)v78;
    if (v38 == NULL) {
        v79 = 0x1ffff;
    } else {
        v80 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v81 = (uint32_t)(((uint64_t)v38 - v80->f0x0_64) / v80->f0x8_32) & 0x1ffff;
        v79 = (*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2)) & 0xfffe0000) | v81;
        v78 = (struct s_140e39ba0_0 *)(uint64_t)v81;
    }
    a2->f0xb0_32 = v79;
    a2->f0xc4_8 = 0;
    if (v37 == NULL) {
        v82 = 0.7853982f;
    } else {
        v83 = v37->f0xb0_f32;
        if (v83 >= 0.0f) {
            v82 = v83 * 0.017453292f;
        } else {
            v82 = 0.7853982f;
        }
    }
    a2->f0xc0_32 = as_u32(v82);
    if (v36 != NULL) {
        v36->f0x0_64 = a2->f0x0_64;
        *(uint128_t *)(((char *)((void *)v36)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v36->f0x1d_64 = a2->f0x1d_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v36)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
        v36->f0x40_64 = a2->f0x40_64;
        v36->f0x50_16 = a2->f0x50_16;
        v84 = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)(((char *)((void *)v36)) + 113) = *(v256_u *)(((char *)((void *)a2)) + 113);
        *(v256_u *)(((char *)((void *)v36)) + 96) = v84;
        v78 = (struct s_140e39ba0_0 *)sub_140e39ba0(((struct s_140e39ba0_0 *)(((char *)((void *)v36)) + 152)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 152)));
        v85 = *(v256_u *)(((char *)((void *)a2)) + 186);
        *(v256_u *)(((char *)((void *)v36)) + 176) = *(v256_u *)&a2->f0xb0_32;
        *(v256_u *)(((char *)((void *)v36)) + 186) = v85;
        v36->f0x0_32 = 3;
        v36->f0x51_8 = 0;
    }
    return (uint64_t)v78;
}

struct s_141a78210_0 *sub_141a78210(struct s_141a78210_0 *a1, struct s_141a78210_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    struct s_1450caf90_0 *v7;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = sub_144d9c140(8, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b6;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        *(ptr_u *)v6 = v7;
        if (v7 != NULL) {
            sub_1450caf90(v7, v6);
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v3 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_141a782a0(uint32_t a1, void *a2, struct s_141a782a0_2 *a3)
{
    uint32_t v1, v2, v3, v16;
    uint64_t v4, v5, v6;
    struct s_145072400_1 *v7;
    struct s_145817760_0 *v8;
    void *v9, *v13, *v15;
    struct s_141a78210_1 *v10;
    v256_t v11, v14;
    struct s_141a78210_0 *v12;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[129];
    uint8_t local_90[24];
    uint8_t local_78[56];

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    local_130 = (uint64_t)a3 + 16;
    local_138 = (uint64_t)a3 + 96;
    local_150 = (uint64_t)local_78;
    local_140 = (uint64_t)local_90;
    local_148 = (uint64_t)a3 + 152;
    local_158 = (uint64_t)a3 + 176;
    v6 = v5 + 16;
    do {
        v7 = (struct s_145072400_1 *)local_130;
        v8 = ((struct s_145817760_0 *)(*(ptr_u *)(((char *)(a2)) + v6 + 8)));
        local_128 = a3->f0x0_64;
        sub_145072400(((struct s_1400ff690_0 *)(local_118)), v7);
        v9 = (void *)local_138;
        v10 = (struct s_141a78210_1 *)local_148;
        *(uint16_u *)&local_118[64] = a3->f0x50_16;
        v11 = *(v256_u *)v9;
        v12 = (struct s_141a78210_0 *)local_140;
        *(v256_u *)&local_118[97] = *(v256_u *)(((char *)(v9)) + 17);
        *(v256_u *)&local_118[80] = v11;
        sub_141a78210(v12, v10);
        v13 = (void *)local_158;
        v14 = *(v256_u *)(((char *)(v13)) + 10);
        v15 = (void *)local_150;
        *(v256_u *)v15 = *(v256_u *)v13;
        *(v256_u *)(((char *)(v15)) + 10) = v14;
        sub_145817760(v8, ((struct s_145817760_1 *)(&local_128)));
        if (v2 == v1) {
            v16 = v1;
            goto continue_b12;
        }
        v16 = v2 + 1;
        for (;;) {
            if (v16 >= v1) {
                if (v16 == v1) {
                    v16 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b12:
        v6 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
        v2 = v16;
    } while (v6 != v4 + 16);
    return;
}
