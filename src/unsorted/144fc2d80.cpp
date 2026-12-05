#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401162b0.h"
#include "unsorted/1401167c0.h"
#include "unsorted/140347c80.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1416b5d20.h"
#include "unsorted/145242f80.h"

void class_1465ec0c0::vf4(struct s_144fc2d90_1 *a2)
{
    sub_144fc2d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void sub_144fc2d90(struct s_144fc2d90_0 *a1, struct s_144fc2d90_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v12, v13, v16, v17, v18, v21, v22, v23, v24;
    void *v2, *v14;
    uint64_t v6, v11, v19, v20, v25;
    struct s_144fc2d90_32 *v7;
    struct s_144fc2d90_33 *v9;
    struct s_144fc2d90_34 *v10;
    uint8_t v15;
    uint8_t local_4c[12];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    do {
        v9 = (struct s_144fc2d90_33 *)v7->f0x10_64;
        if ((uint8_t)sub_144fc30b0(v9->f0x3f_8) == 0) {
            v10 = (struct s_144fc2d90_34 *)a2->f0x20_64;
            v11 = v9->f0x20_64;
            v12 = v9->f0x30_32;
            v13 = v10->f0x20_32;
            v14 = (void *)v10->f0x30_64;
            *(uint64_u *)&local_4c[4] = v11;
            if ((uint8_t)sub_144fc3130(v13, v14, ((void *)(v11)), v12) != 0) {
                v15 = 1;
            } else {
                v15 = (v9->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_4c[4])), local_4c);
            if (v15 == 0 && *(uint32_u *)local_4c == 0) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v16 = v4 + 1;
                        if (v8 == v16) {
                            v4 = v8;
                            break;
                        }
                        v4 = v16;
                    }
                }
                sub_1401167c0(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v17 = a1->f0x0_32 << 4;
                if (v4 == v17) {
                    v8 = v4;
                    goto continue_b17;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v17;
                        goto continue_b17;
                    }
                    v18 = v4 + 1;
                    if (v17 == v18) {
                        v8 = v17;
                        v4 = v8;
                        goto continue_b17;
                    }
                    v4 = v18;
                }
            }
            sub_144fc3220(((struct class_1465e87d0 *)(v7->f0x10_64)), 1);
            v9 = (struct s_144fc2d90_33 *)v7->f0x10_64;
        }
        v19 = *(uint64_u *)(v9->f0x0_64 + 48);
        if (v19 != (uint64_t)class_1465e8640__vf6) {
            v20 = ((fn_t)v19)(v9);
            v9 = (struct s_144fc2d90_33 *)v7->f0x10_64;
        } else {
            v20 = class_1465e8640__vf6((struct class_1465e8640 *)v9);
        }
        if ((uint8_t)v20 != 0) {
            sub_1401162b0(v9);
            v9 = (struct s_144fc2d90_33 *)v7->f0x10_64;
        }
        if (v9->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v9)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v9 = (struct s_144fc2d90_33 *)v7->f0x10_64;
        }
        if ((v9->f0x3f_8 & 8) != 0 && v9->f0x1c_32 == 3) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v21 = v4 + 1;
                    if (v8 == v21) {
                        v4 = v8;
                        break;
                    }
                    v4 = v21;
                }
            }
            sub_1401167c0(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v22 = a1->f0x0_32 << 4;
            if (v4 != v22) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v22;
                        break;
                    }
                    v23 = v4 + 1;
                    if (v22 == v23) {
                        v8 = v22;
                        v4 = v8;
                        break;
                    }
                    v4 = v23;
                }
            } else {
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v24 = v4 + 1;
                if (v24 >= v8) {
                    if (v24 != v8) {
                        v4 = v24;
                        continue;
                    }
                    v4 = v8;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) {
                    v4 = v24;
                    break;
                }
                v4 = v24;
            }
        }
    continue_b17:
        v25 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v7 = (struct s_144fc2d90_32 *)(v25 + 16);
    } while (v25 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    return;
}

int8_t sub_144fc30b0(uint8_t a1)
{
    return (a1 & 4) >> 2;
}

int8_t class_1465e8640__vf6(struct class_1465e8640 *self)
{
    return (self->f0x24a_8 & 2) >> 1;
}

int32_t sub_144fc30d0(struct s_144fc30d0_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v6;
    float v2, v3, v4, v5, v7;

    v1 = a1->f0x10_32;
    if (v1 == 2) {
        v2 = a1->f0x8_f32;
        if (a3 != 0) {
            v3 = v2;
        } else {
            v3 = a1->f0xc_f32;
        }
        v4 = v3 + a2;
        v5 = v2;
        v6 = 3;
    } else {
        if (v1 != 0) {
            return v1;
        }
        if (a3 != 0) {
            v7 = a1->f0x8_f32;
            v5 = v7;
        } else {
            v7 = a1->f0xc_f32;
            v5 = a1->f0x8_f32;
        }
        v4 = v7 + a2;
        v6 = 1;
    }
    a1->f0xc_f32 = v4;
    if (!(v4 > v5)) {
        return v6;
    }
    a1->f0x10_32 = v6;
    return v6;
}

int8_t sub_144fc3130(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v13, v15;
    uint32_t v4, v6, v7, v10, v11, v12, v14, v16;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0 & 1;
    }
    v1 = a4;
    v2 = (((uint64_t)a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = ((char *)(a2)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                v13 = (uint64_t)v8 + 16 + (v12 << 5);
                if (*(uint32_u *)(v13 + 16) == a4 && *(uint64_u *)(v13 + 8) == (uint64_t)a3) {
                    v14 = (v7 << 4) | v12;
                    if (v14 == -1) {
                        return 0 & 1;
                    }
                    v15 = (uint64_t)(v14 >> 4) * 528;
                    return *(uint8_t *)(((char *)(a2)) + v15 + ((v12 & 0xf) << 5) + 41) & 1;
                }
                v16 = (v11 - 1) & v11;
                if (v16 == 0) break;
                v11 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0 & 1;
}

int8_t sub_144fc3220(struct s_144fc3220_0 *a1, uint8_t a2)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x320_8;
    if ((v1 & 1) == 0 || a2 != 0) {
        v2 = sub_1401162c0(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct s_1400525e0_35 *)(a1->f0x20_64)));
        v3 = (((uint8_t)v2 << 1) | (a1->f0x320_8 & 0xfc)) + 1;
        a1->f0x320_8 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    return (v4 & 2) >> 1;
}
