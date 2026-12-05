#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141305950.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140008a30.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140070440.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140218100.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dbdf0.h"
#include "unsorted/14047d1c0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140609a20.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a53050.h"
#include "unsorted/143865f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ed5c20.h"
#include "unsorted/144f97130.h"
#include "unsorted/145073ad0.h"
#include "unsorted/14528eee0.h"

void class_1465c7080::vf4(struct s_1400016d0_33 *a2)
{
    struct s_141306240_0 *v1;
    struct s_141305950_32 *v2, *v5;
    uint64_t v3;
    uint128_t v4;
    struct s_141305950_34 *v6;
    float v7;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_141306240_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_141306240(v1, ((struct s_1402018a0_1 *)(this->f0x10_64)), this, 0);
    }
    v2 = (struct s_141305950_32 *)this->f0x18_64;
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        v3 = sub_145073ad0(1, 1, 0);
        v2 = (struct s_141305950_32 *)this->f0x18_64;
    } else {
        v3 = 0;
    }
    this->f0x59_8 = v3;
    this->f0x5c_32 = (uint32_t)sub_1405630f0(v2);
    this->f0x60_32 = (uint32_t)this->sub_141305b70(a2);
    v4 = *(uint32_u *)(((char *)(sub_141305a40(((void *)(this->f0x30_64))))) + 20);
    v5 = (struct s_141305950_32 *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = (struct s_141305950_34 *)sub_144dd7540(v5->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x908_f32;
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), (uint128_t)as_u32(v7), v4);
            if ((v6->f0x13_8 & 8) != 0) {
                this->f0x48_8 = 0;
            }
        }
    }
    this->f0x54_32 = (uint32_t)sub_141305a70(v4, this->f0x60_32, this->f0x50_32);
    return;
}

void *sub_141305a40(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0x6c0950e9)   != 0 ? a1 : NULL;
}

float sub_141305a70(float a1, uint128_t a2, float a3)
{
    float v1, v2;
    uint32_t v3;

    if (a1 != 0.0f) {
        v1 = (as_f32((uint32_t)a2) - a3) / a1;
        v2 = as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v3 = as_u32(f32_max_x86(v2, v1));
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

void sub_141305aa0(struct s_141305aa0_0 *a1, struct s_141305aa0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x18_64 != 0) {
        v1 = (void *)sub_140562ed0(a1->f0x20_32, a2->f0x9c_32);
        if (v1 != NULL) {
            a1->f0x50_32 = (uint32_t)VCALL(v1, 1)(v1, a1->f0x38_32);
            a1->f0x4c_32 = (uint32_t)VCALL(v1, 2)(v1, a1->f0x38_32);
            v2 = sub_141305b10(a2, a1->f0x20_32);
            a1->f0x40_64 = v2;
            if (v2 != 0) {
                return;
            }
        }
    }
    a1->f0x48_8 = 0;
    return;
}

uint64_t sub_141305b10(struct s_144db62b0_0 *a1, uint32_t a2)
{
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_44 = a2;
    *(ptr_u *)local_38 = &local_44;
    *(ptr_u *)&local_38[8] = &local_40;
    local_40 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143865f90;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14047d1c0(a1, ((struct s_140007b80_0 *)(local_28)));
    return local_40;
}

float class_1465c7080::sub_141305b70(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    struct s_141305b70_32 *v2;
    struct s_141305b70_33 *v3;
    float v4, v21, v22, v23, v24, v25, v26, v27, v29, v30;
    uint64_t v5, v8, v9, v10, v12, v14, v15, v17;
    uint16_t v6;
    struct s_141305b70_34 *v7, *v11;
    void *v13, *v16;
    struct s_141305b70_35 *v18;
    struct s_141305b70_36 *v19;
    uint128_t v20, v28, v31;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_40 = 0;
    local_30 = 0;
    local_38 = 0;
    if ((uint8_t)this->sub_141305d70(a2, &local_30, &local_38, ((uint64_t)(&local_40))) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141305b70_32 *)a2->f0x20_64;
        v3 = (struct s_141305b70_33 *)local_30;
        if (v2 == NULL) {
            v4 = 0.0f;
        } else {
            v5 = v2->f0x60_64;
            v6 = v3->f0x28_16;
            if (v3->f0x18_8 == 0) {
                if (v6 == 0) {
                    v4 = 0.0f;
                    goto L_b8;
                }
                v7 = (struct s_141305b70_34 *)v3->f0x20_64;
                v8 = 0;
                while (*(uint64_u *)(((char *)((void *)v7)) + v8) != v5) {
                    v8 = v8 + 16;
                    if ((uint32_t)v6 << 4 == v8) {
                        v4 = 0.0f;
                        goto L_b8;
                    }
                }
                v9 = v6;
            } else {
                if (v6 == 0) {
                    v4 = 0.0f;
                    goto L_b8;
                }
                v7 = (struct s_141305b70_34 *)v3->f0x20_64;
                v10 = v6;
                v11 = v7;
                do {
                    v12 = v10 >> 1;
                    v13 = ((char *)((void *)v11)) + (v12 << 4);
                    v14 = *(uint64_u *)v13;
                    v10 = v14 >= v5 ? v12 : ~v12 + v10;
                    v11 = (struct s_141305b70_34 *)(v14 < v5 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v11 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v11->f0x0_64 != v5) {
                    v4 = 0.0f;
                    goto L_b8;
                }
                v9 = v6;
            }
            do {
                v15 = v9 >> 1;
                v16 = ((char *)((void *)v7)) + (v15 << 4);
                v17 = *(uint64_u *)v16;
                v9 = v17 >= v5 ? v15 : ~v15 + v9;
                v7 = (struct s_141305b70_34 *)(v17 < v5 ? (uint64_t)v16 + 16 : (uint64_t)v7);
            } while ((int64_t)v9 > 0);
            v4 = v7->f0x8_f32;
        }
    L_b8:
        if (v3->f0x0_8 == 1) {
            v18 = (struct s_141305b70_35 *)local_40;
            v19 = (struct s_141305b70_36 *)local_38;
            v20 = v18->f0x0_32;
            v21 = v19->f0x0_f32;
            v22 = this->f0x5c_f32;
        } else {
            v18 = (struct s_141305b70_35 *)local_40;
            v19 = (struct s_141305b70_36 *)local_38;
            v23 = this->f0x5c_f32;
            v24 = v18->f0x0_f32;
            v21 = v19->f0x0_f32;
            v20 = (uint128_t)as_u32(v24);
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < v21), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v24, v23))));
        }
        v25 = as_f32((uint32_t)v20) - v21;
        v26 = v18->f0x4_f32;
        v27 = v19->f0x4_f32;
        if (!(v25 >= 1e-6f)) {
            v28 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) <= v22), 0, 32), (uint128_t)as_u32(v26), (uint128_t)as_u32(v27));
        } else {
            v29 = (v22 - v21) / v25;
            v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), v26 - v27, v27));
        }
        v30 = f32_min_x86(v27, v26);
        v31 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v30), 0, 32), (uint128_t)as_u32(v30), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v27, v26), as_f32((uint32_t)v28))));
        v1 = as_u32(as_f32((uint32_t)v31) + v4);
    }
    return as_f32(v1);
}

int8_t class_1465c7080::sub_141305d70(struct s_1400016d0_33 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v14, *v15, *v21, *v22, *v23;
    struct s_141305d70_32 *v2;
    struct s_141305d70_33 *v3;
    uint32_t v4, v7;
    uint8_t v5, v6;
    struct s_141305d70_37 *v8;
    uint64_t v10, v12, v13, v19, v20;
    float v11, v16, v18, v24;
    uint16_t v17;

    v1 = (void *)a5;
    v2 = (struct s_141305d70_32 *)sub_144ed5c20(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141305d70_33 *)sub_1413060a0(v2->f0x70_64, ((struct class_1463e5de0 *)(a2->f0x20_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(this->f0x18_64 + 156);
    v5 = *(uint8_t *)(sub_144e59150(v4) + 43);
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        v6 = (uint8_t)sub_145073ad0(1, 1, 0);
    } else {
        v6 = 0;
    }
    v7 = *(uint32_u *)(((char *)(sub_141305a40(((void *)(this->f0x30_64))))) + 16);
    v8 = (struct s_141305d70_37 *)sub_141305f70(((struct s_141305f70_0 *)(v3->f0x10_64)), v7, (v5 & 8) >> 3, v6);
    *(ptr_u *)a3 = v8;
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x10_16 == 0) {
        v9 = *(ptr_u *)v1;
        v10 = *(uint64_u *)a4;
        if (v10 != 0) {
            if (v9 != NULL) {
                return 1;
            }
        }
    } else {
        v11 = this->f0x5c_f32;
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)a4;
            v15 = (void *)(v8->f0x8_64 + v12);
            v16 = *(float_u *)v15;
            if ((v14 == NULL || v16 > *(float_u *)v14) && v11 >= v16) {
                *(ptr_u *)a4 = v15;
            }
            v9 = *(ptr_u *)v1;
            if ((v9 == NULL || *(float_u *)v9 > v16) && v16 > v11) {
                *(ptr_u *)v1 = v15;
                v9 = v15;
            }
            v8 = ((struct s_1400682f0_33 *)(*(ptr_u *)a3));
            v13 = v13 + 1;
            v17 = v8->f0x10_16;
            v12 = v12 + 8;
        } while (v13 < v17);
        v10 = *(uint64_u *)a4;
        if (v10 != 0 && v9 != NULL) {
            return 1;
        }
        if (v17 != 0) {
            v18 = this->f0x5c_f32;
            v19 = 0;
            v20 = 0;
            v21 = v9;
            do {
                v22 = *(ptr_u *)a4;
                v23 = (void *)(v8->f0x8_64 + v19);
                v24 = *(float_u *)v23;
                if ((v22 != NULL && !(*(float_u *)v22 > v24)) || !(v24 > v18)) {
                    if (v9 == NULL) {
                        if (!(v18 >= v24)) {
                            v9 = NULL;
                            goto continue_b31;
                        }
                    } else if (!(v24 > *(float_u *)v9) || !(v18 >= v24)) goto continue_b31;
                }
                *(ptr_u *)a4 = v23;
                *(ptr_u *)v1 = v23;
                v8 = ((struct s_1400682f0_33 *)(*(ptr_u *)a3));
                v9 = v23;
                v21 = v23;
            continue_b31:
                v20 = v20 + 1;
                v19 = v19 + 8;
            } while (v20 < v8->f0x10_16);
            v10 = *(uint64_u *)a4;
            v9 = v21;
        }
    }
    if (v10 == 0) {
        return 0;
    }
    if (v9 != NULL) {
        v8 = NULL;
        return 1;
    }
    return 0;
}

void *sub_141305f70(struct s_141305f70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1, v14;
    struct s_141305f70_32 *v2, *v5, *v10;
    uint64_t v3, v4, v6, v9, v11, v16;
    void *v7, *v12, *v15, *v17;
    uint32_t v8, v13;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (a1->f0x10_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141305f70_32 *)a1->f0x18_64;
        v3 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v3) != a2) {
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) {
                return NULL;
            }
        }
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141305f70_32 *)a1->f0x18_64;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_141305f70_32 *)(v8 < a2 ? (uint64_t)v7 + 24 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 24 || v5->f0x0_32 != a2) {
            return NULL;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v9 = v1;
    v10 = v2;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + ((v11 + (v9 & 0xfffffffffffffffe)) << 3);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_141305f70_32 *)(v13 < a2 ? (uint64_t)v12 + 24 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v2 + (uint64_t)v1 * 24 || v10->f0x0_32 != a2) {
        return NULL;
    }
    v14 = v10->f0x10_16;
    if (v14 == 0) {
        return NULL;
    }
    v15 = (void *)v10->f0x8_64;
    v16 = 0;
    do {
        v17 = *(ptr_u *)(((char *)(v15)) + v16);
        if (*(uint8_t *)(((char *)(v17)) + 1) == a3 && *(uint8_t *)(((char *)(v17)) + 2) == a4) {
            return v17;
        }
        v16 = v16 + 8;
    } while ((uint32_t)v14 << 3 != v16);
    return NULL;
}

void *sub_1413060a0(uint64_t a1, struct s_1413060a0_1 *a2)
{
    uint64_t v1, v6, v11, v12, v15, v20, v25, v26;
    struct s_1413060a0_32 *v2;
    uint32_t v3, v7, v13, v14, v16, v18, v21, v27, v28, v29;
    void *v4, *v5, *v10, *v19, *v24;
    struct s_1413060a0_33 *v8;
    int32_t v9, v23;
    struct s_1413060a0_35 *v17;
    struct s_1413060a0_36 *v22;

    if (a2 == NULL) {
        return (void *)a1;
    }
    v1 = a2->f0x60_64;
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        return (void *)a1;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            return (void *)a1;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_1413060a0_33 *)(((char *)(v5)) + v7));
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v1) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return (void *)a1;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            return (void *)a1;
        }
        v10 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v13 << 2));
            v8 = ((struct s_1413060a0_33 *)(((char *)(v5)) + v14));
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == v1) break;
            if (v15 > v1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return (void *)a1;
            }
        }
    }
    if (v8 == NULL) {
        return (void *)a1;
    }
    if (v8->f0x19_8 != 1) {
        return (void *)a1;
    }
    v16 = *(uint32_u *)(v8->f0x10_64 + 264);
    if (v16 == 0) {
        return (void *)a1;
    }
    v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82038));
    if (v17 == NULL) {
        return (void *)a1;
    }
    if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
        v18 = v17->f0x14_32;
        if (v18 != 0) {
            v19 = (void *)v17->f0x18_64;
            v20 = 0;
            do {
                v21 = *(uint32_u *)(((char *)(v19)) + v20);
                v22 = ((struct s_140049890_34 *)(((char *)(v5)) + v21));
                if (*(uint32_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) != v16) goto continue_1413061d0;
                if (v22 != NULL && v22->f0x19_8 != 0) {
                    a1 = (uint64_t)v22;
                }
                return (void *)a1;
            continue_1413061d0:
                v20 = v20 + 4;
            } while ((uint64_t)v18 << 2 != v20);
        }
    } else {
        v23 = v17->f0x14_32 - 1;
        if (v23 < 0) {
            return (void *)a1;
        }
        v24 = (void *)v17->f0x18_64;
        v25 = 0;
        v26 = (uint32_t)v23;
        do {
            v27 = (uint32_t)(v25 + v26) >> 1;
            v28 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2));
            v22 = ((struct s_140049890_34 *)(((char *)(v5)) + v28));
            v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v22 : (uint64_t)v28) + 32);
            if (v29 == v16) {
                if (v22 != NULL && v22->f0x19_8 != 0) {
                    a1 = (uint64_t)v22;
                }
                return (void *)a1;
            }
            if (v29 > v16) {
                v26 = v27 - 1;
            } else {
                v25 = v27 + 1;
            }
        } while ((int32_t)v25 <= (int32_t)v26);
    }
    return (void *)a1;
}

void sub_141306240(struct s_141306240_0 *a1, struct s_141306240_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v17, v29, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v50, v52, v53,
        v55, v59;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v33, v34, v35, v51, v54, v58, v60;
    uint8_t v4;
    void *v6, *v9, *v25, *v45, *v47, *v48, *v56;
    uint128_t v10, v31, v57;
    struct s_1403dbe00_1 *v30;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    local_b8 = (uint64_t)a3;
    local_c1 = a4;
    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v5 = a1->f0x0_32;
        v6 = (void *)a1->f0x8_64;
        if (v5 != 0) {
            v7 = v3 >> 7;
            for (;;) {
                v8 = v7 & (v5 - 1);
                v9 = ((char *)(v6)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    for (;;) {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(((char *)(v9)) + (v13 << 4) + 16) == (uint64_t)a2) {
                            v14 = v5 << 4;
                            v15 = v13 | (v8 << 4);
                            if (v15 == v14) {
                                v16 = v14;
                                v17 = ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272) + 24;
                                sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v17)), local_b8, local_c1);
                                return;
                            }
                            v18 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v16 = v18;
                                    v17 = ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272) + 24;
                                    sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v17)), local_b8, local_c1);
                                    return;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v14 != v18);
                            v16 = v14;
                            v17 = ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272) + 24;
                            sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v17)), local_b8, local_c1);
                            return;
                        }
                        v20 = (v12 - 1) & v12;
                        if (v20 == 0) break;
                        v12 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v7 = v8 + 1;
            }
            v22 = a1->f0x4_32;
            if (v22 != v5 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                v17 = v29 + 24;
                *(ptr_u *)(v29 + 16) = a2;
                v30 = (struct s_1403dbe00_1 *)sub_144f97130(40);
                *(v256_u *)v30 = v256(0, 0, 0, 0);
                sub_14528eee0(v30);
                *(uint128_u *)(((char *)((void *)v30)) + 24) = 0;
                *(ptr_u *)v17 = v30;
                local_b0 = (uint64_t)sub_1403b63e0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), v30, 0, &local_b0, 8);
                *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
                v31 = *(uint128_u *)local_88;
                v32 = *(uint64_u *)&local_88[24];
                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_88[16];
                *(uint64_u *)&local_a8[24] = v32;
                *(uint128_u *)local_a8 = v31;
                sub_140a53050(((struct s_1400199d0_0 *)(a2->f0x50_64)), v30, 0xd0303ea8, local_a8, 0, 1);
                break;
            }
            v33 = v22;
            v34 = v5;
        } else {
            v33 = 0;
            v34 = 0;
        }
        v35 = v33 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 272;
        v43 = sub_144d9c140(16, v42);
        a1->f0x8_64 = v43;
        a1->f0x0_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
            v44 = v44 + 272;
        } while (v42 != v44);
        if (v34 != 0) {
            v45 = v6;
            for (;;) {
                local_c0 = (uint64_t)v45 + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v45)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b26;
                    v48 = (void *)a1->f0x8_64;
                    v49 = v46 << 4;
                    v50 = *(uint64_u *)(local_c0 + v49);
                    v51 = a1->f0x0_32 - 1;
                    v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                    v54 = (v53 >> 33) ^ v53;
                    v55 = (v54 >> 7) & v51;
                    for (;;) {
                        v56 = ((char *)(v48)) + v55 * 272;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v51;
                    }
                    v59 = v49 + local_c0;
                    v60 = ctz32(v58);
                    *(uint8_t *)(((char *)(v56)) + v60) = (uint8_t)v54 & 0x7f;
                    *(uint128_u *)(((char *)(v56)) + (v60 << 4) + 16) = *(uint128_u *)v59;
                    *(uint8_t *)v47 = 128;
                continue_b26:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = ((char *)(v45)) + 272;
                if ((uint64_t)v45 == (uint64_t)v34 * 272 + (uint64_t)v6) break;
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v17)), local_b8, local_c1);
    return;
}

void sub_1413066d0(struct s_1413066d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v19, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v47, v49, v50, v52;
    uint32_t v3, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28,
        v30, v48, v51, v55, v56;
    uint8_t v4, v5;
    void *v7, *v12, *v25, *v41, *v42, *v44, *v45, *v46, *v53;
    uint128_t v13, v54;
    uint8_t local_71;
    uint64_t local_70;

    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = a3;
    for (;;) {
        v6 = a1->f0x18_32;
        v7 = (void *)a1->f0x20_64;
        if (v6 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v3 >> 7;
            for (;;) {
                v11 = v10 & (v6 - 1);
                v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + (v16 << 4) + 16) == a2) {
                            v17 = v6 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                return;
                            }
                            v19 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)((uint32_t)v19 >> 4) * 272 + ((uint32_t)v19 & 0xf)))) {
                                    return;
                                }
                                if (v17 - 1 != (uint32_t)v19) {
                                    v19 = (uint32_t)(v19 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v20 = (v15 - 1) & v15;
                        if (v20 == 0) break;
                        v15 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v21 != 0) break;
                v10 = v11 + 1;
            }
            v22 = a1->f0x1c_32;
            if (v22 != v6 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v12)) + v23) = v4;
                a1->f0x1c_32 = a1->f0x1c_32 + 1;
                v24 = (v11 << 4) | v23;
                v25 = (void *)a1->f0x20_64;
                v26 = a1->f0x18_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                *(uint64_u *)(v29 + 16) = a2;
                *(uint8_t *)(v29 + 24) = v5;
                break;
            }
            v8 = v22;
            v9 = v6;
        }
        v30 = v8 << 1;
        local_71 = v5;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = v36 >> 4;
        v38 = v37 * 272;
        v39 = sub_144d9c140(16, v38);
        a1->f0x20_64 = v39;
        a1->f0x18_32 = (uint32_t)(v36 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v9 != 0) {
            v37 = (uint64_t)v9 * 272 + (uint64_t)v7;
            v41 = v7;
            for (;;) {
                v42 = ((char *)(v41)) + 16;
                local_70 = (uint64_t)v42;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b35;
                    v45 = (void *)a1->f0x20_64;
                    v46 = ((char *)(v42)) + (v43 << 4);
                    v47 = *(uint64_u *)v46;
                    v48 = a1->f0x18_32 - 1;
                    v49 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
                    v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                    v51 = (v50 >> 33) ^ v50;
                    v52 = (v51 >> 7) & v48;
                    for (;;) {
                        v53 = ((char *)(v45)) + v52 * 272;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v48;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v51 & 0x7f;
                    *(uint128_u *)(((char *)(v53)) + (v56 << 4) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b35:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 272;
                if ((uint64_t)v41 == v37) break;
            }
        }
        v5 = v5;
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    return;
}

void class_1465c7020::vf4(struct s_1400016d0_33 *a2)
{
    struct s_141306240_0 *v1;
    uint64_t v2;

    sub_141305aa0(this, a2);
    v1 = (struct s_141306240_0 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->vt->vf10(this);
    sub_141306240(v1, ((struct s_1402018a0_1 *)(this->f0x10_64)), this, (uint8_t)v2); return;
}
