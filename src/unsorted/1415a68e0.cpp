#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a68e0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140323580.h"
#include "unsorted/1415a6eb0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465fe9a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1415a68e0_32 *v1;
    uint32_t v2, v18;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v20;
    uint16_t v15;
    void *v16, *v19;
    uint64_t local_38;

    v1 = (struct s_1415a68e0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v1 = (struct s_1415a68e0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v1 = (struct s_1415a68e0_32 *)sub_144e6e9f0(v1);
    v2 = this->f0x10_32;
    v3 = this->f0x30_32;
    if (v3 > 918680078) {
        if (v3 < 1176408751) {
            if (v3 != 918680079) {
                if (v3 != 1166234150) {
                    return (this->f0x34_8 ^ 1) & 1;
                }
                v1 = (struct s_1415a68e0_32 *)sub_1415a6d90(((struct s_14004d4a0_0 *)(v1)), v2, &local_38);
                goto L_b27;
            }
            v4 = (uint64_t)&local_38;
            v5 = v2;
            *(uint64_u *)v4 = 0;
            v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v5, ((void *)(v4)));
            goto L_b27;
        }
        if (v3 == 1176408751) {
            v6 = (uint64_t)&local_38;
            v7 = (uint64_t)v2 | 0x100000000;
            *(uint64_u *)v6 = 0;
            v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v7, ((void *)(v6)));
            goto L_b27;
        }
        if (v3 == 1558773785) {
            v8 = (uint64_t)&local_38;
            v9 = 0x700000000;
        } else {
            if (v3 != 2005278622) {
                return (this->f0x34_8 ^ 1) & 1;
            }
            v8 = (uint64_t)&local_38;
            v9 = 0x600000000;
        }
    } else {
        if (v3 >= -610786702) {
            if (v3 == -610786702) {
                local_38 = 0;
                v1 = (struct s_1415a68e0_32 *)sub_1415a6eb0(v2, &local_38);
                goto L_b27;
            }
            if (v3 == -550238283) {
                v1 = (struct s_1415a68e0_32 *)sub_1415a6d90(((struct s_14004d4a0_0 *)(v1)), v2, &local_38);
                goto L_b27;
            }
            if (v3 != -408367631) {
                return (this->f0x34_8 ^ 1) & 1;
            }
            v10 = (uint64_t)&local_38;
            v11 = (uint64_t)v2 | 0x200000000;
            *(uint64_u *)v10 = 0;
            v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v11, ((void *)(v10)));
            goto L_b27;
        }
        if (v3 == -1076818914) {
            v8 = (uint64_t)&local_38;
            v9 = 0x500000000;
        } else {
            if (v3 != -848833399) {
                return (this->f0x34_8 ^ 1) & 1;
            }
            v8 = (uint64_t)&local_38;
            v9 = 0x300000000;
        }
    }
    *(uint64_u *)v8 = 0;
    v12 = v2 | v9;
    v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v12, ((void *)(v8)));
L_b27:
    v13 = local_38;
    if (((uint8_t)(uint64_t)v1 & (v13 != -1)) == 0) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v1 = ((struct s_1415a68e0_32 *)(*(ptr_u *)&g_14a9b33c0));
    v14 = v13 & v1->f0x10_64;
    if (v14 >= v1->f0x18_32) {
        v14 = 0;
    }
    v15 = this->f0x28_16;
    if (v15 == 0) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v16 = (void *)this->f0x20_64;
    v17 = v1->f0x20_64 + v14 * v1->f0x1c_32;
    v18 = *(uint32_u *)(v17 + 8);
    v19 = *(ptr_u *)(v17 + 16);
    v20 = 0;
    for (;;) {
        v1 = (struct s_1415a68e0_32 *)sub_1415a6af0(v18, v19, *(uint32_u *)(((char *)(v16)) + v20));
        if ((uint8_t)(uint64_t)v1 != 0) break;
        v20 = v20 + 4;
        if ((uint32_t)v15 << 2 == v20) {
            return (this->f0x34_8 ^ 1) & 1;
        }
    }
    return this->f0x34_8 & 1;
}

int8_t sub_1415a6af0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 80;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2) + 16) == a3) {
                    return (v8 | (v3 << 4)) != -1;
                }
                v9 = (v7 - 1) & v7;
                v7 = v9;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}

int32_t sub_1415a6b70(struct s_1415a6b70_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v10, v12, v13, v16, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v8, v19, v21, v23;
    void *v9, *v14;
    uint128_t v11, v15;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = a2 >> 32;
            v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = (void *)a1->f0x36a0_64;
            v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 24;
                        if (*(uint32_u *)(v19 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v19 == (uint32_t)a2) {
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                            if (*(uint16_u *)(v21 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v21 + 24);
                            v5 = 1;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v22 = (v17 - 1) & v17;
                        if (v22 == 0) break;
                        v17 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v23 = v1;
        v24 = a1->f0x4070_32;
        v25 = v1 == v24;
        a1->f0x4070_32 = v25 ? v1 + 256 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        v27 = a1->f0x4078_64;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = a1->f0x4078_64;
            } else {
                v29 = a1->f0x4078_64;
                v30 = v27 == v29;
                a1->f0x4078_64 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b16;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b16;
            }
            v33 = a1->f0x4078_64;
            v34 = v32 == v33;
            a1->f0x4078_64 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_50 != (uint64_t)v32);
    L_b16:
        v1 = v23;
    }
}

int32_t sub_1415a6d90(struct s_1415a6b70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = a2;
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x100000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x200000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x300000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x500000000, a3);
    if ((uint8_t)v2 == 0) {
        *(uint64_u *)a3 = 0;
        v2 = sub_1415a6b70(a1, v1 | 0x600000000, a3);
        if ((uint8_t)v2 == 0) {
            *(uint64_u *)a3 = 0;
            v2 = sub_1415a6b70(a1, v1 | 0x700000000, a3);
            if ((uint8_t)v2 == 0) {
                *(uint64_u *)a3 = 0;
                return sub_1415a6eb0(a2, a3);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
