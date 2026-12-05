#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364a050.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14027f860.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140434c00.h"
#include "unsorted/140fd1320.h"
#include "unsorted/141b7a570.h"
#include "unsorted/143648dd0.h"
#include "unsorted/14433ca10.h"
#include "unsorted/14433cae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8000.h"
#include "unsorted/14526ac60.h"

void class_14647d260::vf1(uint64_t a2, struct s_14107bf80_0 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    uint8_t v2;
    uint64_t v6;
    void *v7, *v10, *v11;
    uint16_t local_43;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = a4;
    if (this->f0x8_32 == 0) {
        return;
    }
    sub_14364a520(((struct s_140061300_0 *)(a3)), &local_40, this->f0xc_32);
    v1 = local_40;
    this->vt->vf4__purecall(this, &local_3c, a2, v1);
    v2 = this->f0x10_8;
    v3 = this->f0x8_32;
    v4 = local_3c;
    v5 = a3->f0xd4_32;
    if (v5 != a3->f0xd0_32) {
        v6 = v5;
        v7 = (void *)a3->f0xd8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 5) {
            v9 = v5;
            v7 = ((char *)((void *)a3)) + 224;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 4);
            v9 = a3->f0xd4_32;
        }
        if (v9 != 0) {
            memcpy(v7, ((void *)(a3->f0xd8_64)), (uint64_t)v9 << 4);
        }
        v10 = (void *)a3->f0xd8_64;
        if (((v10 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a3->f0xd8_64 = (uint64_t)v7;
        a3->f0xd0_32 = v8;
        v6 = a3->f0xd4_32;
    }
    a3->f0xd4_32 = v6 + 1;
    v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
    *(uint32_u *)v11 = v1;
    *(uint32_u *)(((char *)(v11)) + 4) = v3;
    *(uint32_u *)(((char *)(v11)) + 8) = v4;
    *(uint8_t *)(((char *)(v11)) + 12) = v2;
    *(uint16_u *)(((char *)(v11)) + 13) = local_43;
    *(uint8_t *)(((char *)(v11)) + 15) = local_41;
    return;
}

void *class_14647d260::vf4(void *a2, struct s_14364a350_3 *a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v18, v19;
    uint32_t v3, v5, v8, v9, v12, v13, v14, v15, v17;
    struct s_14364a1a0_32 *v4;
    void *v6, *v10, *v16;
    uint128_t v7, v11;
    uint8_t local_48[9];

    v1 = this->f0x24_32;
    if (v1 == 0) {
        *(uint64_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_48)), a4);
        v2 = sub_14526ac60(((struct s_140018d40_0 *)(local_48)));
        sub_144de8220(((struct s_140018d40_0 *)(local_48)));
        if (((a4 != 0) & (uint8_t)v2) != 1) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v6 = (void *)v4->f0x28_64;
        v7 = (uint8_t)a4 & 0x7f;
        v8 = a4 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) != a4) goto continue_14364a2bc;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        v3 = 0;
                        *(uint32_u *)a2 = v3;
                        return a2;
                    }
                    v16 = (void *)((v15 != -1 ? ((v14 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v15 >> 4) * 272) + 16 : 0) + 4);
                    *(uint32_u *)a2 = 0;
                    if ((uint8_t)sub_14364a350(this, a2, ((struct s_140018d40_32 *)(v16)), a3) == 0) {
                        v3 = 0;
                        *(uint32_u *)a2 = v3;
                        return a2;
                    }
                    if (sub_1403854c0(((struct s_140018d40_32 *)(v16)), a2) != 0) {
                        return a2;
                    }
                    v3 = 0;
                    *(uint32_u *)a2 = v3;
                    return a2;
                continue_14364a2bc:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = 0;
                break;
            }
            v8 = v9 + 1;
        }
    } else {
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        v3 = *(uint32_u *)(this->f0x28_64 + ((uint64_t)f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff)) << 2));
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

int8_t sub_14364a350(struct class_14647d260 *a1, void *a2, struct s_14024c4a0_0 *a3, struct s_14364a350_3 *a4)
{
    uint64_t v1, v7, v9, v13, v14, v18;
    struct s_14364a350_32 *v2;
    struct s_14364a350_35 *v3;
    struct s_14364a350_36 *v4;
    uint32_t v5, v11, v16;
    void *v6, *v12;
    struct s_14364a350_34 *v8;
    struct s_14364a350_33 *v10;
    struct s_14364a350_37 *v15;
    struct s_140fd1380_0 *v17;
    uint8_t local_51;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_140434c00(a3, a2, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_14364a350_32 *)a4->f0x40_64;
    local_51 = v1;
    local_50 = (uint64_t)a4;
    if (v2 == NULL) {
        v3 = (struct s_14364a350_35 *)a4->f0x38_64;
        if (v3 == NULL) {
            return v1;
        }
        v4 = (struct s_14364a350_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = ((struct s_14364a350_34 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 != NULL) {
                        v9 = VCALL(v8, 0)(v8, 0x1da56761);
                        v1 = (v9 & 0xffffffffffffff00) | local_51;
                        if ((uint8_t)v9 != 0) goto break_b19;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_14364a350_36 *)v4->f0x28_64;
            v1 = (v1 & 0xffffffffffffff00) | local_51;
            if (v4 == NULL) {
                return v1;
            }
        }
    } else {
        v10 = (struct s_14364a350_33 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v8 = ((struct s_14364a350_34 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v8 != NULL) {
                        v14 = VCALL(v8, 0)(v8, 0x1da56761);
                        v1 = (v14 & 0xffffffffffffff00) | local_51;
                        if ((uint8_t)v14 != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_14364a350_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                return v1;
            }
        }
    }
break_b19:
    v15 = (struct s_14364a350_37 *)local_50;
    if (a1->f0x18_8 == 1) {
        v16 = a1->f0x1c_32;
        v17 = (struct s_140fd1380_0 *)v15->f0x40_64;
        sub_140fd1380(v17, &local_44);
        if ((uint8_t)sub_14433ca10(v8->f0x50_32, ((void *)(v8->f0x58_64)), local_44, *(uint32_u *)a2, v16) != 0) {
            sub_14364a4d0(a2, a3);
            v17 = (struct s_140fd1380_0 *)v15->f0x40_64;
        }
        sub_140fd1380(v17, &local_48);
        ((uint64_t (*)(FD_ANYARGS))sub_14433cae0)(v8, local_48, a2,   &v18);
        v1 = (v18 & 0xffffffffffffff00) | local_51;
    }
    return v1;
}

void sub_14364a4d0(void *a1, struct s_14024c4a0_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = *(uint32_u *)a1;
    local_2c = v1;
    v2 = 0;
    for (;;) {
        v3 = sub_140434c00(a2, &local_2c, 1);
        v4 = local_2c;
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a1 = v4;
        }
        if (v4 != v1) break;
        if ((uint32_t)v2 < 3) {
            v2 = (uint32_t)(v2 + 1);
        } else {
            break;
        }
    }
    return;
}

void sub_14364a520(struct s_14364a520_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    if (a3 != 0xe4df46d5) {
        if (a3 != 0) {
            v1 = a1->f0x94_32;
            v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            if (v1 != 0) {
                v3 = ((char *)((void *)a1)) + 100;
                v4 = v2;
                do {
                    if (*(uint32_u *)(((char *)(v3)) + 4) == a3) {
                        *(uint32_u *)a2 = *(uint32_u *)v3;
                        return;
                    }
                    v3 = ((char *)(v3)) + 12;
                    v4 = v4 - 12;
                } while (v4 != 0);
            }
            if (*(uint32_u *)a2 != 0) {
                return;
            }
            v5 = v1;
            goto L_b11;
        }
    }
    if (*(uint32_u *)a2 != 0) {
        return;
    }
    v5 = (int32_t)a1->f0x94_32;
    v2 = (v5 << 2) + (v5 << 3);
L_b11:
    if ((uint32_t)v5 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 100;
    do {
        if (*(uint32_u *)(((char *)(v3)) + 4) == 0xe4df46d5) {
            *(uint32_u *)a2 = *(uint32_u *)v3;
            return;
        }
        v3 = ((char *)(v3)) + 12;
        v2 = v2 - 12;
    } while (v2 != 0);
    return;
}

void class_14647d1d0::vf1(uint64_t a2, struct s_14107bf80_0 *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v9;
    uint8_t v3;
    uint64_t v6;
    void *v7, *v10, *v11;
    uint16_t local_43;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = a4;
    if (this->f0x8_32 == 0) {
        return;
    }
    sub_14364a520(((struct s_140061300_0 *)(a3)), &local_40, this->f0xc_32);
    v1 = local_40;
    if (v1 == 0 && this->f0x11_8 != 0) {
        return;
    }
    this->vt->vf4__purecall(this, &local_3c, a2, v1);
    v2 = local_3c;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x10_8;
    v4 = this->f0x8_32;
    v5 = a3->f0xd4_32;
    if (v5 != a3->f0xd0_32) {
        v6 = v5;
        v7 = (void *)a3->f0xd8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 5) {
            v9 = v5;
            v7 = ((char *)((void *)a3)) + 224;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 4);
            v9 = a3->f0xd4_32;
        }
        if (v9 != 0) {
            memcpy(v7, ((void *)(a3->f0xd8_64)), (uint64_t)v9 << 4);
        }
        v10 = (void *)a3->f0xd8_64;
        if (((v10 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a3->f0xd8_64 = (uint64_t)v7;
        a3->f0xd0_32 = v8;
        v6 = a3->f0xd4_32;
    }
    a3->f0xd4_32 = v6 + 1;
    v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
    *(uint32_u *)v11 = v1;
    *(uint32_u *)(((char *)(v11)) + 4) = v4;
    *(uint32_u *)(((char *)(v11)) + 8) = v2;
    *(uint8_t *)(((char *)(v11)) + 12) = v3;
    *(uint16_u *)(((char *)(v11)) + 13) = local_43;
    *(uint8_t *)(((char *)(v11)) + 15) = local_41;
    return;
}
