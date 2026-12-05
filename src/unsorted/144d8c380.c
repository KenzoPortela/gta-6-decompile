#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d8c380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14005c700.h"
#include "unsorted/140095400.h"
#include "unsorted/1400fe2b0.h"
#include "unsorted/140118050.h"
#include "unsorted/14497ebd0.h"

void sub_144d8c380(struct s_144d8c380_0 *a1)
{
    int32_t v1, v2, v6, v10, v12, v17, v18, v23, v26, v29, v33, v36;
    bool v3, v8;
    uint8_t v4;
    uint32_t v5, v21, v31;
    struct s_144d8c380_32 *v7;
    void *v9, *v13, *v14, *v24, *v28, *v34;
    int64_t v11, v15, v16, v20, v25, v30, v35, v38;
    uint64_t v19, v22, v27, v32, v37, v39;

    v1 = a1->f0x1ec_32;
    v2 = a1->f0x1f0_32;
    v3 = v1 == 0;
    if (v3) {
        v4 = v2 != 0;
    } else {
        v4 = (a1->f0x190_32 != 1) | ((v2 > 63) | (v1 > v2));
    }
    v5 = a1->f0x1f4_32;
    v6 = a1->f0x1f8_32;
    v7 = (struct s_144d8c380_32 *)a1->f0x230_64;
    v8 = (uint32_t)v6 != v5 - 1;
    if (v6 <= 13) {
        if (((v5 != 0) & v8) == 0 && v4 == 0) goto L_b7;
    }
    v9 = (void *)a1->f0x0_64;
    *(uint32_u *)(v9 + 40) = 16;
    *(uint32_u *)(v9 + 44) = v1;
    *(uint32_u *)(a1->f0x0_64 + 48) = a1->f0x1f0_32;
    *(uint32_u *)(a1->f0x0_64 + 52) = a1->f0x1f4_32;
    *(uint32_u *)(a1->f0x0_64 + 56) = a1->f0x1f8_32;
    VCALL(a1, 0)(a1, v8, (uint32_t)v6);
L_b7:
    v10 = a1->f0x190_32;
    if (v10 < 1) {
        v11 = (uint32_t)v10;
    } else if (v3) {
        v12 = a1->f0x1f0_32;
        if ((int32_t)a1->f0x1ec_32 > v12) {
            v7->f0x8_64 = a1->f0x1f4_32 == 0 ? (uint64_t)sub_144d8c6e0 : (uint64_t)sub_144d8c8f0;
            v13 = (void *)a1 + 408;
            v14 = (void *)v7 + 56;
            goto L_b35;
        }
        v15 = (uint32_t)v12;
        v16 = 0;
        v11 = (uint32_t)v10;
        do {
            v17 = a1->f0x1ec_32;
            if (v17 > (int32_t)v15) goto continue_b28;
            v18 = *(uint32_u *)(*(uint64_u *)((void *)a1 + (v16 << 3) + 408) + 4);
            v19 = ((int64_t)v18 << 8) + a1->f0xb0_64;
            v20 = (int64_t)v17 - 1;
            v21 = v17;
            do {
                v22 = v19 + (v20 << 2) + 4;
                v23 = *(uint32_u *)v22;
                if (a1->f0x1f4_32 != (uint32_t)(~(v23 >> 31) & v23)) {
                    v24 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v24 + 40) = 115;
                    *(uint32_u *)(v24 + 44) = v18;
                    *(uint32_u *)(a1->f0x0_64 + 48) = v21;
                    VCALL(a1, 1)(a1, 0xffffffff);
                }
                *(uint32_u *)v22 = a1->f0x1f8_32;
                v20 = v20 + 1;
                v15 = (int32_t)a1->f0x1f0_32;
                v21 = v21 + 1;
            } while (v20 < v15);
            v11 = a1->f0x190_32;
        continue_b28:
            v16 = v16 + 1;
        } while (v16 < (int32_t)v11);
    } else {
        v25 = 0;
        do {
            v26 = *(uint32_u *)(*(uint64_u *)((void *)a1 + (v25 << 3) + 408) + 4);
            v27 = a1->f0xb0_64 + ((int64_t)v26 << 8);
            if (*(int32_u *)v27 <= -1) {
                v28 = (void *)a1->f0x0_64;
                *(uint32_u *)(v28 + 40) = 115;
                *(uint32_u *)(v28 + 44) = v26;
                *(uint32_u *)(a1->f0x0_64 + 48) = 0;
                VCALL(a1, 1)(a1, 0xffffffff);
            }
            v29 = a1->f0x1ec_32;
            if (v29 > (int32_t)a1->f0x1f0_32) goto continue_b17;
            v30 = (int64_t)v29 - 1;
            v31 = v29;
            do {
                v32 = v27 + (v30 << 2) + 4;
                v33 = *(uint32_u *)v32;
                if (a1->f0x1f4_32 != (uint32_t)(~(v33 >> 31) & v33)) {
                    v34 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v34 + 40) = 115;
                    *(uint32_u *)(v34 + 44) = v26;
                    *(uint32_u *)(a1->f0x0_64 + 48) = v31;
                    VCALL(a1, 1)(a1, 0xffffffff);
                }
                *(uint32_u *)v32 = a1->f0x1f8_32;
                v30 = v30 + 1;
                v31 = v31 + 1;
            } while (v30 < (int32_t)a1->f0x1f0_32);
        continue_b17:
            v11 = (int32_t)a1->f0x190_32;
            v25 = v25 + 1;
        } while (v25 < v11);
    }
    v7->f0x8_64 = a1->f0x1f4_32 == 0 ? (v3 ? (uint64_t)sub_144d8c6e0 : (uint64_t)sub_144d8c9f0) : (v3 ? (uint64_t)sub_144d8c8f0 : (uint64_t)sub_144d8cc40);
    if ((int32_t)v11 >= 1) {
        v14 = (void *)v7 + 56;
        if (!v3) {
            v35 = 0;
            do {
                v36 = *(uint32_u *)(*(uint64_u *)((void *)a1 + (v35 << 3) + 408) + 24);
                v37 = (int64_t)v36 << 3;
                sub_144d8d330(a1, 0, (uint32_t)v36, v14 + v37);
                v7->f0x58_64 = *(uint64_u *)((void *)v7 + v37 + 56);
                *(uint32_u *)((void *)v7 + (v35 << 2) + 36) = 0;
                v35 = v35 + 1;
            } while (v35 < (int32_t)a1->f0x190_32);
            goto L_b39;
        }
        v13 = (void *)a1 + 408;
    L_b35:
        v38 = 0;
        do {
            if (a1->f0x1f4_32 == 0) {
                v39 = *(int32_u *)(*(uint64_u *)(v13 + (v38 << 3)) + 20);
                sub_144d8d330(a1, 1, v39, v14 + (v39 << 3));
            }
            *(uint32_u *)((void *)v7 + 36 + (v38 << 2)) = 0;
            v38 = v38 + 1;
        } while (v38 < (int32_t)a1->f0x190_32);
    }
L_b39:
    v7->f0x1c_64 = 0;
    v7->f0x18_32 = 0;
    v7->f0x10_8 = 0;
    v7->f0x34_32 = a1->f0x15c_32;
    return;
}

int32_t sub_144d8c6e0(struct s_144d8c6e0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v15, v17, v18, v23;
    struct s_144d8c6e0_32 *v2;
    struct s_144d8c6e0_33 *v3;
    uint64_t v4, v5, v6, v10, v14, v21, v22;
    int64_t v7, v9;
    void *v8, *v11;
    struct s_144d8dbf0_3 *v12;
    int32_t v13, v16, v19, v20;
    uint8_t v24;
    uint8_t local_a8[48];
    uint8_t local_78[52];

    v1 = a1->f0x15c_32;
    v2 = (struct s_144d8c6e0_32 *)a1->f0x230_64;
    *(uint32_u *)&local_a8[44] = a1->f0x1f8_32;
    if (v1 != 0 && v2->f0x34_32 == 0) {
        if ((uint8_t)sub_144d8d2a0(a1) == 0) {
            return 0;
        }
    }
    if (v2->f0x10_8 != 0) {
        v2->f0x34_32 = v2->f0x34_32 - 1;
        return (rbp & 0xffffffffffffff00) | 1;
    }
    *(ptr_u *)&local_78[24] = a1;
    v3 = (struct s_144d8c6e0_33 *)a1->f0x28_64;
    v4 = v3->f0x0_64;
    *(uint64_u *)local_78 = v4;
    v5 = v3->f0x8_64;
    *(uint64_u *)&local_78[8] = v5;
    v6 = v2->f0x18_32;
    v7 = v2->f0x1c_32;
    *(uint32_u *)&local_78[48] = v2->f0x30_32;
    v8 = (void *)v2 + 32;
    *(uint128_t *)&local_78[32] = *(uint128_u *)v8;
    if ((int32_t)a1->f0x1c0_32 >= 1) {
        v9 = 0;
        do {
            v10 = *(int32_u *)((void *)a1 + (v9 << 2) + 452);
            v11 = *(ptr_u *)(a2 + (v9 << 3));
            v12 = *(ptr_u *)((void *)v2 + ((int64_t)*(int32_u *)(*(uint64_u *)((void *)a1 + (v10 << 3) + 408) + 20) << 3) + 56);
            if ((int32_t)v7 <= 7) {
                if ((uint8_t)sub_144d8dac0(local_78, v6, v7, 0) == 0) {
                    return 0;
                }
                v6 = *(uint32_u *)&local_78[16];
                v13 = *(uint32_u *)&local_78[20];
                if (v13 <= 7) {
                    *(uint32_u *)&local_a8[32] = 1;
                    v7 = (uint32_t)v13;
                    goto L_b13;
                }
                v7 = (uint32_t)v13;
            }
            v14 = (uint8_t)((int32_t)v6 >> ((uint8_t)(v7 - 8) & 0x1f));
            v15 = *(uint32_u *)((void *)v12 + (v14 << 2) + 152);
            if (v15 != 0) {
                rbp = *(uint8_t *)((void *)v12 + v14 + 1176);
                v7 = (uint32_t)v7 - v15;
                goto L_b15;
            }
            *(uint32_u *)&local_a8[32] = 9;
        L_b13:
            v16 = (uint32_t)sub_144d8dbf0(local_78, v6, v7, v12, *(uint32_u *)&local_a8[32]);
            if (v16 < 0) {
                return 0;
            }
            rbp = (uint32_t)v16;
            v7 = *(uint32_u *)&local_78[20];
            v6 = *(uint32_u *)&local_78[16];
        L_b15:
            if ((uint32_t)rbp == 0) {
                v17 = 0;
            } else {
                if ((int32_t)v7 < (int32_t)rbp) {
                    if ((uint8_t)sub_144d8dac0(local_78, v6, v7, (uint32_t)rbp) == 0) {
                        return 0;
                    }
                    v7 = *(uint32_u *)&local_78[20];
                    v6 = *(uint32_u *)&local_78[16];
                }
                v18 = (uint32_t)v7 - (uint32_t)rbp;
                v19 = (int32_t)v6 >> ((uint8_t)v18 & 0x1f);
                v20 = (uint8_t)rbp > 31 ? (uint32_t)v19 : v19 & (shl32(1, (uint8_t)rbp) - 1);
                v21 = (uint64_t)(uint32_t)rbp << 2;
                if (v20 >= *(int32_u *)(g_14674ae80 + v21)) {
                    v17 = v20;
                    v7 = v18;
                } else {
                    v17 = v20 + *(uint32_u *)(g_14674aec0 + v21);
                    v7 = v18;
                }
            }
            v22 = (uint64_t)local_a8 + (v10 << 2) + 84;
            v23 = v17 + *(uint32_u *)v22;
            v24 = *(uint32_u *)&local_a8[44];
            v9 = v9 + 1;
            *(uint32_u *)v22 = v23;
            *(uint16_u *)v11 = v23 << (v24 & 0x1f);
        } while (v9 < (int32_t)a1->f0x1c0_32);
        v4 = *(uint64_u *)local_78;
        v3 = (struct s_144d8c6e0_33 *)a1->f0x28_64;
        v5 = *(uint64_u *)&local_78[8];
    }
    v3->f0x0_64 = v4;
    v3->f0x8_64 = v5;
    v2->f0x18_32 = v6;
    v2->f0x1c_32 = v7;
    v2->f0x30_32 = *(uint32_u *)&local_78[48];
    *(uint128_u *)v8 = *(uint128_t *)&local_78[32];
    v2->f0x34_32 = v2->f0x34_32 - 1;
    return (rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_144d8c8f0(struct s_144d8c8f0_0 *a1, void *a2)
{
    struct s_144d8c8f0_32 *v1;
    uint8_t v2;
    struct s_144d8c8f0_33 *v3;
    uint64_t v4, v5, v6;
    int64_t v7, v8;
    void *v9;
    uint32_t v10;
    uint8_t local_58[32];

    v1 = (struct s_144d8c8f0_32 *)a1->f0x230_64;
    v2 = a1->f0x1f8_8;
    if (a1->f0x15c_32 != 0 && v1->f0x34_32 == 0) {
        if ((uint8_t)sub_144d8d2a0(a1) == 0) {
            return 0;
        }
    }
    *(ptr_u *)&local_58[24] = a1;
    v3 = (struct s_144d8c8f0_33 *)a1->f0x28_64;
    v4 = v3->f0x0_64;
    *(uint64_u *)local_58 = v4;
    v5 = v3->f0x8_64;
    *(uint64_u *)&local_58[8] = v5;
    v6 = v1->f0x18_32;
    v7 = v1->f0x1c_32;
    if ((int32_t)a1->f0x1c0_32 >= 1) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(a2 + (v8 << 3));
            if ((int32_t)v7 <= 0) {
                if ((uint8_t)sub_144d8dac0(local_58, v6, v7, 1) == 0) {
                    return 0;
                }
                v7 = *(uint32_u *)&local_58[20];
                v6 = *(uint32_u *)&local_58[16];
            }
            v10 = (uint32_t)v7 - 1;
            if (((uint32_t)v6 >> (v10 & 0x1f)) & 1) {
                *(uint16_u *)v9 = *(uint16_u *)v9 | (uint16_t)((uint32_t)1 << (v2 & 0x1f));
            }
            v8 = v8 + 1;
            v7 = v10;
        } while (v8 < (int32_t)a1->f0x1c0_32);
        v4 = *(uint64_u *)local_58;
        v3 = (struct s_144d8c8f0_33 *)a1->f0x28_64;
        v5 = *(uint64_u *)&local_58[8];
        v7 = v10;
    }
    v3->f0x0_64 = v4;
    v3->f0x8_64 = v5;
    v1->f0x18_32 = v6;
    v1->f0x1c_32 = v7;
    v1->f0x34_32 = v1->f0x34_32 - 1;
    return 1;
}

int32_t sub_144d8c9f0(struct s_144d8c9f0_0 *a1, void *a2)
{
    int64_t rbp;
    struct s_144d8c9f0_32 *v1;
    int32_t v2, v8, v12, v16, v17, v23, v26;
    uint8_t v3;
    uint32_t v4, v9, v11, v14, v18, v19, v20, v22, v25;
    struct s_144d8c9f0_33 *v5, *v27;
    uint64_t v6, v13, v15, v21, v24;
    int64_t v7;
    struct s_144d8dbf0_3 *v10;
    uint32_t local_78;
    uint8_t local_68[40];

    v1 = (struct s_144d8c9f0_32 *)a1->f0x230_64;
    v2 = a1->f0x1f0_32;
    v3 = a1->f0x1f8_32;
    if (a1->f0x15c_32 != 0 && v1->f0x34_32 == 0) {
        if ((uint8_t)sub_144d8d2a0(a1) == 0) {
            return 0;
        }
    }
    if (v1->f0x10_8 != 0) {
        v1->f0x34_32 = v1->f0x34_32 - 1;
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    v4 = v1->f0x20_32;
    if (v4 == 0) {
        *(ptr_u *)&local_68[24] = a1;
        v5 = (struct s_144d8c9f0_33 *)a1->f0x28_64;
        *(uint64_u *)local_68 = v5->f0x0_64;
        *(uint64_u *)&local_68[8] = v5->f0x8_64;
        v6 = v1->f0x18_32;
        v7 = v1->f0x1c_32;
        v8 = a1->f0x1ec_32;
        if (v8 > v2) {
            v9 = 0;
        } else {
            v10 = (struct s_144d8dbf0_3 *)v1->f0x58_64;
            *(uint64_u *)&local_68[32] = *(uint64_u *)a2;
            v11 = v8;
            do {
                if ((int32_t)v7 <= 7) {
                    if ((uint8_t)sub_144d8dac0(local_68, v6, v7, 0) == 0) {
                        return 0;
                    }
                    v6 = *(uint32_u *)&local_68[16];
                    v12 = *(uint32_u *)&local_68[20];
                    if (v12 <= 7) {
                        local_78 = 1;
                        v7 = (uint32_t)v12;
                        goto L_b15;
                    }
                    v7 = (uint32_t)v12;
                }
                v13 = (uint8_t)((int32_t)v6 >> ((uint8_t)(v7 - 8) & 0x1f));
                v14 = *(uint32_u *)((void *)v10 + (v13 << 2) + 152);
                if (v14 != 0) {
                    v15 = *(uint8_t *)((void *)v10 + v13 + 1176);
                    v7 = (uint32_t)v7 - v14;
                    goto L_b17;
                }
                local_78 = 9;
            L_b15:
                v15 = sub_144d8dbf0(local_68, v6, v7, v10, local_78);
                if ((int32_t)v15 < 0) {
                    return 0;
                }
                v7 = *(uint32_u *)&local_68[20];
                v6 = *(uint32_u *)&local_68[16];
            L_b17:
                v16 = (uint32_t)v15 >> 4;
                v17 = (uint32_t)v15 & 0xf;
                if (v17 == 0) {
                    if (v16 != 15) {
                        v18 = (uint32_t)1 << ((uint8_t)(v15 >> 4) & 0x1f);
                        if ((uint32_t)v15 < 16) {
                            v19 = v18;
                        } else {
                            if ((int32_t)v7 < v16) {
                                if ((uint8_t)sub_144d8dac0(local_68, v6, v7, (uint32_t)v16) == 0) {
                                    return 0;
                                }
                                v7 = *(uint32_u *)&local_68[20];
                                v6 = *(uint32_u *)&local_68[16];
                            }
                            v20 = (uint32_t)v7 - v16;
                            v19 = ((v18 - 1) & ((int32_t)v6 >> ((uint8_t)v20 & 0x1f))) + v18;
                            v7 = v20;
                        }
                        v9 = v19 - 1;
                        rbp = (uint32_t)v17;
                        goto L_b34;
                    }
                    v21 = v11 + 15;
                } else {
                    if ((int32_t)v7 < v17) {
                        if ((uint8_t)sub_144d8dac0(local_68, v6, v7, (uint32_t)v17) == 0) {
                            return 0;
                        }
                        v7 = *(uint32_u *)&local_68[20];
                        v6 = *(uint32_u *)&local_68[16];
                    }
                    v22 = (uint32_t)v7 - v17;
                    v23 = ((int32_t)v6 >> ((uint8_t)v22 & 0x1f)) & (shl32(1, (uint8_t)v17) - 1);
                    v24 = (uint64_t)(uint32_t)v17 << 2;
                    if (v23 >= *(int32_u *)(g_14674ae80 + v24)) {
                        v25 = v23;
                    } else {
                        v25 = v23 + *(uint32_u *)(g_14674aec0 + v24);
                    }
                    v26 = v16 + v11;
                    *(uint16_u *)(*(uint64_u *)&local_68[32] + ((int64_t)*(int32_u *)(g_14674af00 + ((int64_t)v26 << 2)) << 1)) = v25 << (v3 & 0x1f);
                    v21 = (uint32_t)v26;
                    v7 = v22;
                }
                v11 = v21 + 1;
            } while ((int32_t)v21 < v2);
            v9 = 0;
            rbp = (uint32_t)v17;
        }
    L_b34:
        v27 = (struct s_144d8c9f0_33 *)a1->f0x28_64;
        v27->f0x0_64 = *(uint64_u *)local_68;
        v27->f0x8_64 = *(uint64_u *)&local_68[8];
        v1->f0x18_32 = v6;
        v1->f0x1c_32 = v7;
    } else {
        v9 = v4 - 1;
    }
    v1->f0x20_32 = v9;
    v1->f0x34_32 = v1->f0x34_32 - 1;
    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_144d8cc40(struct s_144d8cc40_0 *a1, void *a2)
{
    uint64_t rax;
    struct s_144d8cc40_32 *v1;
    int32_t v2, v9, v14, v15, v19, v29, v35;
    uint8_t v3, v5;
    struct s_144d8cc40_33 *v4;
    uint64_t v6, v10, v11, v13, v16, v18, v22, v31, v37, v41, v43, v49, v50, v53, v54, v56, v58, v59;
    uint32_t v7, v17, v20, v21, v23, v26, v32, v34, v36, v39;
    void *v8, *v24, *v25, *v28, *v30, *v38;
    struct s_144d8dbf0_3 *v12;
    int64_t v27;
    int16_t v33, v40;
    struct s_144d8cc40_35 *v42;
    uint128_t v44, v47;
    v256_t v45, v46, v48, v51, v52, v55, v57, v60, v61;
    uint8_t local_218[48];
    uint8_t local_1e8[80];

    v1 = (struct s_144d8cc40_32 *)a1->f0x230_64;
    v2 = a1->f0x1f0_32;
    v3 = a1->f0x1f8_8;
    if (a1->f0x15c_32 != 0 && v1->f0x34_32 == 0) {
        rax = sub_144d8d2a0(a1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    if (v1->f0x10_8 != 0) {
        v1->f0x34_32 = v1->f0x34_32 - 1;
        return 1;
    }
    *(ptr_u *)&local_1e8[24] = a1;
    *(ptr_u *)&local_1e8[56] = a1;
    *(ptr_u *)&local_1e8[64] = v1;
    v4 = (struct s_144d8cc40_33 *)a1->f0x28_64;
    v5 = v3 & 0x1f;
    v6 = shl32(1, v5);
    *(uint64_u *)&local_1e8[48] = shl32(0xffffffff, v5);
    *(uint64_u *)&local_218[40] = v6;
    *(uint64_u *)local_1e8 = v4->f0x0_64;
    *(uint64_u *)&local_1e8[8] = v4->f0x8_64;
    v7 = v1->f0x20_32;
    v8 = *(ptr_u *)a2;
    v9 = a1->f0x1ec_32;
    v10 = v1->f0x18_32;
    v11 = v1->f0x1c_32;
    if (((v9 > v2) | (v7 != 0)) == 0) {
        v12 = (struct s_144d8dbf0_3 *)v1->f0x58_64;
        *(ptr_u *)&local_1e8[72] = v12;
        v13 = 0;
        v14 = v9;
        for (;;) {
            if ((int32_t)v11 <= 7) {
                if ((uint8_t)sub_144d8dac0(local_1e8, v10, (uint32_t)v11, 0) == 0) goto L_b56;
                v10 = *(uint32_u *)&local_1e8[16];
                v15 = *(uint32_u *)&local_1e8[20];
                if (v15 <= 7) {
                    *(uint32_u *)&local_218[32] = 1;
                    v11 = (uint32_t)v15;
                    goto L_b28;
                }
                v11 = (uint32_t)v15;
                v4 = (struct s_144d8cc40_33 *)__clobbered_r8;
                v6 = *(uint64_u *)&local_218[40];
            }
            v16 = (uint8_t)((int32_t)v10 >> ((uint8_t)(v11 - 8) & 0x1f));
            v17 = *(uint32_u *)((void *)v12 + (v16 << 2) + 152);
            if (v17 != 0) {
                v18 = *(uint8_t *)((void *)v12 + v16 + 1176);
                v11 = (uint32_t)v11 - v17;
                goto L_b30;
            }
            *(uint32_u *)&local_218[32] = 9;
        L_b28:
            v18 = sub_144d8dbf0(local_1e8, v10, (uint32_t)v11, v12, *(uint32_u *)&local_218[32]);
            v6 = *(uint64_u *)&local_218[40];
            if ((int32_t)v18 < 0) goto L_b56;
            v10 = *(uint32_u *)&local_1e8[16];
            v4 = (struct s_144d8cc40_33 *)__clobbered_r8;
            v11 = *(uint32_u *)&local_1e8[20];
        L_b30:
            *(uint64_u *)&local_1e8[40] = v13;
            v19 = (uint32_t)v18 >> 4;
            v20 = (uint32_t)v18 & 0xf;
            if (v20 == 0) {
                *(uint32_u *)&local_1e8[32] = 0;
                if (v19 != 15) {
                    v21 = (uint32_t)1 << ((uint8_t)(v18 >> 4) & 0x1f);
                    if ((uint32_t)v18 < 16) {
                        v22 = v21;
                        break;
                    }
                    if ((int32_t)v11 < v19) {
                        if ((uint8_t)sub_144d8dac0(local_1e8, v10, (uint32_t)v11, (uint32_t)v19) == 0) goto L_b56;
                        v11 = *(uint32_u *)&local_1e8[20];
                        v10 = *(uint32_u *)&local_1e8[16];
                        v6 = *(uint64_u *)&local_218[40];
                    }
                    v23 = (uint32_t)v11 - v19;
                    v22 = ((v21 - 1) & ((int32_t)v10 >> ((uint8_t)v23 & 0x1f))) + v21;
                    v11 = v23;
                    break;
                }
            } else {
                if (v20 != 1) {
                    v24 = *(ptr_u *)&local_1e8[56];
                    v25 = *(ptr_u *)v24;
                    *(uint32_u *)(v25 + 40) = 118;
                    VTCALL(v25, 1)(v24, 0xffffffff, v4, v6);
                    v10 = (uint32_t)v10;
                    v6 = *(uint64_u *)&local_218[40];
                }
                if ((int32_t)v11 <= 0) {
                    if ((uint8_t)sub_144d8dac0(local_1e8, v10, (uint32_t)v11, 1) == 0) goto L_b56;
                    v11 = *(uint32_u *)&local_1e8[20];
                    v6 = *(uint64_u *)&local_218[40];
                    v10 = *(uint32_u *)&local_1e8[16];
                }
                v26 = (uint32_t)v11 - 1;
                *(uint32_u *)&local_1e8[32] = ((uint32_t)v10 >> (v26 & 0x1f)) & 1 ? (uint32_t)v6 : *(uint32_u *)&local_1e8[48];
                v11 = v26;
            }
            v27 = v14;
            v28 = (void *)g_14674af00 + (v27 << 2);
            v29 = v19;
            for (;;) {
                v30 = v8 + ((int64_t)*(int32_u *)v28 << 1);
                if (*(uint16_u *)v30 == 0) {
                    if (v29 < 1) {
                        v31 = (uint32_t)v27;
                        break;
                    }
                    v29 = v29 - 1;
                } else {
                    if ((int32_t)v11 <= 0) {
                        if ((uint8_t)sub_144d8dac0(local_1e8, v10, (uint32_t)v11, 1) == 0) {
                            v13 = *(uint64_u *)&local_1e8[40];
                            goto L_b56;
                        }
                        v11 = *(uint32_u *)&local_1e8[20];
                        v10 = *(uint32_u *)&local_1e8[16];
                        v6 = *(uint64_u *)&local_218[40];
                    }
                    v32 = (uint32_t)v11 - 1;
                    if (!(((uint32_t)v10 >> (v32 & 0x1f)) & 1)) {
                        v11 = v32;
                        goto continue_b48;
                    }
                    v33 = *(uint16_u *)v30;
                    if (((uint32_t)v6 & v33) != 0) {
                        v11 = v32;
                    } else {
                        *(uint16_u *)v30 = (v33 < 0 ? *(uint32_u *)&local_1e8[48] : (uint32_t)v6) + v33;
                        v11 = v32;
                    }
                }
            continue_b48:
                if (v27 >= v2) {
                    v31 = (uint32_t)((v14 > v2 ? v14 : v2) + 1);
                    break;
                }
                v28 = v28 + 4;
                v27 = v27 + 1;
            }
            v34 = *(uint32_u *)&local_1e8[32];
            v13 = *(uint64_u *)&local_1e8[40];
            v12 = *(ptr_u *)&local_1e8[72];
            if (v34 != 0) {
                v35 = *(uint32_u *)(g_14674af00 + ((int64_t)(int32_t)v31 << 2));
                *(uint16_u *)(v8 + ((int64_t)v35 << 1)) = v34;
                *(uint32_u *)(local_218 + ((int64_t)(int32_t)v13 << 2) + 128) = v35;
                v13 = (uint32_t)v13 + 1;
            }
            if ((int32_t)v31 >= v2) {
                v36 = 0;
                goto L_b17;
            }
            v4 = (struct s_144d8cc40_33 *)(uint64_t)v34;
            v14 = v31 + 1;
        }
    } else {
        if (v7 == 0) {
            v36 = 0;
            goto L_b17;
        }
        v22 = v7;
        v14 = v9;
        v13 = 0;
    }
    *(uint64_u *)&local_1e8[32] = v22;
    if (v14 <= v2) {
        *(uint64_u *)&local_1e8[40] = v13;
        v37 = 0;
        do {
            v38 = v8 + ((int64_t)*(int32_u *)(g_14674af00 + (((int64_t)v14 << 2) + (v37 << 2))) << 1);
            if (*(uint16_u *)v38 == 0) goto continue_b15;
            if ((int32_t)v11 <= 0) {
                if ((uint8_t)sub_144d8dac0(local_1e8, v10, (uint32_t)v11, 1) == 0) {
                    v13 = *(uint64_u *)&local_1e8[40];
                    goto L_b56;
                }
                v11 = *(uint32_u *)&local_1e8[20];
                v10 = *(uint32_u *)&local_1e8[16];
                v6 = *(uint64_u *)&local_218[40];
            }
            v39 = (uint32_t)v11 - 1;
            if (!(((uint32_t)v10 >> (v39 & 0x1f)) & 1)) {
                v11 = v39;
                goto continue_b15;
            }
            v40 = *(uint16_u *)v38;
            v41 = (uint32_t)v40;
            if (((uint32_t)v6 & v40) != 0) {
                v11 = v39;
            } else {
                *(uint16_u *)v38 = v40 < 0 ? (uint32_t)(*(uint64_u *)&local_1e8[48] + (v41 << 1)) : (uint32_t)(v41 + v6);
                v11 = v39;
            }
        continue_b15:
            v37 = v37 + 1;
        } while ((uint32_t)(v2 - v14 + 1) != (uint32_t)v37);
    }
    v36 = (uint32_t)*(uint64_u *)&local_1e8[32] - 1;
L_b17:
    v1 = *(ptr_u *)&local_1e8[64];
    v42 = *(ptr_u *)(*(uint64_u *)&local_1e8[56] + 40);
    v42->f0x0_64 = *(uint64_u *)local_1e8;
    rax = *(uint64_u *)&local_1e8[8];
    v42->f0x8_64 = rax;
    v1->f0x18_32 = v10;
    v1->f0x1c_32 = v11;
    v1->f0x20_32 = v36;
    v1->f0x34_32 = v1->f0x34_32 - 1;
    return 1;
L_b56:
    if ((int32_t)v13 < 1) {
        return 0;
    }
    v43 = (uint32_t)v13;
    v44 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v45 = zext256_64(v43 - 1);
    v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
    v47 = trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000);
    v48 = xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v49 = 0;
    v50 = (uint64_t)local_218 + (v43 << 2) + 124;
    for (;;) {
        v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
        v52 = or256(v51, v256(0x3, 0x2, 0x1, 0x0));
        v53 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
        v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v44);
        if (((uint8_t)v54 & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)v50 << 1)) = 0;
        }
        if (((uint8_t)(v54 >> 16) & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 4) << 1)) = 0;
        }
        v55 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
        v56 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v44);
        if (((uint8_t)v56 & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 8) << 1)) = 0;
        }
        if (((uint8_t)(v56 >> 16) & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 12) << 1)) = 0;
        }
        v57 = or256(v51, v256(0x7, 0x6, 0x5, 0x4));
        v58 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
        v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v44);
        if (((uint8_t)(v59 >> 32) & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 16) << 1)) = 0;
        }
        if (((uint8_t)(v59 >> 48) & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 20) << 1)) = 0;
        }
        v60 = v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
        v61 = concat256_128(v_truncsats32to16x8(v60), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v44) >> 32) & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 24) << 1)) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v44) >> 48) & 1) != 0) {
            *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(v50 - 28) << 1)) = 0;
        }
        v49 = v49 + 8;
        if ((((uint32_t)v13 + 7) & 0xfffffff8) == v49) {
            return 0;
        }
        v50 = v50 - 32;
    }
}

int8_t sub_144d8d2a0(struct s_144d8d2a0_0 *a1)
{
    struct s_144d8d2a0_32 *v1;
    void *v2, *v4;
    int32_t v3;
    uint8_t v5;
    int64_t v6;
    uint32_t v7;

    v1 = (struct s_144d8d2a0_32 *)a1->f0x230_64;
    v2 = (void *)a1->f0x228_64;
    v3 = (int32_t)v1->f0x1c_32 / 8;
    v4 = v2 + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + v3;
    v1->f0x1c_32 = 0;
    if ((uint8_t)VTCALL(v2, 2)(a1, (uint32_t)v3)   == 0) {
        v5 = 0;
    } else {
        if ((int32_t)a1->f0x190_32 >= 1) {
            v6 = 0;
            do {
                *(uint32_u *)((void *)v1 + (v6 << 2) + 36) = 0;
                v6 = v6 + 1;
            } while (v6 < (int32_t)a1->f0x190_32);
        }
        v1->f0x20_32 = 0;
        v7 = a1->f0x15c_32;
        v1->f0x34_32 = v7;
        v5 = 1;
        if (a1->f0x1fc_32 == 0) {
            v1->f0x10_8 = 0;
        }
    }
    return v5;
}

void sub_144d8d330(void *a1, uint8_t a2, uint32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v9, *v16, *v24, *v25, *v26, *v32, *v38, *v42, *v44, *v45, *v49, *v51, *v52, *v56,
        *v58, *v59, *v63, *v65, *v66, *v70, *v72, *v73, *v79;
    struct s_144d8d330_32 *v4;
    uint64_t v5, v6, v13, v17, v19, v20, v21, v23, v27, v28, v29, v34, v35, v41, v43, v48, v50, v55, v57,
        v62, v64, v69, v71, v74, v75, v76, v77, v78;
    uint8_t v7, v18, v33;
    int32_t v8, v14;
    int8_t v10;
    uint32_t v11, v12, v15, v22, v30, v31, v36, v37, v39, v40, v46, v47, v53, v54, v60, v61, v67, v68;
    uint8_t local_588[49];

    if (a3 >= 4) {
        v1 = *(ptr_u *)a1;
        *(uint32_u *)(v1 + 40) = 50;
        *(uint32_u *)(v1 + 44) = a3;
        VCALL(a1, 0)(a1);
    }
    v2 = *(ptr_u *)(a1 + ((uint32_t)(a2 == 0) << 5) + ((int64_t)(int32_t)a3 << 3) + 216);
    if (v2 == NULL) {
        v3 = *(ptr_u *)a1;
        *(uint32_u *)(v3 + 40) = 50;
        *(uint32_u *)(v3 + 44) = a3;
        VCALL(a1, 0)(a1);
    }
    v4 = *(ptr_u *)a4;
    *(uint8_t *)&local_588[47] = a2;
    if (v4 == NULL) {
        v4 = (struct s_144d8d330_32 *)VCALL((uint64_t)a1 + 8, 0)(a1, 1, 1432);
        *(ptr_u *)a4 = v4;
    }
    v4->f0x90_64 = (uint64_t)v2;
    v5 = 1;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(v2 + v5);
        v8 = v6 + v7;
        if (v8 >= 257) {
            v9 = *(ptr_u *)a1;
            *(uint32_u *)(v9 + 40) = 8;
            VTCALL(v9, 0)(a1);
        }
        if (v7 != 0) {
            memset(local_588 + (int32_t)v6 + 48, (uint32_t)v5, v7);
            v6 = (uint32_t)v8;
        }
        v5 = v5 + 1;
    } while (v5 != 17);
    *(uint8_t *)(local_588 + (int32_t)v6 + 48) = 0;
    v10 = *(uint8_t *)&local_588[48];
    v11 = v10;
    if (v10 != 0) {
        v12 = v11;
        v13 = 0;
        v14 = 0;
        do {
            if (v12 == (uint32_t)(int8_t)v11) {
                v13 = (int32_t)v13;
                do {
                    v15 = *(int8_t *)(local_588 + v13 + 49);
                    *(uint32_u *)(local_588 + (v13 << 2) + 320) = v14;
                    v13 = v13 + 1;
                    v14 = v14 + 1;
                } while (v12 == v15);
            }
            if (v14 >= (int32_t)((uint32_t)1 << ((uint8_t)v12 & 0x1f))) {
                v16 = *(ptr_u *)a1;
                *(uint32_u *)(v16 + 40) = 8;
                VTCALL(v16, 0)(a1);
            }
            v17 = (int32_t)v13;
            v18 = *(uint8_t *)(local_588 + v17 + 48);
            v11 = (v17 & 0xffffffffffffff00) | v18;
            v12 = v12 + 1;
            v14 = v14 << 1;
        } while (v18 != 0);
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = (uint64_t)v2 + v19 + 1;
        if (*(uint8_t *)v21 == 0) {
            v22 = 0xffffffff;
        } else {
            v23 = (int32_t)v20;
            *(uint32_u *)((void *)v4 + (v19 << 2) + 76) = (uint32_t)v20 - *(uint32_u *)(local_588 + (v23 << 2) + 320);
            v20 = *(uint8_t *)v21 + v23;
            v22 = *(uint32_u *)(local_588 + (v20 << 2) + 316);
        }
        *(uint32_u *)((void *)v4 + (v19 << 2) + 4) = v22;
        v19 = v19 + 1;
    } while (v19 != 16);
    v24 = (void *)v4 + 152;
    v4->f0x44_32 = 0xfffff;
    memset(v24, 0, 1024);
    v25 = (void *)v4 + 1176;
    v26 = v2 + 1;
    if (*(uint8_t *)v26 == 0) {
        v27 = 0;
    } else {
        v27 = 0;
        v28 = 1;
        for (;;) {
            v29 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 7);
            v30 = 129;
            do {
                *(uint32_u *)(v25 + (v29 << 2) - 1024) = 1;
                v31 = v30 - 1;
                *(uint8_t *)(v25 + v29) = *(uint8_t *)(v2 + v27 + 17);
                v29 = v29 + 1;
                v30 = v31;
            } while (v30 > 1);
            v27 = v27 + 1;
            if ((uint32_t)v28 < *(uint8_t *)v26) {
                v28 = (uint32_t)(v28 + 1);
            } else {
                break;
            }
        }
    }
    v32 = v2 + 2;
    if (*(uint8_t *)v32 == 0) {
        v33 = *(uint8_t *)&local_588[47];
    } else {
        v33 = *(uint8_t *)&local_588[47];
        v27 = (int32_t)v27;
        v34 = 1;
        for (;;) {
            v35 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 6);
            v36 = 65;
            do {
                *(uint32_u *)(v25 + (v35 << 2) - 1024) = 2;
                v37 = v36 - 1;
                *(uint8_t *)(v25 + v35) = *(uint8_t *)(v2 + v27 + 17);
                v35 = v35 + 1;
                v36 = v37;
            } while (v36 > 1);
            v27 = v27 + 1;
            if ((uint32_t)v34 < *(uint8_t *)v32) {
                v34 = (uint32_t)(v34 + 1);
            } else {
                break;
            }
        }
    }
    v38 = v2 + 3;
    if (*(uint8_t *)v38 != 0) {
        v27 = (int32_t)v27;
        v39 = 0;
        do {
            v40 = v39 + 1;
            v41 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 5);
            v42 = v24 + (v41 << 2);
            *(uint32_u *)v42 = 3;
            v43 = (uint64_t)v2 + v27 + 17;
            v44 = v25 + v41;
            *(uint8_t *)v44 = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 4) = 3;
            *(uint8_t *)(v44 + 1) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 8) = 3;
            *(uint8_t *)(v44 + 2) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 12) = 3;
            *(uint8_t *)(v44 + 3) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 16) = 3;
            *(uint8_t *)(v44 + 4) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 20) = 3;
            *(uint8_t *)(v44 + 5) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 24) = 3;
            *(uint8_t *)(v44 + 6) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 28) = 3;
            *(uint8_t *)(v44 + 7) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 32) = 3;
            *(uint8_t *)(v44 + 8) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 36) = 3;
            *(uint8_t *)(v44 + 9) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 40) = 3;
            *(uint8_t *)(v44 + 10) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 44) = 3;
            *(uint8_t *)(v44 + 11) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 48) = 3;
            *(uint8_t *)(v44 + 12) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 52) = 3;
            *(uint8_t *)(v44 + 13) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 56) = 3;
            *(uint8_t *)(v44 + 14) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 60) = 3;
            *(uint8_t *)(v44 + 15) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 64) = 3;
            *(uint8_t *)(v44 + 16) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 68) = 3;
            *(uint8_t *)(v44 + 17) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 72) = 3;
            *(uint8_t *)(v44 + 18) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 76) = 3;
            *(uint8_t *)(v44 + 19) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 80) = 3;
            *(uint8_t *)(v44 + 20) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 84) = 3;
            *(uint8_t *)(v44 + 21) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 88) = 3;
            *(uint8_t *)(v44 + 22) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 92) = 3;
            *(uint8_t *)(v44 + 23) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 96) = 3;
            *(uint8_t *)(v44 + 24) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 100) = 3;
            *(uint8_t *)(v44 + 25) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 104) = 3;
            *(uint8_t *)(v44 + 26) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 108) = 3;
            *(uint8_t *)(v44 + 27) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 112) = 3;
            *(uint8_t *)(v44 + 28) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 116) = 3;
            *(uint8_t *)(v44 + 29) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 120) = 3;
            *(uint8_t *)(v44 + 30) = *(uint8_t *)v43;
            *(uint32_u *)(v42 + 124) = 3;
            v27 = v27 + 1;
            *(uint8_t *)(v44 + 31) = *(uint8_t *)v43;
            v39 = v40;
        } while (v39 < *(uint8_t *)v38);
    }
    v45 = v2 + 4;
    if (*(uint8_t *)v45 != 0) {
        v27 = (int32_t)v27;
        v46 = 0;
        do {
            v47 = v46 + 1;
            v48 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 4);
            v49 = v24 + (v48 << 2);
            *(uint32_u *)v49 = 4;
            v50 = (uint64_t)v2 + v27 + 17;
            v51 = v25 + v48;
            *(uint8_t *)v51 = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 4) = 4;
            *(uint8_t *)(v51 + 1) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 8) = 4;
            *(uint8_t *)(v51 + 2) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 12) = 4;
            *(uint8_t *)(v51 + 3) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 16) = 4;
            *(uint8_t *)(v51 + 4) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 20) = 4;
            *(uint8_t *)(v51 + 5) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 24) = 4;
            *(uint8_t *)(v51 + 6) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 28) = 4;
            *(uint8_t *)(v51 + 7) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 32) = 4;
            *(uint8_t *)(v51 + 8) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 36) = 4;
            *(uint8_t *)(v51 + 9) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 40) = 4;
            *(uint8_t *)(v51 + 10) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 44) = 4;
            *(uint8_t *)(v51 + 11) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 48) = 4;
            *(uint8_t *)(v51 + 12) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 52) = 4;
            *(uint8_t *)(v51 + 13) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 56) = 4;
            *(uint8_t *)(v51 + 14) = *(uint8_t *)v50;
            *(uint32_u *)(v49 + 60) = 4;
            v27 = v27 + 1;
            *(uint8_t *)(v51 + 15) = *(uint8_t *)v50;
            v46 = v47;
        } while (v46 < *(uint8_t *)v45);
    }
    v52 = v2 + 5;
    if (*(uint8_t *)v52 != 0) {
        v27 = (int32_t)v27;
        v53 = 0;
        do {
            v54 = v53 + 1;
            v55 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 3);
            v56 = v24 + (v55 << 2);
            *(uint32_u *)v56 = 5;
            v57 = (uint64_t)v2 + v27 + 17;
            v58 = v25 + v55;
            *(uint8_t *)v58 = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 4) = 5;
            *(uint8_t *)(v58 + 1) = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 8) = 5;
            *(uint8_t *)(v58 + 2) = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 12) = 5;
            *(uint8_t *)(v58 + 3) = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 16) = 5;
            *(uint8_t *)(v58 + 4) = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 20) = 5;
            *(uint8_t *)(v58 + 5) = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 24) = 5;
            *(uint8_t *)(v58 + 6) = *(uint8_t *)v57;
            *(uint32_u *)(v56 + 28) = 5;
            v27 = v27 + 1;
            *(uint8_t *)(v58 + 7) = *(uint8_t *)v57;
            v53 = v54;
        } while (v53 < *(uint8_t *)v52);
    }
    v59 = v2 + 6;
    if (*(uint8_t *)v59 != 0) {
        v27 = (int32_t)v27;
        v60 = 0;
        do {
            v61 = v60 + 1;
            v62 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 2);
            v63 = v24 + (v62 << 2);
            *(uint32_u *)v63 = 6;
            v64 = (uint64_t)v2 + v27 + 17;
            v65 = v25 + v62;
            *(uint8_t *)v65 = *(uint8_t *)v64;
            *(uint32_u *)(v63 + 4) = 6;
            *(uint8_t *)(v65 + 1) = *(uint8_t *)v64;
            *(uint32_u *)(v63 + 8) = 6;
            *(uint8_t *)(v65 + 2) = *(uint8_t *)v64;
            *(uint32_u *)(v63 + 12) = 6;
            v27 = v27 + 1;
            *(uint8_t *)(v65 + 3) = *(uint8_t *)v64;
            v60 = v61;
        } while (v60 < *(uint8_t *)v59);
    }
    v66 = v2 + 7;
    if (*(uint8_t *)v66 != 0) {
        v27 = (int32_t)v27;
        v67 = 0;
        do {
            v68 = v67 + 1;
            v69 = (int32_t)(*(uint32_u *)(local_588 + (v27 << 2) + 320) << 1);
            v70 = v24 + (v69 << 2);
            *(uint32_u *)v70 = 7;
            v71 = (uint64_t)v2 + v27 + 17;
            v72 = v25 + v69;
            *(uint8_t *)v72 = *(uint8_t *)v71;
            *(uint32_u *)(v70 + 4) = 7;
            v27 = v27 + 1;
            *(uint8_t *)(v72 + 1) = *(uint8_t *)v71;
            v67 = v68;
        } while (v67 < *(uint8_t *)v66);
    }
    v73 = v2 + 8;
    if (*(uint8_t *)v73 != 0) {
        v74 = (int32_t)v27;
        v75 = 0;
        do {
            v76 = *(int32_u *)(local_588 + (v74 << 2) + 320 + (v75 << 2));
            *(uint32_u *)(v24 + (v76 << 2)) = 8;
            v77 = v75 + 1;
            *(uint8_t *)(v25 + v76) = *(uint8_t *)(v2 + v74 + 17 + v75);
            v75 = v77;
        } while ((uint32_t)v75 < *(uint8_t *)v73);
    }
    if (v33 == 0 || (int32_t)v6 < 1) {
        return;
    }
    v78 = 0;
    do {
        if (*(uint8_t *)(v2 + v78 + 17) >= 16) {
            v79 = *(ptr_u *)a1;
            *(uint32_u *)(v79 + 40) = 8;
            VTCALL(v79, 0)(a1);
        }
        v78 = v78 + 1;
    } while ((uint32_t)v6 != v78);
    return;
}

int8_t sub_144d8dac0(struct s_144d8dac0_0 *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    struct s_144d8dac0_32 *v1;
    void *v2, *v7, *v10, *v12;
    uint64_t v3, v4, v6;
    uint32_t v5, v9;
    uint8_t v8, v11;

    v1 = (struct s_144d8dac0_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = (uint32_t)a3;
    v5 = a2;
    if (v1->f0x1fc_32 == 0) {
        if (a3 > 24) {
            v6 = (uint32_t)v4;
            goto L_b19;
        }
        for (;;) {
            if (v3 == 0) {
                if ((uint8_t)VCALL(&v1->f0x28_64, 3)(v1)   == 0) break;
                v7 = (void *)v1->f0x28_64;
                v2 = *(ptr_u *)v7;
                v3 = *(uint64_u *)(v7 + 8);
            }
            v8 = *(uint8_t *)v2;
            v3 = v3 - 1;
            v2 = v2 + 1;
            if (v8 != 255) {
                v9 = v8;
                goto continue_b16;
            }
            do {
                if (v3 != 0) goto continue_b13;
                if ((uint8_t)VCALL(&v1->f0x28_64, 3)(v1)   == 0) {
                    return 0;
                }
                v10 = (void *)v1->f0x28_64;
                v2 = *(ptr_u *)v10;
                v3 = *(uint64_u *)(v10 + 8);
            continue_b13:
                v11 = *(uint8_t *)v2;
                v3 = v3 - 1;
                v2 = v2 + 1;
            } while (v11 == 255);
            if (v11 != 0) {
                v1->f0x1fc_32 = v11;
                goto L_b1;
            }
            v9 = 255;
        continue_b16:
            v5 = (v5 << 8) | v9;
            v6 = (uint32_t)(v4 + 8);
            if ((int32_t)v4 >= 17) goto L_b19;
            v4 = v6;
        }
        return 0;
    }
L_b1:
    if ((int32_t)v4 >= a4) {
        v6 = (uint32_t)v4;
    } else {
        if (*(uint8_t *)(v1->f0x230_64 + 16) == 0) {
            v12 = (void *)v1->f0x0_64;
            *(uint32_u *)(v12 + 40) = 117;
            VTCALL(v12, 1)(v1, 0xffffffff);
            *(uint8_t *)(v1->f0x230_64 + 16) = 1;
        }
        v5 = v5 << ((25 - (uint8_t)v4) & 0x1f);
        v6 = 25;
    }
L_b19:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v3;
    a1->f0x10_32 = v5;
    a1->f0x14_32 = v6;
    return 1;
}

int32_t sub_144d8dbf0(struct s_144d8dbf0_0 *a1, uint64_t a2, int64_t a3, struct s_144d8dbf0_3 *a4, uint32_t a5)
{
    int32_t v1, v3, v4, v6, v8, v13;
    uint32_t v2, v10, v12;
    int64_t v5, v7, v9, v11;
    void *v14, *v15;

    v1 = a5;
    if ((int32_t)a3 < v1) {
        if ((uint8_t)sub_144d8dac0(a1, a2, a3, (uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        a3 = a1->f0x14_32;
        a2 = a1->f0x10_32;
    }
    v2 = (uint32_t)a3 - v1;
    v3 = (int32_t)a2 >> ((uint8_t)v2 & 0x1f);
    v4 = (uint8_t)v1 > 31 ? (uint32_t)v3 : v3 & (shl32(1, (uint8_t)v1) - 1);
    if (v4 <= *(int32_u *)((void *)a4 + ((uint64_t)(uint32_t)v1 << 2))) {
        v5 = v2;
        v6 = v1;
        v7 = (uint32_t)v1;
        v8 = v4;
    } else {
        v9 = v2;
        v10 = v4;
        v11 = (uint32_t)v1;
        for (;;) {
            if ((int32_t)v9 > 0) goto continue_b7;
            if ((uint8_t)sub_144d8dac0(a1, a2, v9, 1) == 0) {
                return 0xffffffff;
            }
            v9 = a1->f0x14_32;
            a2 = a1->f0x10_32;
        continue_b7:
            v12 = (uint32_t)v9 - 1;
            v13 = (((uint32_t)a2 >> ((uint8_t)v12 & 0x1f)) & 1) | (v10 << 1);
            v7 = v11 + 1;
            if (v13 > *(int32_u *)((void *)a4 + (v11 << 2) + 4)) {
                v9 = v12;
                v10 = v13;
                v11 = v7;
            } else {
                break;
            }
        }
        v5 = v12;
        v6 = v7;
        v8 = v13;
    }
    a1->f0x10_32 = a2;
    a1->f0x14_32 = v5;
    if (v6 < 17) {
        return (uint32_t)*(uint8_t *)(a4->f0x90_64 + (v8 + (int64_t)*(int32_u *)((void *)a4 + (v7 << 2) + 72)) + 17);
    }
    v14 = (void *)a1->f0x18_64;
    v15 = *(ptr_u *)v14;
    *(uint32_u *)(v15 + 40) = 118;
    VTCALL(v15, 1)(v14, 0xffffffff, v5);
    return 0;
}

void sub_144d8dcd0(struct s_144d8dcd0_0 *a1)
{
    struct s_144d8dcd0_32 *v1;

    v1 = (struct s_144d8dcd0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 304);
    a1->f0x230_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144d8dd20;
    v1->f0x8_64 = (uint64_t)sub_144d8de70;
    *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
    return;
}

void sub_144d8dd20(struct s_144d8dd20_0 *a1)
{
    struct s_144d8dd20_32 *v1;
    void *v2, *v9;
    int64_t v3, v7;
    struct s_144d8dd20_33 *v4;
    uint64_t v5, v10;
    int32_t v6;
    struct s_144d8dd20_34 *v8;
    uint8_t v11;

    v1 = (struct s_144d8dd20_32 *)a1->f0x230_64;
    if (a1->f0x1ec_32 != 0 || a1->f0x1f0_32 != 63 || a1->f0x1f4_32 != 0 || a1->f0x1f8_32 != 0) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 122;
        VTCALL(v2, 1)(a1, 0xffffffff);
    }
    if ((int32_t)a1->f0x190_32 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 408);
            v5 = (int32_t)v4->f0x14_32;
            v6 = v4->f0x18_32;
            sub_144d8d330(a1, 1, v5, (void *)v1 + 56 + (v5 << 3));
            sub_144d8d330(a1, 0, (uint32_t)v6, (void *)v1 + 88 + ((int64_t)v6 << 3));
            *(uint32_u *)((void *)v1 + (v3 << 2) + 32) = 0;
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x190_32);
    }
    if ((int32_t)a1->f0x1c0_32 >= 1) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 + (v7 << 2) + 452) << 3) + 408);
            v9 = (void *)v1 + (v7 << 3);
            *(uint64_u *)(v9 + 120) = *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v8->f0x14_32 << 3) + 56);
            *(uint64_u *)(v9 + 200) = *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v8->f0x18_32 << 3) + 88);
            if (v8->f0x30_8 == 0) {
                *(uint8_t *)((void *)v1 + v7 + 290) = 0;
                v10 = 280;
                v11 = 0;
            } else {
                *(uint8_t *)((void *)v1 + v7 + 280) = 1;
                v10 = 290;
                v11 = (int32_t)v8->f0x24_32 > 1;
            }
            *(uint8_t *)((void *)v1 + v10 + v7) = v11;
            v7 = v7 + 1;
        } while (v7 < (int32_t)a1->f0x1c0_32);
    }
    v1->f0x18_64 = 0;
    v1->f0x10_8 = 0;
    v1->f0x30_32 = a1->f0x15c_32;
    return;
}

int32_t sub_144d8de70(struct s_144d8de70_0 *a1, void *a2)
{
    int64_t rbp;
    struct s_144d8de70_32 *v1;
    struct s_144d8de70_33 *v2;
    uint64_t v3, v4, v6, v9, v15, v23, v25, v27, v29, v38, v44, v47;
    void *v5, *v10, *v11, *v24;
    int64_t v7, v8;
    struct s_144d8dbf0_3 *v12;
    struct s_144d8dbf0_3 *v13;
    int32_t v14, v18, v21, v22, v28, v32, v34, v35, v37, v41, v43, v46, v49;
    uint32_t v16, v17, v19, v20, v26, v30, v31, v33, v36, v39, v40, v42, v45;
    uint16_t v48;
    uint8_t local_a8[36];
    uint8_t local_78[56];

    v1 = (struct s_144d8de70_32 *)a1->f0x230_64;
    *(uint64_u *)&local_78[16] = 0;
    if (a1->f0x15c_32 != 0 && v1->f0x30_32 == 0) {
        if ((uint8_t)sub_144d8e270(a1) == 0) {
            return 0;
        }
    }
    if (v1->f0x10_8 != 0) {
        v1->f0x30_32 = v1->f0x30_32 - 1;
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    *(ptr_u *)&local_78[24] = a1;
    v2 = (struct s_144d8de70_33 *)a1->f0x28_64;
    v3 = v2->f0x0_64;
    *(uint64_u *)local_78 = v3;
    v4 = v2->f0x8_64;
    *(uint64_u *)&local_78[8] = v4;
    v5 = (void *)v1 + 32;
    v6 = v1->f0x18_32;
    v7 = v1->f0x1c_32;
    *(uint128_t *)&local_78[32] = *(uint128_u *)v5;
    if ((int32_t)a1->f0x1c0_32 >= 1) {
        *(ptr_u *)&local_78[48] = a2;
        v8 = 0;
        do {
            v9 = v8 << 3;
            v10 = *(ptr_u *)(a2 + v9);
            v11 = (void *)v1 + v9;
            v12 = *(ptr_u *)(v11 + 120);
            v13 = *(ptr_u *)(v11 + 200);
            if ((int32_t)v7 <= 7) {
                if ((uint8_t)sub_144d8dac0(local_78, v6, v7, 0) == 0) {
                    return 0;
                }
                v6 = *(uint32_u *)&local_78[16];
                v14 = *(uint32_u *)&local_78[20];
                if (v14 <= 7) {
                    *(uint32_u *)&local_a8[32] = 1;
                    v7 = (uint32_t)v14;
                    goto L_b14;
                }
                v7 = (uint32_t)v14;
            }
            v15 = (uint8_t)((int32_t)v6 >> ((uint8_t)(v7 - 8) & 0x1f));
            v16 = *(uint32_u *)((void *)v12 + (v15 << 2) + 152);
            if (v16 != 0) {
                v17 = *(uint8_t *)((void *)v12 + v15 + 1176);
                v7 = (uint32_t)v7 - v16;
                goto L_b16;
            }
            *(uint32_u *)&local_a8[32] = 9;
        L_b14:
            v18 = (uint32_t)sub_144d8dbf0(local_78, v6, v7, v12, *(uint32_u *)&local_a8[32]);
            if (v18 < 0) {
                return 0;
            }
            v17 = v18;
            v7 = *(uint32_u *)&local_78[20];
            v6 = *(uint32_u *)&local_78[16];
        L_b16:
            if (v17 == 0) {
                v19 = 0;
            } else {
                if ((int32_t)v7 < (int32_t)v17) {
                    if ((uint8_t)sub_144d8dac0(local_78, v6, v7, v17) == 0) {
                        return 0;
                    }
                    v7 = *(uint32_u *)&local_78[20];
                    v6 = *(uint32_u *)&local_78[16];
                }
                v20 = (uint32_t)v7 - v17;
                v21 = (int32_t)v6 >> ((uint8_t)v20 & 0x1f);
                v22 = (uint8_t)v17 > 31 ? (uint32_t)v21 : v21 & (shl32(1, (uint8_t)v17) - 1);
                v23 = (uint64_t)v17 << 2;
                if (v22 >= *(int32_u *)(g_14674ae80 + v23)) {
                    v19 = v22;
                    v7 = v20;
                } else {
                    v19 = v22 + *(uint32_u *)(g_14674aec0 + v23);
                    v7 = v20;
                }
            }
            v24 = (void *)v1 + v8;
            if (*(uint8_t *)(v24 + 280) != 0) {
                v25 = (uint64_t)local_a8 + ((int64_t)*(int32_u *)((void *)a1 + (v8 << 2) + 452) << 2) + 80;
                v26 = v19 + *(uint32_u *)v25;
                *(uint32_u *)v25 = v26;
                *(uint16_u *)v10 = v26;
            }
            if (*(uint8_t *)(v24 + 290) == 0) {
                v27 = 1;
                for (;;) {
                    if ((int32_t)v7 <= 7) {
                        if ((uint8_t)sub_144d8dac0(local_78, v6, v7, 0) == 0) {
                            return 0;
                        }
                        v6 = *(uint32_u *)&local_78[16];
                        v28 = *(uint32_u *)&local_78[20];
                        if (v28 <= 7) {
                            *(uint32_u *)&local_a8[32] = 1;
                            v7 = (uint32_t)v28;
                            goto L_b55;
                        }
                        v7 = (uint32_t)v28;
                    }
                    v29 = (uint8_t)((int32_t)v6 >> ((uint8_t)(v7 - 8) & 0x1f));
                    v30 = *(uint32_u *)((void *)v13 + (v29 << 2) + 152);
                    if (v30 != 0) {
                        v31 = *(uint8_t *)((void *)v13 + v29 + 1176);
                        v7 = (uint32_t)v7 - v30;
                        goto L_b57;
                    }
                    *(uint32_u *)&local_a8[32] = 9;
                L_b55:
                    v32 = (uint32_t)sub_144d8dbf0(local_78, v6, v7, v13, *(uint32_u *)&local_a8[32]);
                    if (v32 < 0) {
                        return 0;
                    }
                    v31 = v32;
                    v7 = *(uint32_u *)&local_78[20];
                    v6 = *(uint32_u *)&local_78[16];
                L_b57:
                    v33 = v31 >> 4;
                    v34 = v31 & 0xf;
                    if (v34 == 0) {
                        if (v33 != 15) {
                            rbp = (uint32_t)v34;
                            break;
                        }
                    } else {
                        if ((int32_t)v7 < v34) {
                            if ((uint8_t)sub_144d8dac0(local_78, v6, v7, (uint32_t)v34) == 0) {
                                return 0;
                            }
                            v7 = *(uint32_u *)&local_78[20];
                            v6 = *(uint32_u *)&local_78[16];
                        }
                        v7 = (uint32_t)v7 - v34;
                    }
                    v35 = v27 + v33 + 1;
                    if (v35 >= 64) {
                        rbp = (uint32_t)v34;
                        break;
                    }
                    v27 = (uint32_t)v35;
                }
            } else {
                v36 = 1;
                for (;;) {
                    if ((int32_t)v7 <= 7) {
                        if ((uint8_t)sub_144d8dac0(local_78, v6, v7, 0) == 0) {
                            return 0;
                        }
                        v6 = *(uint32_u *)&local_78[16];
                        v37 = *(uint32_u *)&local_78[20];
                        if (v37 <= 7) {
                            *(uint32_u *)&local_a8[32] = 1;
                            v7 = (uint32_t)v37;
                            goto L_b34;
                        }
                        v7 = (uint32_t)v37;
                    }
                    v38 = (uint8_t)((int32_t)v6 >> ((uint8_t)(v7 - 8) & 0x1f));
                    v39 = *(uint32_u *)((void *)v13 + (v38 << 2) + 152);
                    if (v39 != 0) {
                        v40 = *(uint8_t *)((void *)v13 + v38 + 1176);
                        v7 = (uint32_t)v7 - v39;
                        goto L_b36;
                    }
                    *(uint32_u *)&local_a8[32] = 9;
                L_b34:
                    v41 = (uint32_t)sub_144d8dbf0(local_78, v6, v7, v13, *(uint32_u *)&local_a8[32]);
                    if (v41 < 0) {
                        return 0;
                    }
                    v40 = v41;
                    v7 = *(uint32_u *)&local_78[20];
                    v6 = *(uint32_u *)&local_78[16];
                L_b36:
                    v42 = v40 >> 4;
                    v43 = v40 & 0xf;
                    if (v43 == 0) {
                        if (v42 != 15) {
                            rbp = (uint32_t)v43;
                            break;
                        }
                        v44 = v36 + 15;
                    } else {
                        if ((int32_t)v7 < v43) {
                            if ((uint8_t)sub_144d8dac0(local_78, v6, v7, (uint32_t)v43) == 0) {
                                return 0;
                            }
                            v7 = *(uint32_u *)&local_78[20];
                            v6 = *(uint32_u *)&local_78[16];
                        }
                        v45 = (uint32_t)v7 - v43;
                        v46 = ((int32_t)v6 >> ((uint8_t)v45 & 0x1f)) & (shl32(1, (uint8_t)v43) - 1);
                        v47 = (uint64_t)(uint32_t)v43 << 2;
                        if (v46 >= *(int32_u *)(g_14674ae80 + v47)) {
                            v48 = v46;
                        } else {
                            v48 = v46 + *(uint32_u *)(g_14674aec0 + v47);
                        }
                        v49 = v42 + v36;
                        *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_14674af00 + ((int64_t)v49 << 2)) << 1)) = v48;
                        v44 = (uint32_t)v49;
                        v7 = v45;
                    }
                    if ((int32_t)v44 >= 63) {
                        rbp = (uint32_t)v43;
                        break;
                    }
                    v36 = v44 + 1;
                }
            }
            v8 = v8 + 1;
            a2 = *(ptr_u *)&local_78[48];
        } while (v8 < (int32_t)a1->f0x1c0_32);
        v3 = *(uint64_u *)local_78;
        v2 = (struct s_144d8de70_33 *)a1->f0x28_64;
        v4 = *(uint64_u *)&local_78[8];
    }
    v2->f0x0_64 = v3;
    v2->f0x8_64 = v4;
    v1->f0x18_32 = v6;
    v1->f0x1c_32 = v7;
    *(uint128_u *)v5 = *(uint128_t *)&local_78[32];
    v1->f0x30_32 = v1->f0x30_32 - 1;
    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_144d8e270(struct s_144d8e270_0 *a1)
{
    struct s_144d8e270_32 *v1;
    void *v2, *v4;
    int32_t v3;
    uint8_t v5;
    int64_t v6;
    uint32_t v7;

    v1 = (struct s_144d8e270_32 *)a1->f0x230_64;
    v2 = (void *)a1->f0x228_64;
    v3 = (int32_t)v1->f0x1c_32 / 8;
    v4 = v2 + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + v3;
    v1->f0x1c_32 = 0;
    if ((uint8_t)VTCALL(v2, 2)(a1, (uint32_t)v3)   == 0) {
        v5 = 0;
    } else {
        if ((int32_t)a1->f0x190_32 >= 1) {
            v6 = 0;
            do {
                *(uint32_u *)((void *)v1 + (v6 << 2) + 32) = 0;
                v6 = v6 + 1;
            } while (v6 < (int32_t)a1->f0x190_32);
        }
        v7 = a1->f0x15c_32;
        v1->f0x30_32 = v7;
        v5 = 1;
        if (a1->f0x1fc_32 == 0) {
            v1->f0x10_8 = 0;
        }
    }
    return v5;
}
