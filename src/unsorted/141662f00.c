#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141662f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140006bb0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140055660.h"
#include "unsorted/1400601e0.h"
#include "unsorted/14006aa70.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140607770.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/142789f80.h"
#include "unsorted/143b0fda0.h"
#include "unsorted/143b0fe30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145042d30.h"
#include "unsorted/145162130.h"
#include "unsorted/1453d2e90.h"

void sub_141662f00(struct s_141662f00_0 *a1)
{
    struct s_141662f00_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6, *v7, *v9, *v10;
    uint64_t v5, v8;

    v1 = (struct s_141662f00_32 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v1->f0x2c_32;
    if (v2 == 0) {
        if (v3 != 0) {
            sub_141662ff0(a1, v1); return;
        }
    } else {
        if (v3 != 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            *(uint32_u *)(v6 + 44) = 0;
            v7 = v6 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 40) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 4) = 0;
            v9 = v6 + 8;
            v10 = *(ptr_u *)v9;
            if ((uint64_t)v4 + 16 + v5 != (uint64_t)v10 && v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v6 = 3;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v5);
        a1->f0x14_32 = 0;
    }
    return;
}

void sub_141662ff0(struct s_141662ff0_0 *a1, struct s_141663670_2 *a2)
{
    uint32_t v1, v14, v17, v18, v23, v25, v26, v35, v36, v37, v39;
    struct s_141662ff0_33 *v2, *v16, *v19, *v20, *v21;
    uint64_t v3, v6, v15, v29, v41, v44, v45, v48;
    void *v4, *v5, *v7, *v8, *v9, *v22, *v24, *v27, *v28, *v30, *v31, *v32, *v33, *v34, *v38, *v40, *v42,
        *v43, *v46, *v47, *v49, *v50;
    struct s_141662ff0_32 *v10;
    uint16_t v11;
    struct s_1416634e0_1 *v12, *v13;
    uint64_t local_80;
    uint64_t local_78;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_141662ff0_33 *)a1->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            *(uint32_u *)(v4 + 44) = 0;
            v5 = v4 + 48;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 40) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 4) = 0;
            v7 = v4 + 8;
            v8 = *(ptr_u *)v7;
            if ((uint64_t)v2 + 16 + v3 != (uint64_t)v8 && v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v4 = 3;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 72;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) == v3) break;
        }
    }
    a1->f0x14_32 = 0;
    v9 = (void *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 16);
    v10 = (struct s_141662ff0_32 *)sub_144e8f430(v9, *(uint32_u *)&g_14999ed94);
    if (v10 == NULL) {
        return;
    }
    if (sub_144e8f430(v9, *(uint32_u *)&g_14999e52c) == 0) {
        return;
    }
    v11 = v10->f0x38_16;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_1416634e0_1 *)v10->f0x30_64;
    v13 = v12;
    do {
        v14 = a1->f0x14_32;
        if (v14 != a1->f0x10_32) {
            v15 = v14;
            v16 = (struct s_141662ff0_33 *)a1->f0x18_64;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            v16 = (struct s_141662ff0_33 *)sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 6));
            v18 = a1->f0x14_32;
            v19 = (struct s_141662ff0_33 *)a1->f0x18_64;
            if (v18 != 0) {
                local_78 = (uint64_t)v16;
                v20 = v16;
                v21 = v19;
                do {
                    if (v20 == NULL) goto continue_b21;
                    v22 = (void *)v20 + 16;
                    v20->f0x8_64 = (uint64_t)v22;
                    v20->f0x0_64 = 3;
                    v23 = v21->f0x4_32;
                    if (v23 != 0) {
                        if (v21->f0x0_32 <= 3) {
                            if (v23 > 3) {
                                local_80 = (uint64_t)v19;
                                v20->f0x8_64 = (uint64_t)v22;
                                v20->f0x0_32 = 3;
                                v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 3);
                                if (v24 == NULL) {
                                    v24 = v22;
                                }
                                v20->f0x8_64 = (uint64_t)v24;
                                v20->f0x0_32 = v23;
                                v25 = v21->f0x4_32;
                                if (v25 == 0) {
                                    v26 = 0;
                                    goto L_b16;
                                }
                                v27 = (void *)v21->f0x8_64;
                                v28 = v27 + ((uint64_t)v25 << 3);
                            } else {
                                v27 = (void *)v21->f0x8_64;
                                v24 = v22;
                                v28 = v27 + ((uint64_t)v23 << 3);
                            }
                            v29 = 0;
                            do {
                                v30 = v27 + v29;
                                v31 = v24 + v29;
                                *(uint32_u *)v31 = *(uint32_u *)v30;
                                *(uint8_t *)(v31 + 4) = *(uint8_t *)(v30 + 4);
                                v29 = v29 + 8;
                            } while ((uint64_t)v30 + 8 != (uint64_t)v28);
                            v26 = v21->f0x4_32;
                            v24 = (void *)v20->f0x8_64;
                        L_b16:
                            v20->f0x0_32 = v21->f0x0_32;
                            v21->f0x0_32 = 0;
                            v20->f0x4_32 = v26;
                            v21->f0x4_32 = 0;
                            if (v22 == v24) {
                                v32 = (void *)v21 + 8;
                                goto L_b17;
                            }
                            local_80 = (uint64_t)v19;
                            if (v24 != NULL) {
                                sub_144d9c130(v24);
                            }
                            v32 = (void *)v21 + 8;
                            goto L_b17;
                        }
                    }
                    v20->f0x0_32 = v21->f0x0_32;
                    v21->f0x0_32 = 0;
                    v20->f0x4_32 = v23;
                    v21->f0x4_32 = 0;
                    v32 = (void *)v21 + 8;
                L_b17:
                    v20->f0x8_64 = (uint64_t)v22;
                    v33 = (void *)v21 + 16;
                    v34 = (void *)v21->f0x8_64;
                    if (v33 != v34) {
                        v20->f0x8_64 = (uint64_t)v34;
                        *(ptr_u *)v32 = v33;
                    }
                    v21->f0x0_32 = 3;
                    *(uint128_u *)&v20->f0x28_32 = 0;
                    v35 = v21->f0x2c_32;
                    v36 = v21->f0x28_32;
                    if (((v36 != 0) | (v35 == 0)) != 1) {
                        sub_1427a3f40((void *)v20 + 40, v35);
                        v37 = v21->f0x2c_32;
                        v38 = (void *)v20->f0x30_64;
                        if (v37 == 0) {
                            v39 = 0;
                        } else {
                            v40 = (void *)v21->f0x30_64;
                            v41 = 0;
                            do {
                                v42 = v38 + v41;
                                if (v42 != NULL) {
                                    v43 = v40 + v41;
                                    *(uint32_u *)v42 = *(uint32_u *)v43;
                                    *(uint8_t *)(v42 + 4) = *(uint8_t *)(v43 + 4);
                                    *(uint32_u *)(v42 + 8) = *(uint32_u *)(v43 + 8);
                                }
                                v41 = v41 + 12;
                            } while (((uint64_t)v37 << 2) + ((uint64_t)v37 << 3) != v41);
                            v39 = v21->f0x2c_32;
                            v38 = (void *)v20->f0x30_64;
                        }
                        v20->f0x28_32 = v21->f0x28_32;
                        v21->f0x28_32 = 0;
                        v20->f0x2c_32 = v39;
                        v21->f0x2c_32 = 0;
                        if (v38 != NULL) {
                            sub_144d9c130(v38);
                        }
                    } else {
                        v20->f0x28_32 = v36;
                        v20->f0x2c_32 = v35;
                        v21->f0x2c_32 = 0;
                    }
                    v20->f0x30_64 = 0;
                    v20->f0x30_64 = v21->f0x30_64;
                    v21->f0x30_64 = 0;
                    v21->f0x28_32 = 0;
                    v44 = v21->f0x38_64;
                    v20->f0x3d_64 = v21->f0x3d_64;
                    v20->f0x38_64 = v44;
                continue_b21:
                    v21 = (void *)v21 + 72;
                    v20 = (void *)v20 + 72;
                } while ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)v18 * 72);
                v45 = 0;
                do {
                    v46 = (void *)v19 + v45;
                    *(uint32_u *)(v46 + 44) = 0;
                    v47 = v46 + 48;
                    v48 = *(uint64_u *)v47;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    *(uint32_u *)(v46 + 40) = 0;
                    *(uint64_u *)v47 = 0;
                    *(uint32_u *)(v46 + 4) = 0;
                    v49 = v46 + 8;
                    v50 = *(ptr_u *)v49;
                    if ((uint64_t)v19 + 16 + v45 != (uint64_t)v50 && v50 != NULL) {
                        sub_144d9c130(v50);
                    }
                    *(uint32_u *)v46 = 3;
                    *(uint64_u *)v49 = 0;
                    v45 = v45 + 72;
                } while (((uint64_t)v18 << 3) + ((uint64_t)v18 << 6) != v45);
                v19 = (struct s_141662ff0_33 *)a1->f0x18_64;
            }
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            a1->f0x18_64 = (uint64_t)v16;
            a1->f0x10_32 = v17;
            v15 = a1->f0x14_32;
        }
        a1->f0x14_32 = v15 + 1;
        if (v16 != NULL) {
            sub_1416634e0((void *)v16 + (uint64_t)(uint32_t)v15 * 72, v13, a2);
        }
        v13 = (void *)v13 + 24;
    } while ((uint64_t)v13 != (uint64_t)v12 + (uint64_t)v11 * 24);
    return;
}

struct s_1416634e0_0 *sub_1416634e0(struct s_1416634e0_0 *a1, struct s_1416634e0_1 *a2, struct s_141663670_2 *a3)
{
    uint16_t v1;
    struct s_1416634e0_32 *v2, *v3;
    uint32_t v4, v7, v8, v13;
    uint64_t v5, v6, v10, v14;
    void *v9, *v11, *v12, *v15;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 3;
    a1->f0x44_8 = 0;
    *(uint128_u *)&a1->f0x28_32 = 0;
    a1->f0x40_32 = a2->f0x10_32;
    a1->f0x38_64 = (uint64_t)a3;
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_1416634e0_32 *)a2->f0x0_64;
    v3 = v2;
    do {
        if (v3->f0x4_32 == 3) {
            v4 = a1->f0x2c_32;
            if (v4 != a1->f0x28_32) {
                v5 = v4;
                v6 = a1->f0x30_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
                v8 = a1->f0x2c_32;
                v9 = (void *)a1->f0x30_64;
                if (v8 != 0) {
                    v10 = 0;
                    do {
                        v11 = (void *)(v6 + v10);
                        if (v11 != NULL) {
                            v12 = v9 + v10;
                            *(uint32_u *)v11 = *(uint32_u *)v12;
                            *(uint8_t *)(v11 + 4) = *(uint8_t *)(v12 + 4);
                            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v12 + 8);
                        }
                        v10 = v10 + 12;
                    } while (((uint64_t)v8 << 2) + ((uint64_t)v8 << 3) != v10);
                    v9 = (void *)a1->f0x30_64;
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                a1->f0x30_64 = v6;
                a1->f0x28_32 = v7;
                v5 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v5 + 1;
            if (v6 != 0) {
                sub_141663730(v6 + (uint64_t)(uint32_t)v5 * 12, v3, a3);
            }
        } else {
            v13 = a1->f0x4_32;
            if (v13 == a1->f0x0_32) {
                sub_143b0fda0(a1, (v13 < 2 ? 1 : v13 >> 1) + v13);
                v14 = a1->f0x4_32;
            } else {
                v14 = v13;
            }
            v15 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v14 + 1;
            if (v15 != NULL) {
                sub_141663670(v15 + ((uint64_t)(uint32_t)v14 << 3), v3, a3);
            }
        }
        v3 = (void *)v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return a1;
}

struct s_141663670_0 *sub_141663670(struct s_141663670_0 *a1, struct s_141663670_1 *a2, struct s_141663670_2 *a3)
{
    uint32_t v1, v2, v5, v8;
    void *v3;
    uint64_t v4;
    struct s_141663670_32 *v6;
    struct s_141663670_34 *v7;

    a1->f0x0_32 = 0x1ffff;
    v1 = a2->f0x4_32;
    if (v1 > 2) {
        return a1;
    }
    a1->f0x4_8 = 2 - (uint8_t)v1;
    v2 = a3->f0x2c_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a3->f0x30_64;
    v4 = 0;
    v5 = a2->f0x0_32;
    do {
        v6 = *(ptr_u *)(v3 + v4);
        if (*(uint32_u *)(v6->f0xe0_64 + 272) == v5) {
            v7 = *(ptr_u *)&g_14a9ec958;
            v8 = (uint32_t)(((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            sub_145043650(v6, a1->f0x4_8 == 0, a3);
            v5 = a2->f0x0_32;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return a1;
}

struct s_141663730_0 *sub_141663730(struct s_141663730_0 *a1, void *a2, struct s_141663730_2 *a3)
{
    uint32_t v1, v3, v7, v10, v11;
    void *v2, *v12;
    uint64_t v4;
    struct s_141663730_32 *v5;
    struct s_141663730_34 *v6;
    struct s_141663730_35 *v8;
    struct s_141663730_36 *v9;
    uint8_t local_54[4];
    uint8_t local_50[12];
    uint8_t local_40[32];

    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_32 = 0x1ffff;
    v1 = a3->f0x2c_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a3->f0x30_64;
    v3 = *(uint32_u *)a2;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (*(uint32_u *)(v5->f0xe0_64 + 272) == v3) break;
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) {
            return a1;
        }
    }
    v6 = *(ptr_u *)&g_14a9ec958;
    v7 = (uint32_t)(((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    sub_145043650(v5, 0, a3);
    *(uint32_u *)local_54 = 0;
    v8 = (struct s_141663730_35 *)sub_1453d2e90(a3->f0x3c_32, a3->f0x40_64, v5, local_54);
    if (v8 != NULL) {
        v9 = *(ptr_u *)&g_14a9ec960;
        v10 = (uint32_t)(((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        a1->f0x4_8 = *(uint8_t *)local_54;
        v11 = v8->f0xf4_32;
        v12 = (void *)sub_144e3bfa0(v8);
        if (sub_144e8f430(v12, *(uint32_u *)&g_1492d7a14) == 0) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_143b0fe30;
            *(ptr_u *)local_50 = v8;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_50[8] = v11;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return a1;
}
