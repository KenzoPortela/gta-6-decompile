#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc65c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040120.h"
#include "unsorted/14006a9c0.h"
#include "unsorted/140997150.h"
#include "unsorted/140a02000.h"
#include "unsorted/1411d6060.h"
#include "unsorted/141956c40.h"
#include "unsorted/141cc2c30.h"
#include "unsorted/14209e9b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a04180.h"

uint64_t sub_141bc65c0(struct s_141bc65c0_0 *a1)
{
    uint16_t v1, v3, v9, v14;
    uint64_t v2, v5, v8, v10, v11, v12, v16, v22, v24, v25;
    void *v4, *v6, *v7, *v13, *v15, *v17, *v18, *v19, *v21, *v23;
    uint32_t v20;

    if ((void *)a1 == &g_14ab567f8) {
        return (uint64_t)&g_14ab567f8;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab56800 == v1) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab56802;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab567f8;
            v5 = 0;
            do {
                v6 = v4 + v5;
                *(uint32_u *)(v6 + 20) = 0;
                v7 = v6 + 24;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 16) = 0;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 40;
            } while ((uint64_t)((uint32_t)v3 << 3) * 5 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v9 = *(uint16_u *)&g_14ab56800;
    if (v9 != (uint16_t)v2) {
        *(uint16_u *)&g_14ab56800 = v2;
        *(uint16_u *)&g_14ab56802 = v2;
        if ((uint16_t)v2 == 0) {
            *(uint64_u *)&g_14ab567f8 = 0;
            return v2;
        }
        v10 = (uint64_t)((uint32_t)(uint16_t)v2 << 3) * 5;
        v11 = sub_144d9c140(8, v10);
        v12 = 0;
        do {
            v13 = (void *)(v11 + v12);
            if (v13 != NULL) {
                *(uint32_u *)v13 = 0;
                *(uint32_u *)(v13 + 8) = 0;
                *(uint128_u *)(v13 + 16) = 0;
            }
            v12 = v12 + 40;
        } while (v10 != v12);
        *(uint64_u *)&g_14ab567f8 = v11;
        v14 = *(uint16_u *)&g_14ab56800;
        v2 = 0;
    } else {
        v14 = v9;
        v11 = *(uint64_u *)&g_14ab567f8;
    }
    if (v14 == 0) {
        return v2;
    }
    v15 = (void *)a1->f0x0_64;
    v16 = 24;
    do {
        v17 = v15 + v16;
        v18 = (void *)(v11 + v16);
        v2 = (uint64_t)v18 - 24;
        *(uint32_u *)v2 = *(uint32_u *)(v17 - 24);
        *(uint32_u *)(v18 - 16) = *(uint32_u *)(v17 - 16);
        if ((uint64_t)v15 == v11) goto continue_b28;
        v19 = v18 - 4;
        *(uint32_u *)v19 = 0;
        v20 = *(uint32_u *)(v17 - 4);
        if (v20 == 0) goto continue_b28;
        v21 = *(ptr_u *)v17;
        v22 = (uint64_t)v20 << 2;
        v23 = v18 - 8;
        if (*(uint32_u *)v23 < v20) {
            v24 = *(uint64_u *)v18;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint64_u *)v18 = 0;
            *(uint32_u *)v23 = 0;
            v25 = sub_144d9c140(4, v22);
            *(uint64_u *)v18 = v25;
            if (v25 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v23 = v20;
        }
        memcpy(*(uint64_u *)v18, v21, v22);
        *(uint32_u *)v19 = v20;
    continue_b28:
        *(uint16_u *)(v18 + 8) = *(uint16_u *)(v17 + 8);
        v16 = v16 + 40;
    } while ((uint64_t)v17 + 16 != (uint64_t)v15 + (uint64_t)v14 * 40);
    return v2;
}

uint64_t sub_141bc67c0(struct s_141bc67c0_0 *a1)
{
    uint16_t v1, v3, v6, v10, v11, v16, v21, v23, v27, v28;
    uint64_t v2, v8, v12, v14, v22, v25, v29, v30;
    struct s_141bc67c0_32 *v4, *v5;
    void *v7, *v9, *v15, *v24, *v26, *v31, *v32;
    struct s_141bc67c0_33 *v13;
    struct s_141bc67c0_34 *v17, *v18;
    uint32_t v19;
    uint8_t v20;
    struct s_145a04180_1 *v33, *v35;
    struct s_145a04180_0 *v34;

    if ((void *)a1 == &g_14ab567e0) {
        return (uint64_t)&g_14ab567e0;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab567e8 == v1) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab567ea;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab567e0;
            v5 = v4;
            do {
                v6 = v5->f0x1a_16;
                if (v6 == 0) goto continue_b11;
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = v7 + v8;
                    v10 = *(uint16_u *)(v9 + 26);
                    if (v10 != 0) {
                        sub_14209e9b0(*(uint64_u *)(v9 + 16), v10);
                    }
                    v8 = v8 + 32;
                } while ((uint32_t)v6 << 5 != v8);
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
            continue_b11:
                v5 = (void *)v5 + 32;
            } while ((uint64_t)v5 != ((uint32_t)v3 << 5) + (uint64_t)v4);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v11 = *(uint16_u *)&g_14ab567e8;
    if (v11 != (uint16_t)v2) {
        *(uint16_u *)&g_14ab567e8 = v2;
        *(uint16_u *)&g_14ab567ea = v2;
        if ((uint16_t)v2 == 0) {
            *(uint64_u *)&g_14ab567e0 = 0;
            return v2;
        }
        v12 = (uint32_t)(uint16_t)v2 << 5;
        v13 = (struct s_141bc67c0_33 *)sub_144d9c140(8, v12);
        v14 = 0;
        do {
            v15 = (void *)v13 + v14;
            if (v15 != NULL) {
                *(uint32_u *)v15 = 0;
                *(uint64_u *)(v15 + 16) = 0;
                *(uint32_u *)(v15 + 24) = 0;
                *(uint8_t *)(v15 + 8) = 1;
            }
            v14 = v14 + 32;
        } while (v12 != v14);
        *(ptr_u *)&g_14ab567e0 = v13;
        v16 = *(uint16_u *)&g_14ab567e8;
        v2 = 0;
    } else {
        v16 = v11;
        v13 = *(ptr_u *)&g_14ab567e0;
    }
    if (v16 == 0) {
        return v2;
    }
    v17 = (struct s_141bc67c0_34 *)a1->f0x0_64;
    v18 = v17;
    do {
        v19 = v18->f0x0_32;
        v13->f0x0_32 = v19;
        v20 = v18->f0x8_8;
        v13->f0x8_8 = v20;
        if ((void *)v13 == v18) {
            v2 = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
            goto continue_b39;
        }
        v21 = v13->f0x18_16;
        if (v21 == v18->f0x18_16) {
            v2 = v21;
            v22 = v13->f0x10_64;
        } else {
            v23 = v13->f0x1a_16;
            if (v23 != 0) {
                v24 = (void *)v13->f0x10_64;
                v25 = 0;
                do {
                    v26 = v24 + v25;
                    v27 = *(uint16_u *)(v26 + 26);
                    if (v27 != 0) {
                        sub_14209e9b0(*(uint64_u *)(v26 + 16), v27);
                    }
                    v25 = v25 + 32;
                } while ((uint32_t)v23 << 5 != v25);
                if (v24 != NULL) {
                    sub_144d9c130(v24);
                }
            }
            v28 = v18->f0x18_16;
            if (v13->f0x18_16 != v28) {
                v13->f0x18_16 = v28;
                v13->f0x1a_16 = v28;
                if (v28 == 0) {
                    v13->f0x10_64 = 0;
                    v2 = v28;
                    goto continue_b39;
                }
                v29 = (uint32_t)v28 << 5;
                v22 = sub_144d9c140(8, v29);
                v30 = 0;
                do {
                    v31 = (void *)(v22 + v30);
                    if (v31 != NULL) {
                        *(uint32_u *)v31 = 0;
                        *(uint64_u *)(v31 + 16) = 0;
                        *(uint32_u *)(v31 + 24) = 0;
                        *(uint8_t *)(v31 + 8) = 1;
                    }
                    v30 = v30 + 32;
                } while (v29 != v30);
                v13->f0x10_64 = v22;
                v2 = v13->f0x18_16;
            } else {
                v2 = v28;
                v22 = v13->f0x10_64;
            }
        }
        if ((uint16_t)v2 == 0) goto continue_b39;
        v32 = (void *)v18->f0x10_64;
        v33 = v32 + 16;
        v34 = (struct s_145a04180_0 *)(v22 + 16);
        for (;;) {
            *(uint32_u *)((void *)v34 - 16) = *(uint32_u *)((void *)v33 - 16);
            *(uint8_t *)((void *)v34 - 8) = *(uint8_t *)((void *)v33 - 8);
            sub_145a04180(v34, v33);
            v35 = (void *)v33 + 32;
            if ((uint64_t)v33 + 16 != ((uint32_t)(uint16_t)v2 << 5) + (uint64_t)v32) {
                v33 = v35;
                v34 = (void *)v34 + 32;
            } else {
                v2 = (uint64_t)v35;
                break;
            }
        }
    continue_b39:
        v18 = (void *)v18 + 32;
        v13 = (void *)v13 + 32;
    } while ((uint64_t)v18 != ((uint32_t)v16 << 5) + (uint64_t)v17);
    return v2;
}

uint64_t sub_141bc6a40(struct s_141bc6a40_0 *a1)
{
    uint32_t v1, v2, v21, v22, v23, v39, v41, v45;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v33, *v36, *v40, *v43;
    uint64_t v4, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v37, v38, v42, v46;
    uint128_t v44;

    if ((void *)a1 == &g_14ab567c8) {
        return (uint64_t)&g_14ab567c8;
    }
    v1 = *(uint32_u *)&g_14ab567c8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab567d0;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v4);
        v2 = *(uint32_u *)&g_14ab567c8;
    }
    *(uint32_u *)&g_14ab567cc = 0;
    v21 = a1->f0x4_32;
    if (v21 <= v2 * 1392 / 100) {
        v22 = v21;
    } else {
        if (v21 < 14) {
            v23 = 1;
        } else {
            v24 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
            v25 = (v24 >> 1) | v24;
            v26 = (v25 >> 2) | v25;
            v27 = (v26 >> 4) | v26;
            v28 = (v27 >> 8) | v27;
            v29 = (v28 >> 16) | v28;
            v23 = (((v29 >> 32) | v29) + 1) >> 4;
        }
        if (v2 >= v23) {
            v30 = v2;
        } else {
            v31 = *(uint64_u *)&g_14ab567d0;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            v30 = v23;
            *(uint64_u *)&g_14ab567d0 = 0;
            *(uint32_u *)&g_14ab567c8 = 0;
            v32 = sub_144d9c140(16, (v30 << 4) + (v30 << 7));
            *(uint64_u *)&g_14ab567d0 = v32;
            if (v32 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&g_14ab567c8 = v23;
        }
        v33 = *(ptr_u *)&g_14ab567d0;
        v34 = 0;
        do {
            *(uint64_u *)(v33 + v34) = 0x8080808080808080;
            *(uint64_u *)(v33 + v34 + 8) = 0x8080808080808080;
            v34 = v34 + 144;
        } while ((v30 << 4) + (v30 << 7) != v34);
        v22 = a1->f0x4_32;
    }
    if (v22 == 0) {
        v35 = 0;
    } else {
        v36 = (void *)a1->f0x8_64;
        do {
            v37 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v36 + v37))) goto continue_b57;
                v38 = (uint64_t)v36 + (v37 << 3) + 16;
                v39 = *(uint32_u *)v38;
                v40 = *(ptr_u *)&g_14ab567d0;
                v41 = *(uint32_u *)&g_14ab567c8 - 1;
                v42 = (v39 >> 7) & v41;
                for (;;) {
                    v43 = v40 + v42 * 144;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                    if (v45 != 0) break;
                    v42 = ((uint32_t)v42 + 1) & v41;
                }
                v46 = ctz32(v45);
                *(uint8_t *)(v43 + v46) = (uint8_t)v39 & 0x7f;
                *(uint64_u *)(v43 + (v46 << 3) + 16) = *(uint64_u *)v38;
                v22 = v22 - 1;
            continue_b57:
                v37 = v37 + 1;
            } while (v37 != 16);
            v36 = v36 + 144;
        } while (v22 != 0);
        v35 = a1->f0x4_32;
    }
    *(uint32_u *)&g_14ab567cc = v35;
    return v35;
}
