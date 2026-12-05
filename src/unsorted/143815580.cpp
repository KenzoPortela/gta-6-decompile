#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143815580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140155f70.h"
#include "unsorted/140198500.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140300240.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14038b000.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404a9040.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407ca350.h"
#include "unsorted/1408906f0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140d475f0.h"
#include "unsorted/140d8bf10.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/1414dd630.h"
#include "unsorted/141698260.h"
#include "unsorted/14179c3c0.h"
#include "unsorted/1418b7760.h"
#include "unsorted/1432e87f0.h"
#include "unsorted/1432ea800.h"
#include "unsorted/1432ea830.h"
#include "unsorted/1432ec2e0.h"
#include "unsorted/1432ec2f0.h"
#include "unsorted/1432ec820.h"
#include "unsorted/1432ecb40.h"
#include "unsorted/1437e5810.h"
#include "unsorted/143815550.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/143d45290.h"
#include "unsorted/143d452a0.h"
#include "unsorted/143d452c0.h"
#include "unsorted/143d45450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145289d30.h"
#include "unsorted/1453f1b40.h"
#include "unsorted/1455bd340.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143815580(struct s_143815580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v3, v4;
    uint128_t v20;
    v256_t v21, v23, v24, v25, v26;
    uint8_t v22, v27;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    v2 = a1->f0x48_32;
    v3 = ((uint64_t)(((char *)(sub_144e929d0(a2))) + 96));
    v4 = sub_143815820(0, v1, v2, *(uint64_u *)v3);
    if ((uint8_t)v4 == 0) {
        a1->f0x40_64 = 0;
        *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        sub_143815a10(&local_3c, *(uint64_u *)v3);
        v5 = local_3c;
        a1->f0x48_32 = v5;
        v4 = v5;
    }
    if (v1 == 0) {
        if (v2 == 0) {
            a1->f0x40_64 = 0;
            *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            sub_143815a10(&local_40, *(uint64_u *)v3);
            v6 = local_40;
            a1->f0x48_32 = v6;
            v4 = v6;
        }
    } else {
        v7 = a1->f0x8_32;
        if (v7 != 0) {
            v4 = sub_143815820(1, v7, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 == 0) {
                a1->f0x8_32 = 0;
            }
        }
        v8 = a1->f0x10_32;
        if (v8 != 0) {
            v4 = sub_143815820(2, v8, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 == 0) {
                a1->f0x10_32 = 0;
            }
        }
        v9 = a1->f0x18_32;
        if (v9 != 0) {
            v4 = sub_143815820(3, v9, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 == 0) {
                a1->f0x18_32 = 0;
            }
        }
        v10 = a1->f0x20_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v4 = sub_143815820(4, v10, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 != 0) {
                v11 = v10;
            } else {
                a1->f0x20_32 = 0;
                v11 = 0;
            }
        }
        v12 = a1->f0x28_32;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v4 = sub_143815820(5, v12, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 != 0) {
                v13 = v12;
            } else {
                a1->f0x28_32 = 0;
                v13 = 0;
            }
        }
        v14 = a1->f0x30_32;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v4 = sub_143815820(6, v14, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 != 0) {
                v15 = v14;
            } else {
                a1->f0x30_32 = 0;
                v15 = 0;
            }
        }
        v16 = a1->f0x38_32;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v4 = sub_143815820(7, v16, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 != 0) {
                v17 = v16;
            } else {
                a1->f0x38_32 = 0;
                v17 = 0;
            }
        }
        v18 = a1->f0x40_32;
        if (v18 == 0) {
            v19 = 0;
        } else {
            v4 = sub_143815820(8, v18, 0, *(uint64_u *)v3);
            if ((uint8_t)v4 != 0) {
                v19 = v18;
            } else {
                a1->f0x40_32 = 0;
                v19 = 0;
            }
        }
        v20 = *(uint128_u *)&a1->f0x10_32;
        v21 = *(v256_u *)a1;
        v22 = *(uint8_t *)&g_148fe68a9 ^ 1;
        v4 = (v4 & 0xffffffffffffff00) | v22;
        v23 = zext256_32(v11);
        v24 = zext256_32(v13);
        v25 = zext256_32(v15);
        v26 = zext256_32(v17);
        v27 = ne1_256(and256(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v21, zext256_128(insert128(insert128(v_shuffle32x4(trunc128_256(v21), trunc128_256(v21), 0, 2, 2, 3), (uint32_t)v20, 64, 32), (uint32_t)(v20 >> 64), 96, 32)), 8, 9, 10, 11, 4, 5, 6, 7), v_shuffle32x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0x7d8583ad7d8583ad, 0x7d8583ad7d8583ad, 0x7d8583ad7d8583ad, 0x7d8583ad7d8583ad)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
        if (((v19 == 0x7d8583ad) | v22 | v27) == 0) {
            a1->f0x40_32 = 0x7d8583ad;
        }
    }
    return v4;
}

int8_t sub_143815820(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_143815820_34 *v1;
    uint32_t v2, v6, v13, v14, v15, v18, v22, v29, v30, v31;
    void *v3, *v4, *v9, *v10, *v19, *v20, *v25, *v26;
    uint64_t v5, v11, v12, v16, v21, v27, v28;
    struct s_143815820_35 *v7;
    int32_t v8, v24;
    struct s_143815820_32 *v17;
    struct s_143815820_33 *v23;
    struct s_143815820_36 *v32;
    uint64_t local_20;

    if (a2 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v1 == NULL) {
            return 0;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) {
                return 0;
            }
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(((char *)(v3)) + v5);
                v7 = ((struct s_1414dd9d0_33 *)(((char *)(v4)) + v6));
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a3) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) {
                    return 0;
                }
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) {
                return 0;
            }
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v7 = ((struct s_1414dd9d0_33 *)(((char *)(v10)) + v14));
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
                if (v15 == a3) break;
                if (v15 > a3) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) {
                    return 0;
                }
            }
        }
        if (v7 == NULL || v7->f0x19_8 != 1) {
            return 0;
        }
        v16 = v7->f0x28_64;
    } else {
        v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v17 == NULL) {
            return 0;
        }
        if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
            v18 = v17->f0x14_32;
            if (v18 == 0) {
                return 0;
            }
            v19 = (void *)v17->f0x18_64;
            v20 = *(ptr_u *)&g_14ab83ec0;
            v21 = 0;
            for (;;) {
                v22 = *(uint32_u *)(((char *)(v19)) + v21);
                v23 = ((struct s_143815820_33 *)(((char *)(v20)) + v22));
                if (*(uint32_u *)((v22 != 0 ? (uint64_t)v23 : (uint64_t)v22) + 32) == a2) break;
                v21 = v21 + 4;
                if ((uint64_t)v18 << 2 == v21) {
                    return 0;
                }
            }
        } else {
            v24 = v17->f0x14_32 - 1;
            if (v24 < 0) {
                return 0;
            }
            v25 = (void *)v17->f0x18_64;
            v26 = *(ptr_u *)&g_14ab83ec0;
            v27 = 0;
            v28 = (uint32_t)v24;
            for (;;) {
                v29 = (uint32_t)(v27 + v28) >> 1;
                v30 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2));
                v23 = ((struct s_143815820_33 *)(((char *)(v26)) + v30));
                v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v23 : (uint64_t)v30) + 32);
                if (v31 == a2) break;
                if (v31 > a2) {
                    v28 = v29 - 1;
                } else {
                    v27 = v29 + 1;
                }
                if ((int32_t)v27 > (int32_t)v28) {
                    return 0;
                }
            }
        }
        if (v23 == NULL || v23->f0x19_8 != 1) {
            return 0;
        }
        v32 = (struct s_143815820_36 *)v23->f0x10_64;
        if (a1 == 0) {
            if ((uint8_t)sub_1455bd340(((struct s_14031c590_0 *)(v32))) == 0) {
                return 0;
            }
        }
        sub_140198500(v32->f0x18_64, &local_20);
        v16 = local_20;
    }
    return (v16 == a4) | (v16 == 0);
}

void sub_143815a10(void *a1, uint64_t a2)
{
    struct s_143815a10_32 *v1;
    uint32_t v2, v3, v8, v14, v15, v17, v22;
    void *v4, *v5, *v11, *v12, *v18, *v20, *v23, *v26;
    uint64_t v6, v7, v13, v16, v19, v24, v27;
    struct s_143815a10_33 *v9;
    int32_t v10;
    struct s_143815a10_34 *v21;
    struct s_143815a10_35 *v25;
    struct s_143815a10_37 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140d8c020_33 *)(((char *)(v5)) + v8));
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_140d8c020_33 *)(((char *)(v12)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v17 = v9->f0x44_32;
    if (v17 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v18 = (void *)v9->f0x48_64;
    local_50 = a2;
    v19 = (uint64_t)v17 << 3;
    local_58 = (uint64_t)v18;
    v20 = v18;
    for (;;) {
        v21 = ((struct s_1400856c0_33 *)(*(ptr_u *)v20));
        v22 = v21->f0x2c_32;
        if (v22 == 0) goto continue_b23;
        v23 = (void *)v21->f0x30_64;
        v24 = 0;
        do {
            v25 = ((struct s_143815a10_35 *)(*(ptr_u *)(((char *)(v23)) + v24)));
            v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)(v25->f0x10_64 + 128);
            if ((uint8_t)sub_140005970(v6) == 0) {
                v2 = v25->f0x20_32;
                *(uint32_u *)a1 = v2;
                return;
            }
            v24 = v24 + 8;
        } while ((uint64_t)v22 << 3 != v24);
    continue_b23:
        v20 = ((char *)(v20)) + 8;
        if ((uint64_t)v20 == (uint64_t)v18 + v19) {
            v26 = (void *)local_58;
            v27 = 0;
            do {
                v28 = ((struct s_143815a10_37 *)(*(ptr_u *)(((char *)(v26)) + v27)));
                sub_140198500(*(uint64_u *)(v28->f0x10_64 + 24), &local_48);
                if (local_48 == local_50 && v28->f0x2c_32 != 0) {
                    v25 = ((struct s_143815a10_35 *)(*(ptr_u *)v28->f0x30_64));
                    v2 = v25->f0x20_32;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v27 = v27 + 8;
            } while (v19 != v27);
            v2 = 0;
            break;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_143815bc0(void *a1, struct s_143815bc0_1 *a2)
{
    if (a2 == NULL) {
        sub_143815a10(a1, 0); return;
    }
    sub_143815a10(a1, a2->f0x60_64); return;
}

int32_t sub_143815be0(struct s_143815be0_0 *a1, uint8_t a2, uint64_t a3, struct s_143815be0_3 *a4)
{
    uint64_t r15;
    struct s_143815be0_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v13, v14, v15, v19, v20, v23, v27, v28, v29, v34, v37, v39, v41, v45, v49, v51, v52,
        v53, v54, v57, v58, v61, v65, v67;
    void *v4, *v5, *v10, *v21, *v25, *v33, *v38, *v55, *v56, *v59, *v62, *v63, *v66;
    uint64_t v6, v11, v12, v16, v18, v22, v26, v32, v36, v40, v42, v43, v44, v47, v48, v60, v68, v69;
    struct s_143815be0_33 *v8;
    int32_t v9, v24;
    struct s_143815be0_34 *v17;
    struct s_143815be0_36 *v30;
    struct s_143815be0_37 *v31;
    struct s_143815be0_38 *v35;
    struct s_143815be0_39 *v46;
    struct s_143815be0_40 *v50;
    struct s_143815be0_42 *v64;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[12];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    v2 = v1 == NULL;
    if ((((uint32_t)a3 == 0) | v2) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_143815ccf;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v4)) + v6);
                v8 = ((struct s_143815be0_33 *)(((char *)(v5)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == (uint32_t)a3) break;
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) goto L_143815ccf;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_143815ccf;
            v10 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v9;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v13 << 2));
                v8 = ((struct s_143815be0_33 *)(((char *)(v5)) + v14));
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
                if (v15 == (uint32_t)a3) break;
                if (v15 > (uint32_t)a3) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_143815ccf;
            }
        }
        if (v8 != NULL && v8->f0x19_8 == 1) {
            v16 = v8->f0x28_64;
            v17 = (struct s_143815be0_34 *)a1->f0x20_64;
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v17->f0x60_64;
            }
            if (v16 == v18) goto L_b36;
        }
    }
L_143815ccf:
    sub_143815bc0(local_78, ((struct class_1463e5de0 *)(a1->f0x20_64)));
    v19 = *(uint32_u *)local_78;
    if (((v19 == 0) | v2) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v20 = v1->f0x14_32;
        if (v20 == 0) {
            return 0;
        }
        v21 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v22 = 0;
        for (;;) {
            v23 = *(uint32_u *)(((char *)(v21)) + v22);
            v8 = ((struct s_143815be0_33 *)(((char *)(v5)) + v23));
            if (*(uint32_u *)((v23 != 0 ? (uint64_t)v8 : (uint64_t)v23) + 32) == v19) {
                r15 = (r15 & 0xffffffffffffff00) | v2;
                break;
            }
            v22 = v22 + 4;
            if ((uint64_t)v20 << 2 == v22) {
                return 0;
            }
        }
    } else {
        v24 = v1->f0x14_32 - 1;
        if (v24 < 0) {
            return 0;
        }
        v25 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        r15 = 0;
        v26 = (uint32_t)v24;
        for (;;) {
            v27 = (uint32_t)(r15 + v26) >> 1;
            v28 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v27 << 2));
            v8 = ((struct s_143815be0_33 *)(((char *)(v5)) + v28));
            v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v8 : (uint64_t)v28) + 32);
            if (v29 == v19) break;
            if (v29 > v19) {
                v26 = v27 - 1;
            } else {
                r15 = v27 + 1;
            }
            if ((int32_t)r15 > (int32_t)v26) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    a3 = v19;
L_b36:
    if (*(uint32_u *)(((char *)(sub_1403744e0(((void *)(v8->f0x10_64))))) + 4) == 0) {
        return 0;
    }
    v30 = (struct s_143815be0_36 *)sub_144e68150(a1->f0x9c_32);
    if (v30->f0x2e4_32 == (uint32_t)a3) {
        if ((v30->f0x4e9_8 & 2) == 0) {
            return (r15 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)v30)) + 744)));
    v31 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v32 = *(uint64_u *)(a1->f0x20_64 + 96);
    if (v31->f0x20_8 != 1 || v31->f0x21_8 == 1) {
        v33 = (void *)v31->f0x18_64;
        v34 = *(uint32_u *)v33;
        v35 = ((struct s_140077e60_33 *)(((char *)(v5)) + v34));
        if (*(uint64_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) != v32) {
            v36 = 4;
            do {
                v37 = *(uint32_u *)(((char *)(v33)) + v36);
                v35 = ((struct s_140077e60_33 *)(((char *)(v5)) + v37));
                v36 = v36 + 4;
            } while (*(uint64_u *)((v37 != 0 ? (uint64_t)v35 : (uint64_t)v37) + 32) != v32);
        }
    } else {
        v38 = (void *)v31->f0x18_64;
        v39 = v31->f0x14_32 - 1;
        v40 = v39 >> 1;
        v41 = *(uint32_u *)(((char *)(v38)) + (v40 << 2));
        v35 = ((struct s_140077e60_33 *)(((char *)(v5)) + v41));
        v42 = *(uint64_u *)((v41 != 0 ? (uint64_t)v35 : (uint64_t)v41) + 32);
        v43 = 0;
        v44 = v39;
        while (v42 != v32) {
            if (v42 > v32) {
                v44 = (uint32_t)v40 - 1;
            } else {
                v43 = (uint32_t)v40 + 1;
            }
            v40 = (uint32_t)(v43 + v44) >> 1;
            v45 = *(uint32_u *)(((char *)(v38)) + (v40 << 2));
            v35 = ((struct s_140077e60_33 *)(((char *)(v5)) + v45));
            v42 = *(uint64_u *)((v45 != 0 ? (uint64_t)v35 : (uint64_t)v45) + 32);
        }
    }
    v46 = (struct s_143815be0_39 *)sub_1401ec9a0(((void *)(*(uint64_u *)((v35->f0x19_8 != 0 ? (uint64_t)v35 : 0) + 16))));
    sub_143d452a0(v30, v46->f0x4_32, ((void *)(v46->f0x8_64)));
    sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 16), &local_54);
    sub_143d452c0(v30, local_54);
    sub_143d45450(v30, (uint32_t)a3);
    v30->f0x4ec_8 = 1;
    *(uint128_t *)local_78 = 0;
    if (a4 == NULL) {
        sub_141698260(v8->f0x10_64, ((struct s_140003fc0_0 *)(local_78)));
        v47 = (uint64_t)&local_78[4];
        v48 = (uint64_t)&local_78[8];
    } else if (a4->f0x4_32 == 0) {
        sub_141698260(v8->f0x10_64, ((struct s_140003fc0_0 *)(local_78)));
        v47 = (uint64_t)&local_78[4];
        v48 = (uint64_t)&local_78[8];
    } else {
        v47 = (uint64_t)&a4->f0x4_32;
        v48 = (uint64_t)a4 + 8;
    }
    v49 = v30->f0x304_32;
    if (v49 == 0) {
        v50 = (struct s_143815be0_40 *)v8->f0x10_64;
        sub_1432ec2e0(v50, &local_58);
        sub_140019da0(v50->f0x14_32, &local_5c);
        v51 = *(uint32_u *)v47;
        v52 = local_5c;
        *(uint64_u *)local_50 = *(uint64_u *)v48;
        v53 = local_58;
        *(uint32_u *)&local_50[8] = v51;
        v54 = (uint32_t)sub_1438160a0(a1, ((struct s_1438160a0_1 *)(v30)), ((struct s_140004ce0_1 *)(local_50)), v52, v53, a2, 1, 0);
    } else {
        v55 = (void *)v30->f0x308_64;
        v56 = ((char *)(v55)) + ((uint64_t)v49 << 3);
        do {
            v57 = *(uint32_u *)v47;
            v58 = *(uint32_u *)(*(uint64_u *)v55 + 32);
            if (v57 == 0) {
                sub_143d1e200(v30, v58, a2);
            } else {
                v59 = *(ptr_u *)v48;
                v60 = 0;
                for (;;) {
                    if (*(uint32_u *)(*(uint64_u *)(((char *)(v59)) + v60) + 32) == v58) break;
                    v60 = v60 + 8;
                    if ((uint64_t)v57 << 3 == v60) {
                        sub_143d1e200(v30, v58, a2);
                        break;
                    }
                }
            }
            v55 = ((char *)(v55)) + 8;
        } while (v55 != v56);
        v61 = *(uint32_u *)v47;
        if (v61 != 0) {
            v62 = *(ptr_u *)v48;
            v63 = v62;
            do {
                v64 = ((struct class_1463e2310 *)(*(ptr_u *)v63));
                v65 = v30->f0x304_32;
                if (v65 == 0) {
                    sub_143d1e560(v30, v64, a2, 1);
                } else {
                    v66 = (void *)v30->f0x308_64;
                    v67 = v64->f0x20_32;
                    v68 = 0;
                    while (v67 != *(uint32_u *)(*(uint64_u *)(((char *)(v66)) + v68) + 32)) {
                        v68 = v68 + 8;
                        if ((uint64_t)v65 << 3 == v68) {
                            sub_143d1e560(v30, v64, a2, 1);
                            break;
                        }
                    }
                }
                v63 = ((char *)(v63)) + 8;
            } while ((uint64_t)v63 != (uint64_t)v62 + ((uint64_t)v61 << 3));
        }
        v54 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
    }
    v30->f0x4e9_8 = (v30->f0x4e9_8 & 0xfd) | (v8->f0x30_8 << 1);
    *(uint32_u *)&local_78[4] = 0;
    v69 = *(uint64_u *)&local_78[8];
    if (v69 == 0) {
        return v54;
    }
    sub_144d9c130(v69);
    return v54;
}

int32_t sub_1438160a0(struct s_1438160a0_0 *a1, struct s_1438160a0_1 *a2, struct s_1438160a0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v7, v8, v9;
    uint64_t v6, v10;
    void *v11;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    if (a1->f0x30_8 == 2) {
        v5 = a1->f0x9c_32;
        if (*(uint8_t *)(((char *)(sub_1404a90c0(v5))) + 81) == 0) {
            v6 = ((uint64_t)(sub_144e34680(v5)));
            if (v6 == 0) {
                return 0;
            }
            sub_1437e5810(((void *)(v6 + 16)), a1, ((uint64_t)(sub_140004380)), ((uint64_t)(sub_1407ca350)), ((uint64_t)(sub_140d475f0)), ((uint64_t)(sub_1411e1d70)), ((uint64_t)(sub_143815550)), (uint16_t)(((uint64_t)((a1->f0xb4_32 & 0x3e) == 24) << 1) + 33));
        }
    }
    if (a4 != 0) {
        v7 = a4;
    } else if (a1->f0x30_8 != 2) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(sub_145289d30((uint32_t)*(int16_u *)(a1->f0x20_64 + 968)) + 8);
    }
    a2->f0x350_32 = v7;
    a2->f0x3a8_32 = v4 == 0 ? v7 : v4;
    if (a1->f0x30_8 == 2) {
        a2->f0x4ef_8 = *(uint8_t *)(((char *)(sub_1404a90c0(a1->f0x9c_32))) + 85);
        if (v2 == 0) {
            sub_1401564a0(a1->f0x9c_32);
        }
    }
    v8 = a3->f0x8_32;
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        if (v8 == 0) {
            return v9;
        }
        v10 = ((uint64_t)v8 << 3) + a3->f0x0_64;
        for (;;) {
            v10 = v10 - 8;
            sub_143d1e560(((struct s_140300240_0 *)(a2)), ((struct class_1463e2310 *)(*(uint64_u *)v10)), v2, v1);
            if (v10 == a3->f0x0_64) {
                return v9;
            }
        }
    }
    if (v8 == 0) {
        return v9;
    }
    v11 = (void *)a3->f0x0_64;
    do {
        sub_143d1e560(((struct s_140300240_0 *)(a2)), ((struct class_1463e2310 *)(*(uint64_u *)v11)), v2, v1);
        v11 = ((char *)(v11)) + 8;
    } while ((uint64_t)v11 != ((uint64_t)a3->f0x8_32 << 3) + a3->f0x0_64);
    return v9;
}

void sub_143816240(struct s_143816240_0 *a1, struct s_143816240_1 *a2)
{
    uint32_t v1, v4, v5, v11, v12, v13, v18, v19, v21, v24, v25;
    uint64_t v2, v6, v16, v17, v23;
    struct s_1438160a0_1 *v3;
    struct s_143816240_32 *v7;
    void *v8, *v9, *v10, *v15, *v22;
    int32_t v14;
    struct s_143816240_33 *v20;
    uint8_t local_898[48];
    uint8_t local_858[24];
    uint8_t local_840[2048];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144e34680(v1)));
    v3 = (struct s_1438160a0_1 *)sub_1453f1b40(v1);
    if (v2 == 0 || v3 == NULL) {
        return;
    }
    v4 = a1->f0xb4_32;
    *(uint128_u *)&local_898[32] = 0;
    sub_1437e5810(((void *)(v2 + 16)), a1, 0, 0, *(uint64_u *)&local_898[32], *(uint64_u *)&local_898[40], 0, (uint16_t)(((uint64_t)((v4 & 0x3e) == 24) << 1) + 33));
    sub_143d45290(((struct s_143d45290_0 *)(v3)));
    *(uint64_u *)&local_858[16] = 256;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (void *)a2->f0x8_64;
            v9 = *(ptr_u *)&g_14ab83ec0;
            v10 = v8;
            v6 = 0;
            do {
                v11 = *(uint32_u *)v10;
                if (v11 == 0) goto continue_b25;
                if (v7->f0x20_8 == 0) {
                    v12 = v7->f0x14_32;
                } else {
                    v13 = v7->f0x14_32;
                    if (v7->f0x21_8 == 1) {
                        v12 = v13;
                    } else {
                        v14 = v13 - 1;
                        if (v14 < 0) goto continue_b25;
                        v15 = (void *)v7->f0x18_64;
                        v16 = 0;
                        v17 = (uint32_t)v14;
                        for (;;) {
                            v18 = (uint32_t)(v16 + v17) >> 1;
                            v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                            v20 = ((struct s_140049890_34 *)(((char *)(v9)) + v19));
                            v21 = *(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32);
                            if (v21 == v11) goto L_b22;
                            if (v21 > v11) {
                                v17 = v18 - 1;
                            } else {
                                v16 = v18 + 1;
                            }
                            if ((int32_t)v16 > (int32_t)v17) goto continue_b25;
                        }
                    }
                }
                if (v12 == 0) goto continue_b25;
                v22 = (void *)v7->f0x18_64;
                v23 = 0;
                for (;;) {
                    v24 = *(uint32_u *)(((char *)(v22)) + v23);
                    v20 = ((struct s_140049890_34 *)(((char *)(v9)) + v24));
                    if (*(uint32_u *)((v24 != 0 ? (uint64_t)v20 : (uint64_t)v24) + 32) == v11) break;
                    v23 = v23 + 4;
                    if ((uint64_t)v12 << 2 == v23) goto continue_b25;
                }
            L_b22:
                if (v20 != NULL && v20->f0x19_8 == 1) {
                    v25 = v6 + 1;
                    *(uint32_u *)&local_858[20] = v25;
                    *(ptr_u *)(local_898 + ((uint64_t)(uint32_t)v6 << 3) + 88) = v20;
                    v6 = v25;
                }
            continue_b25:
                v10 = ((char *)(v10)) + 4;
            } while ((uint64_t)v10 != (uint64_t)v8 + ((uint64_t)v5 << 2));
        }
    }
    *(ptr_u *)local_858 = local_840;
    *(uint32_u *)&local_858[8] = v6;
    sub_1438160a0(a1, v3, ((struct s_140004ce0_1 *)(local_858)), 0, 0, 0, 1, 1);
    return;
}

uint64_t sub_143816420(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    struct s_143816420_32 *v1;
    uint8_t v2;
    struct s_143816420_34 *v3;
    uint32_t v4, v8, v13, v14, v15, v16, v20, v21, v24, v30, v31, v32;
    void *v5, *v6, *v11, *v17, *v19, *v22, *v27;
    uint64_t v7, v12, v23, v28, v29;
    struct s_143816420_33 *v9;
    int32_t v10, v26;
    struct s_143816420_35 *v18;
    struct s_143816420_36 *v25;
    uint32_t local_44;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    v2 = v1 == NULL;
    if (((a2 == 0) | v2) != 0) {
        v3 = (struct s_143816420_34 *)((rax & 0xffffffffffffff00) | v2);
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            v3 = (struct s_143816420_34 *)(uint64_t)v4;
            *(uint32_u *)a1 = 0;
            return (uint64_t)v3;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v3 = (struct s_143816420_34 *)((uint64_t)v4 << 2);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_1404a1f50_33 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if ((uint64_t)v3 == v7) {
                *(uint32_u *)a1 = 0;
                return (uint64_t)v3;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v3 = (struct s_143816420_34 *)(uint64_t)(uint32_t)v10;
            *(uint32_u *)a1 = 0;
            return (uint64_t)v3;
        }
        v11 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v3 = (struct s_143816420_34 *)(uint64_t)(uint32_t)v10;
        for (;;) {
            v13 = (uint32_t)(v12 + (uint64_t)v3) >> 1;
            v14 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v13 << 2));
            v9 = ((struct s_1404a1f50_33 *)(((char *)(v6)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v9 : (uint64_t)v14) + 32);
            if (v15 == a2) break;
            if (v15 > a2) {
                v3 = (struct s_143816420_34 *)(uint64_t)(v13 - 1);
            } else {
                v12 = v13 + 1;
            }
            if ((int32_t)v12 > (int32_t)(uint64_t)v3) {
                *(uint32_u *)a1 = 0;
                return (uint64_t)v3;
            }
        }
    }
    if (v9 == NULL) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    if (v9->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    v3 = (struct s_143816420_34 *)sub_1403744e0(((void *)(v9->f0x10_64)));
    v16 = v3->f0x4_32;
    if (v16 == 0) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    v17 = (void *)v3->f0x8_64;
    v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v19 = v17;
    do {
        v20 = *(uint32_u *)v19;
        *(uint32_u *)a1 = v20;
        if (v18 == NULL || v20 == 0) {
            v3 = (struct s_143816420_34 *)(uint64_t)v20;
            goto continue_b40;
        }
        if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
            v21 = v18->f0x14_32;
            if (v21 == 0) {
                v3 = (struct s_143816420_34 *)(uint64_t)v20;
                goto continue_b40;
            }
            v22 = (void *)v18->f0x18_64;
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)(((char *)(v22)) + v23);
                v25 = ((struct s_143816420_36 *)(((char *)(v6)) + v24));
                if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v20) break;
                v23 = v23 + 4;
                if ((uint64_t)v21 << 2 == v23) {
                    v3 = (struct s_143816420_34 *)(uint64_t)v20;
                    goto continue_b40;
                }
            }
        } else {
            v26 = v18->f0x14_32 - 1;
            if (v26 < 0) {
                v3 = (struct s_143816420_34 *)(uint64_t)v20;
                goto continue_b40;
            }
            v27 = (void *)v18->f0x18_64;
            v28 = 0;
            v29 = (uint32_t)v26;
            for (;;) {
                v30 = (uint32_t)(v28 + v29) >> 1;
                v31 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v30 << 2));
                v25 = ((struct s_143816420_36 *)(((char *)(v6)) + v31));
                v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v25 : (uint64_t)v31) + 32);
                if (v32 == v20) break;
                if (v32 > v20) {
                    v29 = v30 - 1;
                } else {
                    v28 = v30 + 1;
                }
                if ((int32_t)v28 > (int32_t)v29) {
                    v3 = (struct s_143816420_34 *)(uint64_t)v20;
                    goto continue_b40;
                }
            }
        }
        if (v25 == NULL || v25->f0x19_8 != 1) {
            v3 = (struct s_143816420_34 *)(uint64_t)v20;
        } else {
            v3 = (struct s_143816420_34 *)v25->f0x10_64;
            sub_140019da0(*(uint32_u *)(((char *)((void *)v3)) + 12), &local_44);
            if (local_44 == a3) {
                return (uint64_t)v3;
            }
        }
    continue_b40:
        v19 = ((char *)(v19)) + 4;
    } while ((uint64_t)v19 != (uint64_t)v17 + ((uint64_t)v16 << 2));
    *(uint32_u *)a1 = 0;
    return (uint64_t)v3;
}

void sub_143816620(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143816620_32 *v1;
    struct s_143816620_33 *v2;
    uint32_t v3, v4, v8, v15, v16, v17, v24, v25, v28, v34, v35, v36;
    void *v5, *v6, *v11, *v12, *v19, *v22, *v26, *v31;
    uint64_t v7, v13, v14, v23, v27, v32, v33;
    struct s_143816620_34 *v9;
    int32_t v10, v18, v30;
    uint8_t v20;
    struct s_143816620_35 *v21;
    struct s_143816620_36 *v29;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_143816620_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v9 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v9->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_1432ec820(((struct s_1432ec820_0 *)(v9)), ((struct s_140003fc0_0 *)(local_58)));
    v18 = *(uint32_u *)&local_58[4];
    v19 = *(ptr_u *)&local_58[8];
    if (v18 < 1) {
        v20 = 0;
    } else {
        v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        v22 = *(ptr_u *)&g_14ab83ec0;
        v23 = 0;
        v20 = 1;
        for (;;) {
            v24 = *(uint32_u *)(((char *)(v19)) + (v23 << 2));
            *(uint32_u *)a1 = v24;
            if (v21 == NULL || v24 == 0) goto continue_b42;
            if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
                v25 = v21->f0x14_32;
                if (v25 == 0) goto continue_b42;
                v26 = (void *)v21->f0x18_64;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v26)) + v27);
                    v29 = ((struct s_143816620_36 *)(((char *)(v22)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v24) break;
                    v27 = v27 + 4;
                    if ((uint64_t)v25 << 2 == v27) goto continue_b42;
                }
            } else {
                v30 = v21->f0x14_32 - 1;
                if (v30 < 0) goto continue_b42;
                v31 = (void *)v21->f0x18_64;
                v32 = 0;
                v33 = (uint32_t)v30;
                for (;;) {
                    v34 = (uint32_t)(v32 + v33) >> 1;
                    v35 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v34 << 2));
                    v29 = ((struct s_143816620_36 *)(((char *)(v22)) + v35));
                    v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v29 : (uint64_t)v35) + 32);
                    if (v36 == v24) break;
                    if (v36 > v24) {
                        v33 = v34 - 1;
                    } else {
                        v32 = v34 + 1;
                    }
                    if ((int32_t)v32 > (int32_t)v33) goto continue_b42;
                }
            }
            if (v29 != NULL && v29->f0x19_8 == 1) {
                sub_140019da0(*(uint32_u *)(v29->f0x10_64 + 12), &local_5c);
                if (local_5c == a3) break;
            }
        continue_b42:
            v23 = v23 + 1;
            v20 = v23 < (uint64_t)v18;
            if (v23 == (uint64_t)v18) break;
        }
    }
    *(uint32_u *)&local_58[4] = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    if ((v20 & 1) != 0) {
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_143816870(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint32_t v1, v3, v9, v13, v20, v21;
    uint64_t v2, v4, v12, v18, v19, v22;
    uint8_t v5, v6, v7;
    struct s_143816870_32 *v8;
    void *v10, *v11, *v16, *v17;
    struct s_143816870_33 *v14;
    int32_t v15;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (((a1 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
        v9 = v8->f0x14_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)v8->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v10)) + v12);
            v14 = ((struct s_14179c420_33 *)(((char *)(v11)) + v13));
            if (*(uint64_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == a1) break;
            v12 = v12 + 4;
            if ((uint64_t)v9 << 2 == v12) {
                return;
            }
        }
    } else {
        v15 = v8->f0x14_32 - 1;
        if (v15 < 0) {
            return;
        }
        v16 = (void *)v8->f0x18_64;
        v17 = *(ptr_u *)&g_14ab83ec0;
        v18 = 0;
        v19 = (uint32_t)v15;
        for (;;) {
            v20 = (uint32_t)(v18 + v19) >> 1;
            v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
            v14 = ((struct s_14179c420_33 *)(((char *)(v17)) + v21));
            v22 = *(uint64_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
            if (v22 == a1) break;
            if (v22 > a1) {
                v19 = v20 - 1;
            } else {
                v18 = v20 + 1;
            }
            if ((int32_t)v18 > (int32_t)v19) {
                return;
            }
        }
    }
    if (v14 != NULL && v14->f0x19_8 == 1) {
        sub_1432e8840(v14->f0x34_32, ((void *)(v14->f0x38_64)), ((uint64_t)(a2)), a3, a4, v1, v2, v3, v4, v5, v6, v7);
    }
    return;
}

void sub_1438169c0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a6;
    *(uint64_u *)local_28 = a5;
    *(uint32_u *)&local_28[8] = v4;
    *(uint64_u *)local_38 = a3;
    *(uint32_u *)&local_38[8] = a4;
    *(ptr_u *)local_48 = a1;
    *(uint32_u *)&local_48[8] = a2;
    sub_1432ec2f0(((struct s_140004ce0_1 *)(local_48)), ((uint64_t)(local_38)), ((uint64_t)(local_28)), v1, v2, v3);
    return;
}

void sub_143816a40(uint32_t a1, struct s_143816a70_1 *a2)
{
    struct s_143816a40_32 *v1;

    v1 = (struct s_143816a40_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143816a70(v1->f0x2e0_32, a2); return;
}

uint64_t sub_143816a70(uint32_t a1, struct s_143816a70_1 *a2)
{
    uint64_t rax;
    struct s_143816a70_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v17, v20, v21, v23, v24;
    void *v4, *v5, *v6, *v11, *v12, *v18;
    uint64_t v7, v13, v19, v22, v25;
    struct s_143816a70_33 *v9;
    int32_t v10;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (void *)((uint64_t)v3 << 2);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1418b8610_37 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if ((uint64_t)v6 == v7) {
                return (uint64_t)v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (void *)(uint64_t)(uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + (uint64_t)v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_1418b8610_37 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = (void *)(uint64_t)(v14 - 1);
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return (uint64_t)v6;
    }
    v17 = v9->f0x2c_32;
    if (v17 == 0) {
        return (uint64_t)v6;
    }
    v18 = (void *)v9->f0x30_64;
    v19 = 0;
    do {
        v20 = a2->f0x4_32;
        v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v18)) + v19) + 32);
        if (v20 != a2->f0x0_32) {
            v22 = v20;
            v6 = (void *)a2->f0x8_64;
        } else {
            v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v6 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
            v24 = a2->f0x4_32;
            if (v24 != 0) {
                memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v24 << 2);
            }
            v25 = a2->f0x8_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v23;
            v22 = a2->f0x4_32;
        }
        v19 = v19 + 8;
        a2->f0x4_32 = v22 + 1;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v22 << 2)) = v21;
    } while ((uint64_t)v17 << 3 != v19);
    return (uint64_t)v6;
}

uint64_t sub_143816c10(uint32_t a1, struct s_143816c10_1 *a2)
{
    uint64_t rax;
    struct s_143816c10_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v17, v20, v21, v23, v24;
    void *v4, *v5, *v6, *v11, *v12, *v18;
    uint64_t v7, v13, v19, v22, v25;
    struct s_143816c10_33 *v9;
    int32_t v10;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (void *)((uint64_t)v3 << 2);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_143816c10_33 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if ((uint64_t)v6 == v7) {
                return (uint64_t)v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (void *)(uint64_t)(uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + (uint64_t)v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_143816c10_33 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = (void *)(uint64_t)(v14 - 1);
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return (uint64_t)v6;
    }
    v17 = v9->f0x3c_32;
    if (v17 == 0) {
        return (uint64_t)v6;
    }
    v18 = (void *)v9->f0x40_64;
    v19 = 0;
    do {
        v20 = a2->f0x4_32;
        v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v18)) + v19) + 32);
        if (v20 != a2->f0x0_32) {
            v22 = v20;
            v6 = (void *)a2->f0x8_64;
        } else {
            v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v6 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
            v24 = a2->f0x4_32;
            if (v24 != 0) {
                memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v24 << 2);
            }
            v25 = a2->f0x8_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v23;
            v22 = a2->f0x4_32;
        }
        v19 = v19 + 8;
        a2->f0x4_32 = v22 + 1;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v22 << 2)) = v21;
    } while ((uint64_t)v17 << 3 != v19);
    return (uint64_t)v6;
}

void sub_143816db0(uint32_t a1, struct s_143816db0_1 *a2)
{
    struct s_143816db0_32 *v1;
    struct s_143816db0_33 *v2;
    uint32_t v3, v4, v8, v15, v16, v17, v18, v22, v26, v27, v30, v31, v34, v38, v42, v43, v46, v47, v50,
        v53, v55, v56, v59, v60;
    void *v5, *v6, *v11, *v12, *v19, *v20, *v23, *v24, *v25, *v32, *v35, *v36, *v39, *v40, *v41, *v48,
        *v51, *v52, *v54;
    uint64_t v7, v13, v14, v28, v29, v33, v44, v45, v49, v57, v58, v61;
    struct s_143816db0_34 *v9;
    int32_t v10;
    struct s_143816db0_36 *v21;
    struct s_143816db0_38 *v37;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_143816db0_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_143816db0_34 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_143816db0_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    v18 = v9->f0x4c_32;
    if (v18 != 0) {
        v19 = (void *)v9->f0x50_64;
        v20 = v19;
        do {
            v21 = (struct s_143816db0_36 *)sub_14073b020(((void *)(*(uint64_u *)(*(uint64_u *)v20 + 16))));
            v22 = v21->f0x4_32;
            if (v22 == 0) goto continue_b37;
            v23 = (void *)v21->f0x8_64;
            v24 = v23;
            do {
                v25 = (void *)a2->f0x8_64;
                v26 = a2->f0x4_32;
                if (v26 != 0) {
                    v27 = *(uint32_u *)v24;
                    v28 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v25)) + v28) == v27) goto continue_b33;
                        v28 = v28 + 4;
                    } while ((uint64_t)v26 << 2 != v28);
                }
                if (v26 != a2->f0x0_32) {
                    v29 = v26;
                } else {
                    v30 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                    v31 = a2->f0x4_32;
                    if (v31 != 0) {
                        v32 = (void *)a2->f0x8_64;
                        local_50 = (uint64_t)v25;
                        memcpy(v25, v32, (uint64_t)v31 << 2);
                        v25 = (void *)local_50;
                    }
                    v33 = a2->f0x8_64;
                    if (v33 != 0) {
                        local_50 = (uint64_t)v25;
                        sub_144d9c130(v33);
                        v25 = (void *)local_50;
                    }
                    a2->f0x8_64 = (uint64_t)v25;
                    a2->f0x0_32 = v30;
                    v29 = a2->f0x4_32;
                }
                a2->f0x4_32 = (uint32_t)v29 + 1;
                *(uint32_u *)(((char *)(v25)) + (v29 << 2)) = *(uint32_u *)v24;
            continue_b33:
                v24 = ((char *)(v24)) + 4;
            } while ((uint64_t)v24 != (uint64_t)v23 + ((uint64_t)v22 << 2));
        continue_b37:
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v18 << 3));
    }
    v34 = v9->f0x5c_32;
    if (v34 != 0) {
        v35 = (void *)v9->f0x60_64;
        v36 = v35;
        do {
            v37 = (struct s_143816db0_38 *)sub_14073b020(((void *)(*(uint64_u *)(*(uint64_u *)v36 + 16))));
            v38 = v37->f0x4_32;
            if (v38 == 0) goto continue_b55;
            v39 = (void *)v37->f0x8_64;
            v40 = v39;
            do {
                v41 = (void *)a2->f0x8_64;
                v42 = a2->f0x4_32;
                if (v42 != 0) {
                    v43 = *(uint32_u *)v40;
                    v44 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v41)) + v44) == v43) goto continue_b51;
                        v44 = v44 + 4;
                    } while ((uint64_t)v42 << 2 != v44);
                }
                if (v42 != a2->f0x0_32) {
                    v45 = v42;
                } else {
                    v46 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v41 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                    v47 = a2->f0x4_32;
                    if (v47 != 0) {
                        v48 = (void *)a2->f0x8_64;
                        local_50 = (uint64_t)v41;
                        memcpy(v41, v48, (uint64_t)v47 << 2);
                        v41 = (void *)local_50;
                    }
                    v49 = a2->f0x8_64;
                    if (v49 != 0) {
                        local_50 = (uint64_t)v41;
                        sub_144d9c130(v49);
                        v41 = (void *)local_50;
                    }
                    a2->f0x8_64 = (uint64_t)v41;
                    a2->f0x0_32 = v46;
                    v45 = a2->f0x4_32;
                }
                a2->f0x4_32 = (uint32_t)v45 + 1;
                *(uint32_u *)(((char *)(v41)) + (v45 << 2)) = *(uint32_u *)v40;
            continue_b51:
                v40 = ((char *)(v40)) + 4;
            } while ((uint64_t)v40 != (uint64_t)v39 + ((uint64_t)v38 << 2));
        continue_b55:
            v36 = ((char *)(v36)) + 8;
        } while ((uint64_t)v36 != (uint64_t)v35 + ((uint64_t)v34 << 3));
    }
    v50 = v9->f0x6c_32;
    if (v50 == 0) {
        return;
    }
    v51 = (void *)v9->f0x70_64;
    v52 = v51;
    do {
        v53 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v52 + 16) + 12);
        sub_140019da0(v53, &local_44);
        v54 = (void *)a2->f0x8_64;
        v55 = a2->f0x4_32;
        if (v55 != 0) {
            v56 = local_44;
            v57 = 0;
            do {
                if (*(uint32_u *)(((char *)(v54)) + v57) == v56) goto continue_b67;
                v57 = v57 + 4;
            } while ((uint64_t)v55 << 2 != v57);
        }
        sub_140019da0(v53, &local_48);
        if (v55 != a2->f0x0_32) {
            v58 = v55;
        } else {
            v59 = (v55 < 2 ? 1 : v55 >> 1) + v55;
            v54 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
            v60 = a2->f0x4_32;
            if (v60 != 0) {
                memcpy(v54, ((void *)(a2->f0x8_64)), (uint64_t)v60 << 2);
            }
            v61 = a2->f0x8_64;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            a2->f0x8_64 = (uint64_t)v54;
            a2->f0x0_32 = v59;
            v58 = a2->f0x4_32;
        }
        a2->f0x4_32 = (uint32_t)v58 + 1;
        *(uint32_u *)(((char *)(v54)) + (v58 << 2)) = local_48;
    continue_b67:
        v52 = ((char *)(v52)) + 8;
    } while ((uint64_t)v52 != (uint64_t)v51 + ((uint64_t)v50 << 3));
    return;
}

void sub_143817190(uint32_t a1, uint32_t a2, struct s_143817190_2 *a3)
{
    struct s_143817190_32 *v1;
    struct s_143817190_33 *v2;
    uint32_t v3, v4, v8, v15, v16, v17, v18, v23, v27, v33, v39, v42, v43, v46, v47, v51, v52, v56, v63,
        v64, v65, v67, v70, v71, v74, v80, v86, v89, v90, v93, v94, v98, v99, v103, v110, v111, v112,
        v114, v117, v118, v121, v125, v127, v130, v131;
    void *v5, *v6, *v11, *v12, *v22, *v24, *v28, *v29, *v32, *v35, *v38, *v40, *v41, *v48, *v53, *v54,
        *v59, *v60, *v66, *v72, *v75, *v76, *v79, *v82, *v85, *v87, *v88, *v95, *v100, *v101, *v106, *v107,
        *v113, *v119, *v122, *v123, *v126, *v132;
    uint64_t v7, v13, v14, v19, v25, v30, v36, v44, v45, v49, v55, v61, v62, v68, v69, v73, v77, v83,
        v91, v92, v96, v102, v108, v109, v115, v116, v120, v128, v129, v133;
    struct s_143817190_34 *v9;
    int32_t v10, v58, v105;
    struct s_143817190_35 *v20;
    struct s_143817190_36 *v21;
    struct s_143817190_37 *v26;
    struct s_143817190_39 *v31;
    bool v34, v81;
    struct s_143817190_40 *v37;
    struct s_143817190_41 *v50;
    struct s_143817190_42 *v57;
    struct s_143817190_45 *v78;
    struct s_143817190_46 *v84;
    struct s_143817190_47 *v97;
    struct s_143817190_48 *v104;
    struct s_143817190_50 *v124;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_143817190_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_143816db0_34 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_143816db0_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x19_8 != 1) {
        return;
    }
    v18 = v9->f0x4c_32;
    if (v18 != 0) {
        v19 = v9->f0x50_64;
        *(uint64_u *)&local_4c[4] = v19 + ((uint64_t)v18 << 3);
        do {
            v20 = ((struct s_140001830_35 *)(*(ptr_u *)v19));
            local_68 = v19;
            v21 = (struct s_143817190_36 *)sub_14073b020(((void *)(v20->f0x10_64)));
            v22 = (void *)v21->f0x8_64;
            v23 = v21->f0x4_32;
            if (v23 == 0) {
                v24 = v22;
            } else {
                v24 = v22;
                v25 = (uint64_t)v23 << 2;
                while (*(uint32_u *)v24 != a2) {
                    if (v25 == 4) goto continue_b86;
                    v24 = ((char *)(v24)) + 4;
                    v25 = v25 - 4;
                }
            }
            if ((uint64_t)v24 == (uint64_t)v22 + ((uint64_t)v23 << 2)) goto continue_b86;
            v26 = (struct s_143817190_37 *)sub_1409672d0(v20);
            v27 = v26->f0x4_32;
            if (v27 == 0) goto continue_b86;
            v28 = (void *)v26->f0x8_64;
            v29 = v28;
            do {
                v30 = *(uint64_u *)(*(uint64_u *)v29 + 16);
                v31 = (struct s_143817190_39 *)sub_14073b020(((void *)(v30)));
                v32 = (void *)v31->f0x8_64;
                v33 = v31->f0x4_32;
                v34 = v33 == 0;
                if (v34) {
                    v35 = v32;
                } else {
                    v35 = v32;
                    v36 = (uint64_t)v33 << 2;
                    while (*(uint32_u *)v35 != a2) {
                        if (v36 == 4) goto continue_b85;
                        v35 = ((char *)(v35)) + 4;
                        v36 = v36 - 4;
                    }
                }
                if ((uint64_t)v35 == (uint64_t)v32 + ((uint64_t)v33 << 2)) goto continue_b85;
                v37 = (struct s_143817190_40 *)sub_1403744e0(((void *)(v30)));
                v38 = (void *)v37->f0x8_64;
                v39 = v37->f0x4_32;
                v40 = ((char *)(v38)) + ((uint64_t)v39 << 2);
                if (v34) {
                    if (v39 == 0) goto continue_b85;
                    do {
                        v41 = (void *)a3->f0x8_64;
                        v42 = a3->f0x4_32;
                        if (v42 != 0) {
                            v43 = *(uint32_u *)v38;
                            v44 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v41)) + v44) == v43) goto continue_b81;
                                v44 = v44 + 4;
                            } while ((uint64_t)v42 << 2 != v44);
                        }
                        if (v42 != a3->f0x0_32) {
                            v45 = v42;
                        } else {
                            v46 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                            v41 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                            v47 = a3->f0x4_32;
                            if (v47 != 0) {
                                v48 = (void *)a3->f0x8_64;
                                local_60 = (uint64_t)v41;
                                memcpy(v41, v48, (uint64_t)v47 << 2);
                                v41 = (void *)local_60;
                            }
                            v49 = a3->f0x8_64;
                            if (v49 != 0) {
                                local_60 = (uint64_t)v41;
                                sub_144d9c130(v49);
                                v41 = (void *)local_60;
                            }
                            a3->f0x8_64 = (uint64_t)v41;
                            a3->f0x0_32 = v46;
                            v45 = a3->f0x4_32;
                        }
                        a3->f0x4_32 = (uint32_t)v45 + 1;
                        *(uint32_u *)(((char *)(v41)) + (v45 << 2)) = *(uint32_u *)v38;
                    continue_b81:
                        v38 = ((char *)(v38)) + 4;
                    } while (v38 != v40);
                } else {
                    v50 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    if (((v50 == NULL) | (v39 == 0)) != 0) goto continue_b85;
                    for (;;) {
                        if (v50 != NULL) {
                            v51 = *(uint32_u *)v38;
                            if (v51 != 0) {
                                if (v50->f0x20_8 != 1 || v50->f0x21_8 == 1) {
                                    v52 = v50->f0x14_32;
                                    if (v52 == 0) goto L_b67;
                                    v53 = (void *)v50->f0x18_64;
                                    v54 = *(ptr_u *)&g_14ab83ec0;
                                    v55 = 0;
                                    for (;;) {
                                        v56 = *(uint32_u *)(((char *)(v53)) + v55);
                                        v57 = ((struct s_143817190_42 *)(((char *)(v54)) + v56));
                                        if (*(uint32_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v51) break;
                                        v55 = v55 + 4;
                                        if ((uint64_t)v52 << 2 == v55) goto L_b67;
                                    }
                                } else {
                                    v58 = v50->f0x14_32 - 1;
                                    if (v58 < 0) goto L_b67;
                                    v59 = (void *)v50->f0x18_64;
                                    v60 = *(ptr_u *)&g_14ab83ec0;
                                    v61 = 0;
                                    v62 = (uint32_t)v58;
                                    for (;;) {
                                        v63 = (uint32_t)(v61 + v62) >> 1;
                                        v64 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v63 << 2));
                                        v57 = ((struct s_143817190_42 *)(((char *)(v60)) + v64));
                                        v65 = *(uint32_u *)((v64 != 0 ? (uint64_t)v57 : (uint64_t)v64) + 32);
                                        if (v65 == v51) break;
                                        if (v65 > v51) {
                                            v62 = v63 - 1;
                                        } else {
                                            v61 = v63 + 1;
                                        }
                                        if ((int32_t)v61 > (int32_t)v62) goto L_b67;
                                    }
                                }
                                if (v57 != NULL && v57->f0x19_8 == 1) {
                                    sub_140019da0(*(uint32_u *)(v57->f0x10_64 + 12), local_4c);
                                    if (*(uint32_u *)local_4c == a2) {
                                        v66 = (void *)a3->f0x8_64;
                                        v67 = a3->f0x4_32;
                                        if (v67 != 0) {
                                            v68 = 0;
                                            do {
                                                if (*(uint32_u *)(((char *)(v66)) + v68) == v51) goto L_b67;
                                                v68 = v68 + 4;
                                            } while ((uint64_t)v67 << 2 != v68);
                                        }
                                        if (v67 != a3->f0x0_32) {
                                            v69 = v67;
                                        } else {
                                            v70 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                                            v66 = (void *)sub_144d9c140(4, (uint64_t)v70 << 2);
                                            v71 = a3->f0x4_32;
                                            if (v71 != 0) {
                                                v72 = (void *)a3->f0x8_64;
                                                local_60 = (uint64_t)v66;
                                                memcpy(v66, v72, (uint64_t)v71 << 2);
                                                v66 = (void *)local_60;
                                            }
                                            v73 = a3->f0x8_64;
                                            if (v73 != 0) {
                                                local_60 = (uint64_t)v66;
                                                sub_144d9c130(v73);
                                                v66 = (void *)local_60;
                                            }
                                            a3->f0x8_64 = (uint64_t)v66;
                                            a3->f0x0_32 = v70;
                                            v69 = a3->f0x4_32;
                                        }
                                        a3->f0x4_32 = (uint32_t)v69 + 1;
                                        *(uint32_u *)(((char *)(v66)) + (v69 << 2)) = *(uint32_u *)v38;
                                    }
                                }
                            }
                        }
                    L_b67:
                        v38 = ((char *)(v38)) + 4;
                        if (v38 == v40) break;
                        v50 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    }
                }
            continue_b85:
                v29 = ((char *)(v29)) + 8;
            } while ((uint64_t)v29 != (uint64_t)v28 + ((uint64_t)v27 << 3));
        continue_b86:
            v19 = local_68 + 8;
        } while (v19 != *(uint64_u *)&local_4c[4]);
    }
    v74 = v9->f0x5c_32;
    if (v74 != 0) {
        v75 = (void *)v9->f0x60_64;
        v76 = v75;
        do {
            v77 = *(uint64_u *)(*(uint64_u *)v76 + 16);
            v78 = (struct s_143817190_45 *)sub_14073b020(((void *)(v77)));
            v79 = (void *)v78->f0x8_64;
            v80 = v78->f0x4_32;
            v81 = v80 == 0;
            if (v81) {
                v82 = v79;
            } else {
                v82 = v79;
                v83 = (uint64_t)v80 << 2;
                while (*(uint32_u *)v82 != a2) {
                    if (v83 == 4) goto continue_b144;
                    v82 = ((char *)(v82)) + 4;
                    v83 = v83 - 4;
                }
            }
            if ((uint64_t)v82 == (uint64_t)v79 + ((uint64_t)v80 << 2)) goto continue_b144;
            v84 = (struct s_143817190_46 *)sub_1403744e0(((void *)(v77)));
            v85 = (void *)v84->f0x8_64;
            v86 = v84->f0x4_32;
            v87 = ((char *)(v85)) + ((uint64_t)v86 << 2);
            if (v81) {
                if (v86 == 0) goto continue_b144;
                do {
                    v88 = (void *)a3->f0x8_64;
                    v89 = a3->f0x4_32;
                    if (v89 != 0) {
                        v90 = *(uint32_u *)v85;
                        v91 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v88)) + v91) == v90) goto continue_b140;
                            v91 = v91 + 4;
                        } while ((uint64_t)v89 << 2 != v91);
                    }
                    if (v89 != a3->f0x0_32) {
                        v92 = v89;
                    } else {
                        v93 = (v89 < 2 ? 1 : v89 >> 1) + v89;
                        v88 = (void *)sub_144d9c140(4, (uint64_t)v93 << 2);
                        v94 = a3->f0x4_32;
                        if (v94 != 0) {
                            v95 = (void *)a3->f0x8_64;
                            local_68 = (uint64_t)v88;
                            memcpy(v88, v95, (uint64_t)v94 << 2);
                            v88 = (void *)local_68;
                        }
                        v96 = a3->f0x8_64;
                        if (v96 != 0) {
                            local_68 = (uint64_t)v88;
                            sub_144d9c130(v96);
                            v88 = (void *)local_68;
                        }
                        a3->f0x8_64 = (uint64_t)v88;
                        a3->f0x0_32 = v93;
                        v92 = a3->f0x4_32;
                    }
                    a3->f0x4_32 = (uint32_t)v92 + 1;
                    *(uint32_u *)(((char *)(v88)) + (v92 << 2)) = *(uint32_u *)v85;
                continue_b140:
                    v85 = ((char *)(v85)) + 4;
                } while (v85 != v87);
            } else {
                v97 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (((v97 == NULL) | (v86 == 0)) != 0) goto continue_b144;
                for (;;) {
                    if (v97 != NULL) {
                        v98 = *(uint32_u *)v85;
                        if (v98 != 0) {
                            if (v97->f0x20_8 != 1 || v97->f0x21_8 == 1) {
                                v99 = v97->f0x14_32;
                                if (v99 == 0) goto L_b126;
                                v100 = (void *)v97->f0x18_64;
                                v101 = *(ptr_u *)&g_14ab83ec0;
                                v102 = 0;
                                for (;;) {
                                    v103 = *(uint32_u *)(((char *)(v100)) + v102);
                                    v104 = ((struct s_143817190_48 *)(((char *)(v101)) + v103));
                                    if (*(uint32_u *)((v103 != 0 ? (uint64_t)v104 : (uint64_t)v103) + 32) == v98) break;
                                    v102 = v102 + 4;
                                    if ((uint64_t)v99 << 2 == v102) goto L_b126;
                                }
                            } else {
                                v105 = v97->f0x14_32 - 1;
                                if (v105 < 0) goto L_b126;
                                v106 = (void *)v97->f0x18_64;
                                v107 = *(ptr_u *)&g_14ab83ec0;
                                v108 = 0;
                                v109 = (uint32_t)v105;
                                for (;;) {
                                    v110 = (uint32_t)(v108 + v109) >> 1;
                                    v111 = *(uint32_u *)(((char *)(v106)) + ((uint64_t)v110 << 2));
                                    v104 = ((struct s_143817190_48 *)(((char *)(v107)) + v111));
                                    v112 = *(uint32_u *)((v111 != 0 ? (uint64_t)v104 : (uint64_t)v111) + 32);
                                    if (v112 == v98) break;
                                    if (v112 > v98) {
                                        v109 = v110 - 1;
                                    } else {
                                        v108 = v110 + 1;
                                    }
                                    if ((int32_t)v108 > (int32_t)v109) goto L_b126;
                                }
                            }
                            if (v104 != NULL && v104->f0x19_8 == 1) {
                                sub_140019da0(*(uint32_u *)(v104->f0x10_64 + 12), &local_50);
                                if (local_50 == a2) {
                                    v113 = (void *)a3->f0x8_64;
                                    v114 = a3->f0x4_32;
                                    if (v114 != 0) {
                                        v115 = 0;
                                        do {
                                            if (*(uint32_u *)(((char *)(v113)) + v115) == v98) goto L_b126;
                                            v115 = v115 + 4;
                                        } while ((uint64_t)v114 << 2 != v115);
                                    }
                                    if (v114 != a3->f0x0_32) {
                                        v116 = v114;
                                    } else {
                                        v117 = (v114 < 2 ? 1 : v114 >> 1) + v114;
                                        v113 = (void *)sub_144d9c140(4, (uint64_t)v117 << 2);
                                        v118 = a3->f0x4_32;
                                        if (v118 != 0) {
                                            v119 = (void *)a3->f0x8_64;
                                            local_68 = (uint64_t)v113;
                                            memcpy(v113, v119, (uint64_t)v118 << 2);
                                            v113 = (void *)local_68;
                                        }
                                        v120 = a3->f0x8_64;
                                        if (v120 != 0) {
                                            local_68 = (uint64_t)v113;
                                            sub_144d9c130(v120);
                                            v113 = (void *)local_68;
                                        }
                                        a3->f0x8_64 = (uint64_t)v113;
                                        a3->f0x0_32 = v117;
                                        v116 = a3->f0x4_32;
                                    }
                                    a3->f0x4_32 = (uint32_t)v116 + 1;
                                    *(uint32_u *)(((char *)(v113)) + (v116 << 2)) = *(uint32_u *)v85;
                                }
                            }
                        }
                    }
                L_b126:
                    v85 = ((char *)(v85)) + 4;
                    if (v85 == v87) break;
                    v97 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                }
            }
        continue_b144:
            v76 = ((char *)(v76)) + 8;
        } while ((uint64_t)v76 != (uint64_t)v75 + ((uint64_t)v74 << 3));
    }
    v121 = v9->f0x6c_32;
    if (v121 == 0) {
        return;
    }
    v122 = (void *)v9->f0x70_64;
    v123 = v122;
    do {
        v124 = ((struct s_143817190_50 *)(*(ptr_u *)v123));
        if (v124 == NULL) goto continue_b158;
        sub_140019da0(*(uint32_u *)(v124->f0x10_64 + 12), &local_54);
        if (local_54 != a2) goto continue_b158;
        v125 = v124->f0x20_32;
        v126 = (void *)a3->f0x8_64;
        v127 = a3->f0x4_32;
        if (v127 != 0) {
            v128 = 0;
            do {
                if (*(uint32_u *)(((char *)(v126)) + v128) == v125) goto continue_b158;
                v128 = v128 + 4;
            } while ((uint64_t)v127 << 2 != v128);
        }
        if (v127 != a3->f0x0_32) {
            v129 = v127;
        } else {
            v130 = (v127 < 2 ? 1 : v127 >> 1) + v127;
            v126 = (void *)sub_144d9c140(4, (uint64_t)v130 << 2);
            v131 = a3->f0x4_32;
            if (v131 != 0) {
                v132 = (void *)a3->f0x8_64;
                local_68 = (uint64_t)v126;
                memcpy(v126, v132, (uint64_t)v131 << 2);
                v126 = (void *)local_68;
            }
            v133 = a3->f0x8_64;
            if (v133 != 0) {
                local_68 = (uint64_t)v126;
                sub_144d9c130(v133);
                v126 = (void *)local_68;
            }
            a3->f0x8_64 = (uint64_t)v126;
            a3->f0x0_32 = v130;
            v129 = a3->f0x4_32;
        }
        a3->f0x4_32 = (uint32_t)v129 + 1;
        *(uint32_u *)(((char *)(v126)) + (v129 << 2)) = v125;
    continue_b158:
        v123 = ((char *)(v123)) + 8;
    } while ((uint64_t)v123 != (uint64_t)v122 + ((uint64_t)v121 << 3));
    return;
}

void sub_143817a10(uint32_t a1, uint32_t a2, struct s_143817a10_2 *a3, void *a4)
{
    struct s_143817a10_33 *v1;
    struct s_143817a10_34 *v2;
    uint32_t v3, v4, v8, v15, v16, v17, v18, v21;
    void *v5, *v6, *v11, *v12, *v19;
    uint64_t v7, v13, v14, v20, v22;
    struct s_143817a10_35 *v9;
    int32_t v10;
    uint8_t local_48[32];
    uint8_t local_28[6];

    v1 = (struct s_143817a10_33 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_28[4] = 0;
        *(uint32_u *)local_28 = 0;
    }
    v18 = a3->f0x4_32;
    if (v18 != 0) {
        v19 = (void *)a3->f0x8_64;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)(v19)) + v20);
            v20 = v20 + 4;
            v22 = (uint64_t)local_48 + (v21 >> 3) + 32;
            *(uint8_t *)v22 = *(uint8_t *)v22 | (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7));
        } while ((uint64_t)v18 << 2 != v20);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1432ecb40(((struct s_14000b5b0_32 *)(v9)), a2, a4, ((uint64_t)(local_28)));
    return;
}

int8_t sub_143817bc0(uint32_t a1, void *a2)
{
    struct s_143817bc0_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v16;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12;
    struct s_143817bc0_33 *v7;
    int32_t v8;
    uint32_t local_14;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_143817bc0_33 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct s_143817bc0_33 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 != NULL && v7->f0x19_8 == 1) {
        sub_140019da0(*(uint32_u *)(v7->f0x10_64 + 12), &local_14);
        v16 = local_14;
        *(uint32_u *)a2 = v16;
        return 1;
    }
    return 0;
}

int8_t sub_143817cb0(uint32_t a1, uint32_t a2)
{
    struct s_143817cb0_32 *v1;
    struct s_143817cb0_33 *v2;
    uint32_t v3, v4, v8, v15, v16, v17;
    void *v5, *v6, *v11, *v12, *v19;
    uint64_t v7, v13, v14, v20, v21;
    struct s_143817cb0_34 *v9;
    int32_t v10, v18;
    uint8_t local_28[16];

    v1 = (struct s_143817cb0_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return 0;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return 0;
    }
    *(uint128_t *)local_28 = 0;
    sub_1432ec820(((struct s_1432ec820_0 *)(v9)), ((struct s_140003fc0_0 *)(local_28)));
    v18 = *(uint32_u *)&local_28[4];
    v19 = *(ptr_u *)&local_28[8];
    if (v18 >= 1) {
        if (*(uint32_u *)v19 == a2) {
            *(uint32_u *)&local_28[4] = 0;
            sub_144d9c130(((uint64_t)(v19)));
            return 1;
        }
        v20 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v18 - 1) == v20) {
                *(uint32_u *)&local_28[4] = 0;
                sub_144d9c130(((uint64_t)(v19)));
                return 0;
            }
            v21 = v20 + 1;
            if (*(uint32_u *)(((char *)(v19)) + (v20 << 2) + 4) != a2) {
                v20 = v21;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_28[4] = 0;
        sub_144d9c130(((uint64_t)(v19)));
        if (v21 >= (uint64_t)v18) {
            return 0;
        }
        return 1;
    }
    *(uint32_u *)&local_28[4] = 0;
    if (v19 == NULL) {
        return 0;
    }
    sub_144d9c130(((uint64_t)(v19)));
    return 0;
}

void sub_143817e20(void *a1, uint32_t a2)
{
    struct s_143817e20_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17;
    void *v3, *v4, *v9, *v10, *v16;
    uint64_t v5, v11, v12, v18, v20;
    struct s_143817e20_33 *v7;
    int32_t v8;
    struct s_144e682e0_0 *v19;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_1404a1f50_33 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a2) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct s_1404a1f50_33 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a2) break;
            if (v15 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint128_t *)local_78 = 0;
    sub_141698260(v7->f0x10_64, ((struct s_140003fc0_0 *)(local_78)));
    v16 = *(ptr_u *)&local_78[8];
    v17 = *(uint32_u *)&local_78[4];
    if (v17 != 0) {
        v18 = 0;
        do {
            v19 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v16)) + v18)));
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_69();
            if ((uint8_t)sub_144e682e0(v19, ((struct s_144e68240_1 *)(local_68))) == 0) goto continue_143817f41;
            sub_1432ea830(((void *)(*(uint64_u *)&local_68[32])), a1);
            *(uint32_u *)&local_78[4] = 0;
            v20 = *(uint64_u *)&local_78[8];
            if (v20 == 0) {
                return;
            }
            sub_144d9c130(v20);
            return;
        continue_143817f41:
            v18 = v18 + 8;
        } while ((uint64_t)v17 << 3 != v18);
        v16 = *(ptr_u *)&local_78[8];
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_143817fb0(uint8_t a1)
{
    *(uint8_t *)&g_148fe68a9 = a1;
    return;
}
