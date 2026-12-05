#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c97440.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140060340.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14026bb00.h"
#include "unsorted/140350170.h"
#include "unsorted/14067b880.h"
#include "unsorted/140844220.h"
#include "unsorted/1409ce280.h"
#include "unsorted/140a98d30.h"
#include "unsorted/141089da0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/14132fa10.h"
#include "unsorted/141485250.h"
#include "unsorted/1414f2ad0.h"
#include "unsorted/141502e00.h"
#include "unsorted/1415618b0.h"
#include "unsorted/14157adc0.h"
#include "unsorted/141657570.h"
#include "unsorted/141897770.h"
#include "unsorted/1419256c0.h"
#include "unsorted/141985980.h"
#include "unsorted/141985c00.h"
#include "unsorted/141a50320.h"
#include "unsorted/141a987a0.h"
#include "unsorted/141a98a00.h"
#include "unsorted/141a991f0.h"
#include "unsorted/141a992b0.h"
#include "unsorted/141d3d270.h"
#include "unsorted/141d3da00.h"
#include "unsorted/141f8bad0.h"
#include "unsorted/141fbb710.h"
#include "unsorted/142d3fab0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/145820d40.h"
#include "unsorted/145820df0.h"
#include "unsorted/145884530.h"
#include "unsorted/145ae91d0.h"
#include "unsorted/145bf1760.h"
#include "unsorted/145dac7b0.h"
#include "unsorted/145efc7a0.h"

void class_14653f710::vf0(struct s_143c97440_1 *a2)
{
    int32_t v1;
    uint32_t v2, v6, v7, v8, v12, v13, v15, v17, v18, v22, v30, v33, v34, v35;
    uint64_t v3, v4, v9, v10, v14, v19, v20, v21, v24, v25, v26, v27, v28, v29, v31;
    struct s_143c97440_32 *v5;
    struct s_143c97440_33 *v11;
    struct s_143c97930_1 *v16;
    struct s_143c97800_1 *v23;
    struct s_143c97440_34 *v32;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    if (v1 > 357) {
        if (v1 != 446) {
            if (v1 != 358) {
                return;
            }
            sub_143c977c0(this->f0x2c_32, ((struct s_143c977c0_1 *)(this->f0x30_64)), a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_32, a2->f0xcc_32);
            return;
        }
        v2 = a2->f0x100_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
            }
        }
        v8 = a2->f0x138_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
            }
        }
        if (a2->f0xa0_32 != 1) {
            return;
        }
        v14 = this->f0x4c_32;
        v15 = a2->f0xb4_32;
        v16 = (struct s_143c97930_1 *)this->f0x50_64;
        *(uint32_u *)local_50 = a2->f0xb8_32;
        *(uint32_u *)local_58 = v15;
    } else {
        if (v1 == 99) {
            v17 = a2->f0x120_32;
            v18 = a2->f0xc0_32;
            v19 = a2->f0xd0_64;
            v20 = a2->f0xc8_64;
            *(uint64_u *)local_48 = v20;
            *(uint64_u *)&local_48[8] = v19;
            if (v20 == 0) {
                v21 = 0;
            } else {
                v21 = sub_140350170(((struct s_1404372d0_0 *)(local_48)));
            }
            v22 = this->f0x3c_32;
            v23 = (struct s_143c97800_1 *)this->f0x40_64;
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 224);
            sub_143c97800(v22, v23, v17, v18, v21, ((uint64_t)(&local_38)));
            return;
        }
        if (v1 == 301) {
            v24 = a2->f0xa0_64;
            v25 = a2->f0xa8_64;
            *(uint64_u *)local_48 = v24;
            *(uint64_u *)&local_48[8] = v25;
            if (v24 == 0) {
                v26 = 0;
            } else {
                v26 = sub_140350170(((struct s_1404372d0_0 *)(local_48)));
            }
            v27 = a2->f0xc0_64;
            v28 = a2->f0xc8_64;
            *(uint64_u *)local_48 = v27;
            *(uint64_u *)&local_48[8] = v28;
            if (v27 == 0) {
                v29 = 0;
            } else {
                v29 = sub_140350170(((struct s_1404372d0_0 *)(local_48)));
            }
            sub_143c97a60(this->f0x4c_32, ((struct s_143c97930_1 *)(this->f0x50_64)), v26, v29); return;
        }
        if (v1 != 291) {
            return;
        }
        v4 = ((uint64_t)(sub_145884530(a2->f0x110_32)));
        v30 = a2->f0x148_32;
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 == 0x1ffff) {
            v10 = 0;
        } else {
            v32 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v32 == NULL) {
                v10 = 0;
            } else {
                v33 = v32->f0x30_32;
                v34 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                v10 = (((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64 : 0;
            }
        }
        if (a2->f0xbc_8 != 1) {
            return;
        }
        v35 = a2->f0xb4_32;
        v14 = this->f0x4c_32;
        v16 = (struct s_143c97930_1 *)this->f0x50_64;
        *(uint32_u *)local_58 = a2->f0xb0_32;
        *(uint32_u *)local_50 = v35;
    }
    sub_143c97930(v14, v16, v10, v4, *(uint64_u *)local_58, *(uint64_u *)local_50);
    return;
}

void sub_143c977c0(uint32_t a1, struct s_143c977c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    if (a1 == 0) {
        return;
    }
    v3 = a1;
    v4 = (v3 << 4) + (v3 << 5);
    while (a2->f0x10_32 != a3 || a2->f0x14_32 != a4 || a2->f0x18_32 != v1 || a2->f0x1c_32 != v2) {
        if (v4 == 48) {
            return;
        }
        a2 = ((struct s_143c977c0_1 *)(((char *)((void *)a2)) + 48));
        v4 = v4 - 48;
    }
    a2->f0x8_8 = 1;
    return;
}

void sub_143c97800(uint32_t a1, struct s_143c97800_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v7, v11;
    void *v2;
    uint128_t v3, v12, v13, v14, v15;
    uint32_t v5, v6, v9, v10;
    struct s_143c97800_32 *v8;

    v1 = a5;
    v2 = (void *)a6;
    if (a1 == 0) {
        return;
    }
    v3 = *(uint128_t *)v2;
    v4 = (uint64_t)a1 << 6;
    for (;;) {
        v5 = a2->f0x10_32;
        if (((v5 != 0) & (v5 == a3)) != 0) break;
        if (a2->f0x14_32 != a4) goto continue_b9;
        v6 = a2->f0x28_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
                if (((v11 != 0) & (v11 == v1)) != 0) break;
            }
        }
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0 && (v13 = v_fsub32x4(v12, v3), v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) break;
    continue_b9:
        if (v4 == 64) {
            return;
        }
        a2 = ((struct s_143c97800_1 *)(((char *)((void *)a2)) + 64));
        v4 = v4 - 64;
    }
    a2->f0x8_8 = 1;
    return;
}

void sub_143c97930(uint32_t a1, struct s_143c97930_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v9, v10, v11, v15, v16, v17;
    uint64_t v3, v4, v6, v7, v12, v13;
    struct s_143c97930_32 *v8;
    struct s_143c97930_33 *v14;

    v1 = a5;
    v2 = a6;
    if (a1 == 0) {
        return;
    }
    v3 = a1;
    v4 = (v3 << 4) + (v3 << 6);
    do {
        v5 = a2->f0x20_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 != a3) goto continue_b13;
        v11 = a2->f0x38_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
            }
        }
        if (v13 != a4) goto continue_b13;
        if (a2->f0x44_32 != v2) goto continue_b13;
        v17 = a2->f0x40_32;
        if (v17 == 0 || v17 == v1) {
            a2->f0x8_8 = 1;
            return;
        }
    continue_b13:
        a2 = ((struct s_143c97930_1 *)(((char *)((void *)a2)) + 80));
        v4 = v4 - 80;
    } while (v4 != 0);
    return;
}

void sub_143c97a60(uint32_t a1, struct s_143c97a60_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v10, v11;
    uint32_t v3, v7, v8, v9, v13, v14;
    struct s_143c97a60_32 *v6;
    struct s_143c97a60_33 *v12;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    do {
        v3 = a2->f0x20_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v8 = v6->f0x30_32;
                v5 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64;
            }
        }
        if (v5 != a3) goto continue_143c97b46;
        v9 = a2->f0x38_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) {
                v11 = 0;
            } else {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                v14 = v12->f0x30_32;
                v11 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64;
            }
        }
        if (v11 == a4) {
            a2->f0x8_8 = 1;
            return;
        }
    continue_143c97b46:
        a2 = ((struct s_143c97930_1 *)(((char *)((void *)a2)) + 80));
        v2 = v2 - 80;
    } while (v2 != 0);
    return;
}

void sub_143c97b80(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 8;
    sub_141985c00(((struct s_141089da0_0 *)(v1)), a1, 1);
    sub_141985a70(((struct s_141089da0_0 *)(v1)), *(uint32_u *)a2); return;
}

void sub_143c97bb0(void *a1, uint32_t a2)
{
    sub_1419256c0(((struct s_141089da0_0 *)(((char *)(a1)) + 8)), a2); return;
}

int8_t sub_143c97bc0(struct s_143c97bc0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v4, v7, v10, v12;
    void *v3, *v6, *v8, *v11;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = a1->f0x30_64;
        v3 = NULL;
        do {
            v4 = v2 + (uint64_t)v3;
            if (*(uint64_u *)v4 == a2 && *(uint8_t *)(v4 + 8) != 0) {
                return 1;
            }
            v3 = ((char *)(v3)) + 48;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != (uint64_t)v3);
    }
    v5 = a1->f0x3c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x40_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            if (*(uint64_u *)v8 == a2 && *(uint8_t *)(((char *)(v8)) + 8) != 0) {
                return 1;
            }
            v7 = v7 + 64;
        } while ((uint64_t)v5 << 6 != v7);
    }
    v9 = a1->f0x4c_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = a1->f0x50_64;
    v11 = NULL;
    do {
        v12 = v10 + (uint64_t)v11;
        if (*(uint64_u *)v12 == a2 && *(uint8_t *)(v12 + 8) != 0) {
            return 1;
        }
        v11 = ((char *)(v11)) + 80;
    } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 6) != (uint64_t)v11);
    return 0;
}

int8_t sub_143c97c50(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5, v8, v9;
    struct s_143c97c50_32 *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    v3 = 0;
    do {
        v4 = ((char *)(a2)) + v3;
        if (*(uint32_u *)(((char *)(v4)) + 68) != 2) goto continue_143c97cd7;
        v5 = *(uint32_u *)(((char *)(v4)) + 32);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143c97cd7;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_143c97cd7;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == a3) {
            return 1;
        }
    continue_143c97cd7:
        v3 = v3 + 80;
    } while (v2 != v3);
    return 0;
}

int8_t sub_143c97cf0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5, v8, v9;
    struct s_143c97cf0_32 *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    v3 = 0;
    do {
        v4 = ((char *)(a2)) + v3;
        if (*(uint32_u *)(((char *)(v4)) + 68) != 1) goto continue_143c97d77;
        v5 = *(uint32_u *)(((char *)(v4)) + 32);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143c97d77;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_143c97d77;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == a3) {
            return 1;
        }
    continue_143c97d77:
        v3 = v3 + 80;
    } while (v2 != v3);
    return 0;
}

void sub_143c97d90(struct s_143c97d90_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v29, v32, v33, v44, v45;
    void *v4, *v6, *v8, *v14, *v16, *v25, *v28, *v37, *v38, *v39, *v40, *v41, *v43;
    uint64_t v5, v7, v15, v17, v19, v26, v27, v30, v34, v35, v36, v42;
    struct s_1453c60b0_1 *v18;
    struct s_143c97d90_32 *v31;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x30_64;
            v5 = v2;
            v6 = ((char *)(v4)) + v5 * 48;
            if (*(uint64_u *)v6 != a2) goto continue_b6;
            v7 = v3;
            v8 = ((char *)(v6)) + 48;
            if ((uint64_t)v8 != v7 * 48 + (uint64_t)v4) {
                memmove(v6, v8, ((v7 << 4) + (v7 << 5) - ((v5 << 4) + (v5 << 5)) - 96) / 48 * 48 + 48);
                v3 = a1->f0x2c_32;
            }
            v9 = v3 - 1;
            a1->f0x2c_32 = v9;
            v2 = v2 - 1;
            v3 = v9;
        continue_b6:
            v10 = v2 + 1;
            v2 = v10;
        } while (v2 < v3);
    }
    v11 = a1->f0x3c_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)a1->f0x40_64;
            v15 = (uint64_t)v12 << 6;
            v16 = ((char *)(v14)) + v15;
            if (*(uint64_u *)v16 != a2) goto continue_b15;
            v17 = (uint64_t)v13 << 6;
            if ((uint64_t)v16 + 64 != (uint64_t)v14 + v17) {
                v18 = ((struct s_1400028d0_0 *)(((char *)(v16)) + 88));
                v19 = v17 - v15 - 64;
                do {
                    *(uint128_t *)(((char *)((void *)v18)) - 88) = *(uint128_t *)(((char *)((void *)v18)) - 24);
                    *(uint64_u *)(((char *)((void *)v18)) - 72) = *(uint64_u *)(((char *)((void *)v18)) - 8);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v18)) - 64)), v18);
                    *(uint128_t *)(((char *)((void *)v18)) - 40) = *(uint128_t *)(((char *)((void *)v18)) + 24);
                    v18 = ((struct s_1400028d0_0 *)(((char *)((void *)v18)) + 64));
                    v19 = v19 - 64;
                } while (v19 != 0);
                v13 = a1->f0x3c_32;
            }
            v20 = v13 - 1;
            a1->f0x3c_32 = v20;
            v12 = v12 - 1;
            v13 = v20;
        continue_b15:
            v21 = v12 + 1;
            v12 = v21;
        } while (v12 < v13);
    }
    v22 = a1->f0x4c_32;
    if (v22 == 0) {
        return;
    }
    v23 = 0;
    v24 = v22;
    do {
        v25 = (void *)a1->f0x50_64;
        v26 = v23;
        v27 = v26 * 80;
        v28 = ((char *)(v25)) + v27;
        if (*(uint64_u *)v28 != a2) goto continue_b30;
        v29 = *(uint32_u *)(((char *)(v28)) + 32);
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 != NULL) {
                v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                if (((v32 >> 17) & 0x3ff) == v29 >> 22 && (v33 = v31->f0x30_32, (v32 & v33) == v33)) {
                    v34 = v31->f0x0_64;
                    if (v34 != 0) {
                        sub_1436d7260(((struct s_142ee00f0_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(((char *)(v28)) + 68), v34 + (uint32_t)v30 * v31->f0x8_32);
                        v24 = a1->f0x4c_32;
                        v25 = (void *)a1->f0x50_64;
                    }
                }
            }
        }
        v35 = (uint64_t)v24 * 80;
        if ((uint64_t)v25 + v27 + 80 != (uint64_t)v25 + v35) {
            v36 = (v26 << 4) + (v26 << 6);
            v37 = ((char *)(v25)) + 144;
            v38 = ((char *)(v25)) + 16;
            v39 = ((char *)(v25)) + 96;
            v40 = ((char *)(v25)) + 40;
            v41 = ((char *)(v25)) + 120;
            v42 = v35 - 80;
            do {
                v43 = ((char *)(v37)) + v36;
                *(uint128_u *)(((char *)(v43)) - 144) = *(uint128_u *)(((char *)(v43)) - 64);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v38)) + v36)), ((struct s_1400028d0_0 *)(((char *)(v39)) + v36)));
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v40)) + v36)), ((struct s_1400028d0_0 *)(((char *)(v41)) + v36)));
                v42 = v42 - 80;
                *(uint64_u *)(((char *)(v43)) - 80) = *(uint64_u *)v43;
                *(uint8_t *)(((char *)(v43)) - 72) = *(uint8_t *)(((char *)(v43)) + 8);
                v37 = ((char *)(v37)) + 80;
                v38 = ((char *)(v38)) + 80;
                v39 = ((char *)(v39)) + 80;
                v40 = ((char *)(v40)) + 80;
                v41 = ((char *)(v41)) + 80;
            } while (v36 != v42);
            v24 = a1->f0x4c_32;
        }
        v44 = v24 - 1;
        a1->f0x4c_32 = v44;
        v23 = v23 - 1;
        v24 = v44;
    continue_b30:
        v45 = v23 + 1;
        v23 = v45;
    } while (v23 < v24);
    return;
}

void sub_143c98050(struct s_143c98050_0 *a1, uint64_t a2, struct s_14157adc0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v7, v8;
    uint64_t v5, v11, v12;
    void *v6, *v9, *v13;
    struct s_14157adc0_1 *v10;
    uint8_t local_80[32];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (a1->f0x58_8 == 0) {
        *(uint32_u *)local_80 = 358;
        sub_143c97b80(a1, local_80);
        a1->f0x58_8 = 1;
    }
    sub_14157adc0(((struct s_14055a920_0 *)(local_50)), a3);
    *(uint32_u *)&local_80[16] = a4;
    *(uint32_u *)&local_80[20] = v3;
    *(uint32_u *)&local_80[24] = v2;
    *(uint32_u *)&local_80[28] = v1;
    sub_14157adc0(((struct s_14055a920_0 *)(local_60)), ((struct s_1400f8e20_33 *)(local_50)));
    *(uint64_u *)local_80 = a2;
    *(uint8_t *)&local_80[8] = 0;
    v4 = a1->f0x2c_32;
    if (v4 != a1->f0x28_32) {
        v5 = v4;
        v6 = (void *)a1->f0x30_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5));
        v8 = a1->f0x2c_32;
        if (v8 != 0) {
            v9 = v6;
            v10 = (struct s_14157adc0_1 *)(a1->f0x30_64 + 32);
            v11 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5);
            do {
                if (v9 != NULL) {
                    *(uint128_u *)v9 = *(uint128_u *)(((char *)((void *)v10)) - 32);
                    *(uint128_u *)(((char *)(v9)) + 16) = *(uint128_u *)(((char *)((void *)v10)) - 16);
                    sub_14157adc0(((struct s_14055a920_0 *)(((char *)(v9)) + 32)), v10);
                }
                v9 = ((char *)(v9)) + 48;
                v10 = ((struct s_1400f8e20_33 *)(((char *)((void *)v10)) + 48));
                v11 = v11 - 48;
            } while (v11 != 0);
        }
        v12 = a1->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x30_64 = (uint64_t)v6;
        a1->f0x28_32 = v7;
        v5 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = v5 + 1;
    if (v6 != NULL) {
        v13 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 48;
        *(uint128_u *)v13 = *(uint128_u *)local_80;
        *(uint128_u *)(((char *)(v13)) + 16) = *(uint128_u *)&local_80[16];
        sub_14157adc0(((struct s_14055a920_0 *)(((char *)(v13)) + 32)), ((struct s_1400f8e20_33 *)(local_60)));
    }
    return;
}

void sub_143c981d0(struct s_143c981d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v15, *v16, *v18;
    struct s_143c981d0_32 *v2;
    uint128_t v3;
    uint32_t v4, v7, v8, v11, v12;
    uint8_t v5;
    struct s_143c981d0_33 *v6;
    uint64_t v9, v10, v13, v14, v17;
    uint32_t local_4c;

    v1 = (void *)a6;
    v2 = (struct s_143c981d0_32 *)a5;
    if (a1->f0x59_8 == 0) {
        local_4c = 99;
        sub_143c97b80(a1, &local_4c);
        a1->f0x59_8 = 1;
    }
    v3 = *(uint128_t *)v1;
    if (v2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v2->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    v8 = a1->f0x3c_32;
    if (v8 != a1->f0x38_32) {
        v9 = v8;
        v10 = a1->f0x40_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = sub_144d9c140(16, (uint64_t)v11 << 6);
        v12 = a1->f0x3c_32;
        if (v12 != 0) {
            v13 = a1->f0x40_64 + 48;
            v14 = 0;
            do {
                v15 = (void *)(v10 + v14);
                if (v15 != NULL) {
                    v16 = (void *)(v13 + v14);
                    *(uint128_t *)v15 = *(uint128_t *)(((char *)(v16)) - 48);
                    *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)(((char *)(v16)) - 32);
                    *(uint128_u *)(((char *)(v15)) + 24) = 0;
                    *(uint32_u *)(((char *)(v15)) + 40) = *(uint32_u *)(((char *)(v16)) - 8);
                    *(uint32_u *)(((char *)(v15)) + 44) = *(uint32_u *)(((char *)(v16)) - 4);
                    *(uint128_t *)(((char *)(v15)) + 48) = *(uint128_t *)v16;
                }
                v14 = v14 + 64;
            } while ((uint64_t)v12 << 6 != v14);
        }
        v17 = a1->f0x40_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x40_64 = v10;
        a1->f0x38_32 = v11;
        v9 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v9 + 1;
    if (v10 != 0) {
        v18 = (void *)(v10 + ((uint64_t)(uint32_t)v9 << 6));
        *(uint64_u *)v18 = a2;
        *(uint8_t *)(((char *)(v18)) + 8) = 0;
        *(uint32_u *)(((char *)(v18)) + 16) = a3;
        *(uint32_u *)(((char *)(v18)) + 20) = a4;
        *(uint128_u *)(((char *)(v18)) + 24) = 0;
        *(uint32_u *)(((char *)(v18)) + 40) = v4;
        *(uint32_u *)(((char *)(v18)) + 44) = 0;
        *(uint128_t *)(((char *)(v18)) + 48) = v3;
    }
    return;
}

void sub_143c983a0(struct s_143c983a0_0 *a1, uint64_t a2, struct s_143c983a0_2 *a3, struct s_143c983a0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v5, v9;
    uint32_t v3, v4, v7, v8, v11, v12, v15, v16, v22;
    struct s_143c983a0_32 *v6;
    struct s_143c983a0_33 *v10;
    uint64_t v13, v14, v17, v18, v21;
    void *v19, *v20, *v23;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a8;
    v2 = a7;
    if (a1->f0x5a_8 == 0) {
        if (a1->f0x5b_8 == 0) {
            if (v2 == 0) {
                local_48 = 446;
                sub_143c97b80(a1, &local_48);
                local_4c = 291;
                sub_143c97b80(a1, &local_4c);
                a1->f0x5a_8 = 1;
            } else {
                local_44 = 301;
                sub_143c97b80(a1, &local_44);
                a1->f0x5b_8 = 1;
            }
        }
    }
    v3 = a6;
    if (((v1 ^ 1) | (a3 == NULL)) != 0) {
        if (a3 == NULL) {
            v4 = 0x1ffff;
            goto L_b9;
        }
    } else {
        sub_1436d6de0(((struct s_1436d6de0_0 *)(*(uint64_u *)&g_14a9b3e18)), v3, a3, 0, 0);
    }
    v5 = a3->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
L_b9:
    if (a4 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = a4->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v12 = a1->f0x4c_32;
    if (v12 != a1->f0x48_32) {
        v13 = v12;
        v14 = a1->f0x50_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = sub_144d9c140(8, ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6));
        v16 = a1->f0x4c_32;
        if (v16 != 0) {
            v17 = a1->f0x50_64 + 64;
            v18 = 0;
            do {
                v19 = (void *)(v14 + v18);
                if (v19 != NULL) {
                    v20 = (void *)(v17 + v18);
                    *(uint128_u *)v19 = *(uint128_u *)(((char *)(v20)) - 64);
                    *(uint128_u *)(((char *)(v19)) + 16) = 0;
                    *(uint32_u *)(((char *)(v19)) + 32) = *(uint32_u *)(((char *)(v20)) - 32);
                    *(uint32_u *)(((char *)(v19)) + 36) = *(uint32_u *)(((char *)(v20)) - 28);
                    *(uint128_u *)(((char *)(v19)) + 40) = 0;
                    *(uint32_u *)(((char *)(v19)) + 56) = *(uint32_u *)(((char *)(v20)) - 8);
                    *(uint32_u *)(((char *)(v19)) + 60) = *(uint32_u *)(((char *)(v20)) - 4);
                    *(uint64_u *)(((char *)(v19)) + 64) = *(uint64_u *)v20;
                    *(uint8_t *)(((char *)(v19)) + 72) = *(uint8_t *)(((char *)(v20)) + 8);
                }
                v18 = v18 + 80;
            } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v18);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = v14;
        a1->f0x48_32 = v15;
        v13 = a1->f0x4c_32;
    }
    a1->f0x4c_32 = v13 + 1;
    if (v14 != 0) {
        v22 = a5;
        v23 = (void *)(v14 + (uint64_t)(uint32_t)v13 * 80);
        *(uint64_u *)v23 = a2;
        *(uint8_t *)(((char *)(v23)) + 8) = 0;
        *(uint128_u *)(((char *)(v23)) + 16) = 0;
        *(uint32_u *)(((char *)(v23)) + 32) = v4;
        *(uint128_u *)(((char *)(v23)) + 36) = 0;
        *(uint32_u *)(((char *)(v23)) + 52) = 0;
        *(uint32_u *)(((char *)(v23)) + 56) = v8;
        *(uint32_u *)(((char *)(v23)) + 60) = 0;
        *(uint32_u *)(((char *)(v23)) + 64) = v22;
        *(uint32_u *)(((char *)(v23)) + 68) = v3;
        *(uint8_t *)(((char *)(v23)) + 72) = v2;
    }
    return;
}

struct class_14653f710 *class_14653f710::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14653f710::dtor()
{
    uint64_t v1, v2, v3, v5;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_14653f710_vtbl *)((void *)&g_14653f710));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    sub_141089da0(((struct s_141089da0_0 *)(((char *)((void *)this)) + 8)));
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

struct class_14653f760 *class_14653f760::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14653f760_vtbl *)((void *)&g_14653f760));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x30_64 = 8;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14653f760::vf1(uint32_t a2)
{
    sub_141d3da00(((struct s_140001550_33 *)(((char *)((void *)this)) + 48)), a2); return;
}

void sub_143c987b0(struct s_143c987b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 56;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    a1->f0x30_64 = 8;
    return;
}

struct class_14653f738 *class_14653f738::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14653f720 *class_14653f720::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14653f720_vtbl *)((void *)&g_14653f720));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = (uint64_t)v1 * 1392;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1392;
            v3 = v3 - 1392;
        } while (v3 != 0);
    }
    this->f0x30_64 = 4;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14653f720::vf1(uint32_t a2)
{
    sub_145aea3b0(((struct s_140001550_33 *)(((char *)((void *)this)) + 48)), a2); return;
}

void sub_143c988b0(struct s_143c988b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = (uint64_t)v1 * 1392;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1392;
            v3 = v3 - 1392;
        } while (v3 != 0);
    }
    a1->f0x30_64 = 4;
    return;
}

struct s_143c98db0_0 *class_14653e100__vf0_off1(struct s_143c98db0_0 *a1, uint32_t a2)
{
    struct s_143c98900_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_143c98db0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab188));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void class_14653e100__vf4_off1(struct s_143c989d0_0 *a1)
{
    uint64_t v1, v8, v11, v19, v24;
    void *v2, *v3, *v4, *v5, *v6, *v9, *v10, *v12, *v14, *v17, *v18, *v20, *v21, *v22, *v25;
    uint32_t v7, v13, v15, v16;
    uint16_t v23;
    struct s_143c989d0_32 *v26;

    a1->f0x8_8 = a1->f0x8_8 | 1;
    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + 80 + v1 * 1392;
        v3 = ((char *)(v2)) + 216;
        if (*(uint8_t *)v3 != 0) {
            *(uint8_t *)v3 = 0;
        }
        *(uint8_t *)(((char *)(v2)) + 1369) = 0;
        *(uint8_t *)(((char *)(v2)) + 1376) = 0;
        *(uint32_u *)(((char *)(v2)) + 1340) = 0;
        *(uint32_u *)(((char *)(v2)) + 1364) = 0;
        sub_141a98f20(((struct s_141503a60_0 *)(v2)));
        sub_141a992b0(((struct s_141657f70_0 *)(v2)));
        v4 = ((char *)(v2)) + 1296;
        v5 = *(ptr_u *)v4;
        v6 = ((char *)(v2)) + 1292;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v8;
                *(uint32_u *)(((char *)(v9)) + 44) = 0;
                v10 = ((char *)(v9)) + 48;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v9)) + 40) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 64;
            } while ((uint64_t)v7 << 6 != v8);
            v5 = *(ptr_u *)v4;
        }
        *(uint32_u *)v6 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v2)) + 1288) = 0;
        sub_141a991f0(((struct s_141503a60_0 *)(v2)));
        v12 = ((char *)(v2)) + 1348;
        v13 = *(uint32_u *)v12;
        v14 = *(ptr_u *)(((char *)(v2)) + 1352);
        v15 = v13;
        while (v15 != 0) {
            if (*(uint32_u *)v14 != 0x1ffff) {
                *(uint32_u *)v14 = 0x1ffff;
                v16 = *(uint32_u *)v12 - 1;
                *(uint32_u *)v12 = v16;
                v15 = v16;
            }
            v14 = ((char *)(v14)) + 8;
        }
        v17 = ((char *)(v2)) + 1344;
        if (*(uint32_u *)v17 != 0) {
            v18 = ((char *)(v2)) + 1352;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
            *(uint32_u *)v17 = 0;
        }
        v20 = ((char *)(v2)) + 1168;
        v21 = *(ptr_u *)v20;
        v22 = ((char *)(v2)) + 1176;
        v23 = *(uint16_u *)v22;
        if (v23 != 0) {
            v24 = 0;
            do {
                v25 = *(ptr_u *)(((char *)(v21)) + v24);
                if (v25 != NULL) {
                    VCALL(v25, 0)(v25, 1);
                }
                v24 = v24 + 8;
            } while ((uint32_t)v23 << 3 != v24);
            v21 = *(ptr_u *)v20;
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        *(uint64_u *)v20 = 0;
        *(uint32_u *)v22 = 0;
        v1 = v1 + 1;
    } while (v1 != 4);
    sub_145820df0(((struct s_141502e00_0 *)(a1)));
    sub_141a98e30(((struct s_141a98e60_0 *)(((char *)((void *)a1)) + 5736)));
    a1->f0x171c_32 = 0;
    a1->f0x1710_32 = 0;
    a1->f0x1728_8 = 0;
    a1->f0x1719_16 = 0;
    v26 = (struct s_143c989d0_32 *)sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v26 != NULL) {
        v26->f0x2b_8 = v26->f0x2b_8 & 0xfb;
    }
    return;
}

void sub_143c98c00(struct s_143c98c00_0 *a1, struct s_143c98c00_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8;
    void *v2, *v3, *v10;
    uint64_t v5, v9;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = *(uint32_u *)v3;
            if (v4 == 0x1ffff) goto continue_143c98c94;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = a1->f0x0_32 - 1;
            v9 = ((v7 >> 16) ^ v7) & v8;
            while (*(uint32_u *)(v5 + (v9 << 3)) != 0x1ffff) {
                v9 = (uint32_t)((v5 + 8 + (v9 << 3) - v5) >> 3) & v8;
            }
            v10 = (void *)(v5 + (v9 << 3));
            *(uint32_u *)v10 = v4;
            *(uint32_u *)(((char *)(v10)) + 4) = *(uint32_u *)(((char *)(v3)) + 4);
            *(uint32_u *)v3 = 0x1ffff;
        continue_143c98c94:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_143c98cc0(struct s_143c98cc0_0 *a1, struct s_143c98cc0_1 *a2)
{
    uint32_t v1, v8;
    struct s_143c98cc0_32 *v2, *v3;
    uint64_t v4, v5, v6, v7, v9;
    struct s_143c98cc0_33 *v10;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (struct s_143c98cc0_32 *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = v3->f0x0_64;
            if (v4 == 0) goto continue_143c98d84;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = a1->f0x0_32 - 1;
            v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v8;
            v10 = (struct s_143c98cc0_33 *)(v5 + v9 * 24);
            if (v10->f0x0_64 != 0) {
                do {
                    v9 = ((uint32_t)((v5 + 24 + v9 * 24 - v5) >> 3) * 0xaaaaaaab) & v8;
                    v10 = (struct s_143c98cc0_33 *)(v5 + v9 * 24);
                } while (v10->f0x0_64 != 0);
            }
            v10->f0x0_64 = v4;
            v10->f0x8_64 = v3->f0x8_64;
            v10->f0x10_32 = v3->f0x10_32;
            v3->f0x0_64 = 0;
        continue_143c98d84:
            v3 = ((struct s_14020bbd0_32 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_143c98db0(struct s_143c98db0_0 *a1)
{
    void *v1, *v3, *v8;
    uint32_t v2, v4, v5, v7;
    struct s_1450cb0e0_0 *v6;
    uint64_t v9;

    v1 = (void *)a1->f0x16d8_64;
    v2 = a1->f0x16d4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x16d4_32 - 1;
            a1->f0x16d4_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x16d0_32 = 0;
    a1->f0x16d8_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)a1->f0x16c8_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 5832);
    }
    a1->f0x16c8_64 = 0;
    ((struct class_14653f710 *)((struct class_14653f710 *)((uint64_t)a1 + 5736)))->dtor();
    a1->f0x10_64 = (uint64_t)&g_14653f720;
    v7 = a1->f0x44_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 80;
        v9 = (uint64_t)v7 * 1392;
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 1392;
            v9 = v9 - 1392;
        } while (v9 != 0);
    }
    a1->f0x40_64 = 4;
    return;
}

void sub_143c98e90(struct s_143c98e90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v10;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v11;
    struct s_143c98e90_32 *v4;
    void *v8, *v9, *v12, *v13, *v14;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x1640_8 != 0) {
        a1->f0x1640_8 = 0;
    }
    v2 = (uint8_t)sub_141502ed0(a1->f0x172c_8, *(uint32_u *)(v1 + 156));
    if (a1->f0x1658_8 != v2) {
        a1->f0x1658_8 = v2;
    }
    v3 = a1->f0x1664_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 472) != 0) {
        return;
    }
    v10 = a3;
    if (*(uint16_u *)(((char *)(v9)) + 488) <= a3) {
        v11 = 0;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v9)) + 480) + v10 * 656 + 640);
    }
    v12 = ((char *)((void *)a1)) + v10 * 1392;
    if (a3 != 0) {
        sub_141a98a00(a1, a3);
        a1->f0x171c_32 = 0;
        a1->f0x1710_32 = 0;
        a1->f0x1728_8 = 0;
        if (a4 == 0) {
            a1->f0x1710_32 = a3;
        }
    } else {
        sub_141a987a0(a1, 0);
        a1->f0x171c_32 = 0;
        a1->f0x1710_32 = 0;
        a1->f0x1728_8 = 0;
    }
    v13 = ((char *)(v12)) + 152;
    if (*(uint32_u *)v13 != a2) {
        *(uint32_u *)v13 = a2;
    }
    v14 = ((char *)(v12)) + 224;
    if (*(uint32_u *)v14 != v11) {
        *(uint32_u *)v14 = v11;
    }
    sub_145bf1760(a1, a3, a4); return;
}

void sub_143c99000(struct s_143c99000_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 1392;
    v2 = ((char *)(v1)) + 80;
    v3 = ((char *)(v1)) + 272;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)v3 = 1;
    }
    v4 = ((char *)(v1)) + 248;
    if (*(uint8_t *)v4 != 0) {
        *(uint8_t *)v4 = 0;
    }
    *(uint32_u *)(((char *)(v1)) + 1360) = 0;
    sub_141503f90(((struct s_141503a60_0 *)(v2)));
    if (a2 == 0) {
        sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
    }
    sub_141a98f20(((struct s_141503a60_0 *)(v2)));
    v5 = ((char *)(v1)) + 296;
    if (*(uint8_t *)v5 != 0) {
        *(uint8_t *)v5 = 0;
    }
    *(uint32_u *)(((char *)(v1)) + 152) = 0;
    *(uint32_u *)(((char *)(v1)) + 200) = 0;
    sub_145efc7a0(a1, a2);
    sub_145820df0(a1); return;
}

int8_t sub_143c990a0(struct s_143c990a0_0 *a1, uint32_t a2)
{
    struct s_143c990a0_32 *v1;
    uint16_t v2, v7, v12, v17;
    uint64_t v3, v5, v8, v10, v13, v15, v19;
    void *v4, *v9, *v14, *v18;
    struct s_143c990a0_35 *v6;
    struct s_143c990a0_38 *v11;
    struct s_143c990a0_41 *v16;
    struct s_143c990a0_43 *v20;
    bool v21;
    uint8_t v22;

    v1 = (struct s_143c990a0_32 *)a1->f0x480_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 == a2) {
            return 1;
        }
    }
    v2 = a1->f0x4a8_16;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x4a0_64;
        v3 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v5) + 8) + 16) == a2) {
                return 1;
            }
            v5 = v5 + 8;
        } while (v3 != v5);
    }
    v6 = (struct s_143c990a0_35 *)a1->f0x9f0_64;
    if (v6 != NULL) {
        if (v6->f0x38_32 == a2) {
            return 1;
        }
    }
    v7 = a1->f0xa18_16;
    if (v7 == 0) {
        v8 = v7;
    } else {
        v9 = (void *)a1->f0xa10_64;
        v8 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + v10) + 8) + 16) == a2) {
                return 1;
            }
            v10 = v10 + 8;
        } while (v8 != v10);
    }
    v11 = (struct s_143c990a0_38 *)a1->f0xf60_64;
    if (v11 != NULL) {
        if (v11->f0x38_32 == a2) {
            return 1;
        }
    }
    v12 = a1->f0xf88_16;
    if (v12 == 0) {
        v13 = v12;
    } else {
        v14 = (void *)a1->f0xf80_64;
        v13 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v14)) + v15) + 8) + 16) == a2) {
                return 1;
            }
            v15 = v15 + 8;
        } while (v13 != v15);
    }
    v16 = (struct s_143c990a0_41 *)a1->f0x14d0_64;
    if (v16 != NULL) {
        if (v16->f0x38_32 == a2) {
            return 1;
        }
    }
    v17 = a1->f0x14f8_16;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)a1->f0x14f0_64;
    v19 = 0;
    for (;;) {
        v20 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v18)) + v19) + 8)));
        v21 = v20->f0x10_32 == a2;
        v22 = v21;
        if (v21) {
            return v22;
        }
        if (((uint64_t)v17 << 3) - 8 == v19) {
            return v22;
        }
        v19 = v19 + 8;
    }
}

void sub_143c991e0(struct s_143c991e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    v1 = a3;
    v2 = ((char *)((void *)a1)) + v1 * 1392;
    v3 = ((char *)(v2)) + 80;
    sub_141658020(((struct s_141658020_0 *)(v3)), a2);
    v4 = ((char *)(v2)) + 248;
    if (*(uint8_t *)v4 == 0) {
        *(uint8_t *)v4 = 1;
    }
    v5 = ((char *)(v2)) + 272;
    if (*(uint8_t *)v5 != 0) {
        *(uint8_t *)v5 = 0;
    }
    *(uint32_u *)(((char *)(v2)) + 1360) = 0;
    sub_141503f90(((struct s_141503a60_0 *)(v3)));
    if (a3 != 0) {
        sub_141a98f20(((struct s_141503a60_0 *)(v3)));
        if ((uint8_t)sub_145dac7b0(a1, a3) != 0) {
            sub_145bf1760(a1, v1, 0); return;
        }
    } else {
        sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
        sub_141a98f20(((struct s_141503a60_0 *)(v3)));
        if ((uint8_t)sub_145dac7b0(a1, 0) != 0) {
            sub_145bf1760(a1, 0, 0); return;
        }
    }
    v6 = ((char *)(v2)) + 296;
    if (*(uint8_t *)v6 != 0) {
        *(uint8_t *)v6 = 0;
    }
    v7 = ((char *)(v2)) + 152;
    if (*(uint32_u *)v7 != 0) {
        *(uint32_u *)v7 = 0;
    }
    v8 = ((char *)(v2)) + 200;
    if (*(uint32_u *)v8 != 0) {
        *(uint32_u *)v8 = 0;
    }
    sub_145efc7a0(a1, a3);
    sub_145820df0(a1); return;
}

void sub_143c992e0(struct s_143c992e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_143c992e0_32 *v2;
    void *v6, *v7, *v10;
    uint64_t v8, v11;
    struct s_143c992e0_33 *v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x1664_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 472) != 0) {
        return;
    }
    v8 = *(uint64_u *)(((char *)(v7)) + 480) + (uint64_t)a2 * 656;
    v9 = *(uint32_u *)(v8 + 596);
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v8 + 600);
    v11 = 0;
    do {
        v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v10)) + v11)));
        if (v12 == NULL) goto continue_b12;
        if ((uint8_t)VCALL(v12, 48)(v12)   != 0) {
            sub_142d3fb10(((struct s_140384c90_32 *)(v12)));
        }
    continue_b12:
        v11 = v11 + 8;
    } while ((uint64_t)v9 << 3 != v11);
    return;
}

void sub_143c993b0(struct s_143c993b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_143c993b0_32 *v3;

    v1 = a1->f0x478_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 + 1;
    do {
        v3 = ((struct s_14132fa60_0 *)(*(ptr_u *)(a1->f0x470_64 + (v2 << 3) - 16)));
        if (v3 != NULL) {
            sub_141898ce0(v3);
            v3->f0x48_8 = 0;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    return;
}

void sub_143c99400(void)
{
    struct s_141503450_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_141503450_0 *)sub_14026bb00();
    sub_141503450(v1, 0xffffffff); return;
}

uint64_t sub_143c99420(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 1392;
    return sub_141485300(((void *)(*(uint64_u *)(((char *)(v1)) + 1184))), *(uint16_u *)(((char *)(v1)) + 1192), a2);
}

int8_t sub_143c99450(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_143c99420(a1, a2, a3);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(v1 + 112) ^ 1) | *(uint8_t *)(v1 + 256);
    }
    return v2;
}

int32_t sub_143c99480(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v6, v7, v8, v10;
    uint64_t v4, v5;
    bool v9;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 1392;
    v2 = *(uint32_u *)(((char *)(v1)) + 1320);
    if (((a2 == 0) | (v2 == 0)) != 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)(((char *)(v1)) + 1328);
    v5 = v3 & a2;
    v6 = *(uint32_u *)(v4 + (v5 << 3));
    if (((v6 != a2) & (v6 != 0)) != 1) {
        if (v6 == 0) {
            return 0;
        }
    } else {
        do {
            v5 = (uint32_t)((v4 + 8 + (v5 << 3) - v4) >> 3) & v3;
            v7 = *(uint32_u *)(v4 + (v5 << 3));
        } while (v7 != 0 && v7 != a2);
        if (v7 == 0) {
            return 0;
        }
    }
    v8 = v5;
    for (;;) {
        v9 = v2 == v8;
        if (v9) {
            v10 = 0;
            break;
        }
        v11 = (void *)(v4 + ((uint64_t)v8 << 3));
        if (*(uint32_u *)v11 == 0) goto continue_143c9951f;
        if (v9) {
            v10 = 0;
            break;
        }
        v10 = *(uint32_u *)(((char *)(v11)) + 4);
        break;
    continue_143c9951f:
        v8 = v8 + 1;
    }
    return v10;
}

int32_t sub_143c99540(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10;
    uint64_t v4;
    void *v8;

    if (a3 == 0) {
        return 0;
    }
    if ((uint32_t)a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = a1 - 1;
    v4 = ((v2 >> 16) ^ v2) & v3;
    v5 = *(uint32_u *)(((char *)(a2)) + (v4 << 3));
    if (v5 == 0 || v5 == a3) {
        if (v5 == 0) {
            return 0;
        }
    } else {
        do {
            v4 = (uint32_t)(((uint64_t)a2 + 8 + (v4 << 3) - (uint64_t)a2) >> 3) & v3;
            v6 = *(uint32_u *)(((char *)(a2)) + (v4 << 3));
        } while (((v6 != 0) & (v6 != a3)) != 0);
        if (v6 == 0) {
            return 0;
        }
    }
    if ((uint32_t)v4 == (uint32_t)a1) {
        return 0;
    }
    v7 = v4;
    for (;;) {
        v8 = ((char *)(a2)) + ((uint64_t)v7 << 3);
        if (*(uint32_u *)v8 != 0) break;
        v9 = v7 + 1;
        if ((uint32_t)a1 == v9) {
            return 0;
        }
        v7 = v9;
    }
    if (v7 == (uint32_t)a1) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)(((char *)(v8)) + 4);
    }
    return v10;
}

int32_t sub_143c99600(struct s_143c99600_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x1658_8 == 0) {
        v2 = sub_143c99540(a1->f0x16d0_32, ((void *)(a1->f0x16d8_64)), a2);
        if ((uint32_t)v2 != 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06d0((uint32_t)v2, *(uint32_u *)&g_14abbef40) > 0xf423f);
        }
    }
    return v1;
}

void sub_143c99650(struct s_143c99650_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v11, v13, v15, v16;
    uint64_t v5, v7, v12, v14, v17;
    void *v8;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    for (;;) {
        v4 = a1->f0x16d0_32;
        if (v4 == 0) goto continue_b8;
        v5 = a1->f0x16d8_64;
        v6 = v4 - 1;
        v7 = ((v3 >> 16) ^ v3) & v6;
        v8 = (void *)(v5 + (v7 << 3));
        v9 = *(uint32_u *)v8;
        if (v9 != a2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 8) >> 3) & v6;
                v8 = (void *)(v5 + (v7 << 3));
                v11 = *(uint32_u *)v8;
                if (v11 == a2) goto L_b11;
                v10 = v11;
            }
            if (a1->f0x16d4_32 == v4 * 75 / 100) goto continue_b8;
            *(uint32_u *)v8 = a2;
            a1->f0x16d4_32 = a1->f0x16d4_32 + 1;
            v12 = a1->f0x16d8_64;
            v13 = a1->f0x16d0_32;
            v14 = (uint64_t)v8 - v12;
            v15 = v14 >> 3;
            if (v13 != (uint32_t)(v14 >> 3)) {
                do {
                    if (*(uint32_u *)(v12 + ((uint64_t)v15 << 3)) != 0) {
                        *(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 4) = v1;
                        return;
                    }
                    v16 = v15 + 1;
                    v15 = v16;
                } while (v13 != v15);
                v15 = v13;
            }
            *(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 4) = v1;
            return;
        }
        for (;;) {
        L_b11:
            if (v4 == (uint32_t)v7) {
                v17 = v4;
                break;
            }
            v17 = (uint32_t)v7;
            if (*(uint32_u *)(v5 + (v17 << 3)) != 0) break;
            v7 = (uint32_t)v7 + 1;
        }
        *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v17 << 3) + 4) = *(uint32_u *)&g_14abbef40;
        return;
    continue_b8:
        sub_141a50320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 5840)), v4 << 1);
    }
}

int32_t sub_143c99770(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_143c99770_32 *v3;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 1392;
    v2 = *(uint32_u *)(((char *)(v1)) + 1288);
    if (v2 == 0) {
        return *(uint32_u *)&g_14665a928;
    }
    v3 = ((struct s_143c99770_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 1280) + ((uint64_t)((uint32_t)(uint64_t)a2 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) {
            v4 = (void *)&g_14665a928;
            break;
        }
        if (v3->f0x0_64 == (uint64_t)a2) {
            v4 = ((char *)((void *)v3)) + 8;
            break;
        }
        v3 = (struct s_143c99770_32 *)v3->f0x10_64;
    }
    return *(uint32_u *)v4;
}

int8_t sub_143c997d0(void *a1, uint64_t a2)
{
    return sub_143c97bc0(((struct s_143c97bc0_0 *)(((char *)(a1)) + 5736)), a2);
}

void sub_143c997e0(void *a1, uint64_t a2)
{
    sub_143c97d90(((struct s_143c97d90_0 *)(((char *)(a1)) + 5736)), a2); return;
}

void sub_143c997f0(void *a1, uint64_t a2, struct s_14157adc0_1 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_143c98050(((struct s_1415618b0_32 *)(((char *)(a1)) + 5736)), a2, a3, a4, a5, a6, a7); return;
}

void sub_143c99800(uint32_t a1, struct s_143c977c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    sub_143c977c0(a1, a2, a3, a4, a5, 0xcd09fced);
    return;
}

void sub_143c99820(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a6;
    sub_143c981d0(((struct s_143c981d0_0 *)(((char *)(a1)) + 5736)), a2, a3, a4, v1, ((uint64_t)(&local_18)));
    return;
}

void sub_143c99860(void *a1, uint64_t a2, struct s_143c983a0_2 *a3, struct s_143c983a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_143c983a0(((struct s_143c983a0_0 *)(((char *)(a1)) + 5736)), a2, a3, a4, a5, a6, a7, a8); return;
}

int8_t sub_143c99870(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_143c97c50(a1, a2, a3);
}

int8_t sub_143c99880(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_143c97cf0(a1, a2, a3);
}
