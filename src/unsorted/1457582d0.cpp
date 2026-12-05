#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457582d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140088c70.h"
#include "unsorted/14011cb40.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140dc2130.h"
#include "unsorted/1413e0dc0.h"
#include "unsorted/1413e1880.h"
#include "unsorted/1413e18b0.h"
#include "unsorted/1413e1a70.h"
#include "unsorted/1413e1bb0.h"
#include "unsorted/1416a9670.h"
#include "unsorted/1416aa920.h"
#include "unsorted/1418dc140.h"
#include "unsorted/141948280.h"
#include "unsorted/1419483a0.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145503b80.h"
#include "unsorted/145515b90.h"
#include "unsorted/14573bc70.h"
#include "unsorted/145741b00.h"

void sub_1457582d0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1457583a0_2 *a4)
{
    uint64_t v1, v5;
    struct s_1413e1880_0 *v2;
    bool v3;
    uint32_t v4;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = ((uint64_t)a2 << 32) | a1;
    local_50 = v1;
    v2 = (struct s_1413e1880_0 *)sub_145758600(v1);
    if (v2 == NULL) {
        v2 = (struct s_1413e1880_0 *)sub_144f97130(48);
        v3 = v2 == NULL;
        if (!v3) {
            sub_1413e1880(v2, a1, a2);
        }
        sub_1457594e0(((struct s_1400155c0_1 *)(local_48)), &local_50);
        if (*(uint8_t *)&local_48[16] == 1) {
            v4 = *(uint32_u *)&local_48[12];
            v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_48);
            *(uint64_u *)(v5 + 16) = v1;
            *(ptr_u *)(v5 + 24) = v2;
        }
        if (v3) {
            return;
        }
    }
    sub_1457583a0(v2, a3, a4); return;
}

uint64_t sub_1457583a0(void *a1, uint32_t a2, struct s_1457583a0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = a2;
    sub_145758400(((struct s_140003fc0_0 *)(((char *)(a1)) + 24)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    v1 = *(uint32_u *)&local_28[12];
    v2 = v1 & 0xf;
    v3 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_28 + v2 * 24;
    *(uint32_u *)(v3 + 36) = a3->f0x10_32;
    *(uint128_u *)(v3 + 20) = *(uint128_u *)a3;
    return v2 * 3;
}

void sub_145758400(struct s_145758b10_0 *a1, struct s_145758400_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145758b10(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 400 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    sub_14573bc70(((void *)(v2 + 24))); return;
}

int32_t sub_145758450(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149e40d78;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_149e40d80;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 5)) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

void class_146393690::ctor_2()
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7, v9, v10;
    struct s_145758640_0 *v4;
    struct s_145758640_0 *v8;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = (struct s_145758640_0 *)sub_145758600(((uint64_t)*(uint32_u *)(((char *)(v2)) + v3) << 32) | *(uint32_u *)(((char *)((void *)this)) + 68));
            if (v4 != NULL) {
                sub_145758640(v4, *(uint32_u *)(((char *)((void *)this)) + 64));
            }
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != v3);
    }
    v5 = this->f0x38_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x30_64;
        v7 = 0;
        for (;;) {
            v8 = (struct s_145758640_0 *)sub_145758600(((uint64_t)*(uint32_u *)(((char *)(v6)) + v7) << 32) | *(uint32_u *)(((char *)((void *)this)) + 68));
            if (v8 != NULL) {
                sub_145758640(v8, *(uint32_u *)(((char *)((void *)this)) + 64));
            }
            v7 = v7 + 4;
            if ((uint32_t)v5 << 2 == v7) break;
        }
    }
    this->vt = ((struct class_146393690_vtbl *)((void *)&g_146393690));
    if (this->f0x3a_16 != 0) {
        v9 = this->f0x30_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void *sub_145758600(uint64_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145758680(a1);
    if (v1 != -1) {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_149e40d60) + 24);
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_145758640(struct s_145758640_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145741b00(a1->f0x18_32, ((void *)(a1->f0x20_64)), a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_145759850(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (uint32_t)v1); return;
}

int32_t sub_145758680(uint64_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v2, v4;
    void *v3, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149e40d58;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_149e40d60;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 4)) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

int8_t sub_145758750(struct s_145758750_0 *a1)
{
    struct s_145758750_32 *v1;
    uint8_t v2;
    struct s_1457588e0_1 *v3;

    v1 = (struct s_145758750_32 *)sub_1413e1a70(a1->f0x18_32, ((void *)(a1->f0x20_64)));
    if (v1 == NULL) {
        sub_145758810(a1);
        v2 = __clobbered_rcx;
    } else {
        if (v1->f0x4_8 != 1) {
            sub_145758810(a1);
        } else {
            v3 = (struct s_1457588e0_1 *)sub_145758870(((struct s_140005030_32 *)(a1)));
            if (v3 == NULL) {
                return (v1 != NULL) & 0;
            }
            sub_1457588e0(a1, v3);
        }
        v2 = 1;
    }
    return (v1 != NULL) & v2;
}

void sub_1457587c0(struct s_1457587c0_0 *a1)
{
    uint64_t v1, v2;

    sub_145758810(a1);
    sub_145759160(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)));
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_145758810(struct s_145758810_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_2c;

    if (a1->f0x28_8 != 1) {
        return;
    }
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            local_2c = *(uint32_u *)(((char *)(v2)) + v3);
            sub_141948280(&local_2c);
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != v3);
    }
    a1->f0x28_8 = 0;
    return;
}

void *sub_145758870(struct s_145758870_0 *a1)
{
    struct s_145758870_32 *v1;
    struct s_145758870_33 *v2;
    uint16_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_145758870_32 *)sub_144f1f810(a1->f0x0_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_145758870_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 39);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = a1->f0x4_32;
    v5 = (void *)v2->f0x8_64;
    v6 = (uint64_t)((uint32_t)v3 << 3) * 3;
    do {
        if (*(uint32_u *)v5 == v4) {
            return v5;
        }
        v5 = ((char *)(v5)) + 24;
        v6 = v6 - 24;
    } while (v6 != 0);
    return NULL;
}

void sub_1457588e0(struct s_1457588e0_0 *a1, struct s_1457588e0_1 *a2)
{
    uint64_t v1, v6;
    uint16_t v2, v5;
    struct s_1457588e0_32 *v3, *v4, *v8;
    void *v7;

    if (a1->f0x28_8 != 0) {
        return;
    }
    v1 = sub_1413e1bb0(a2->f0x4_32);
    a1->f0x10_16 = 0;
    v2 = a2->f0x10_16;
    if (v2 == 0) {
        a1->f0x28_8 = 1;
        return;
    }
    v3 = (struct s_1457588e0_32 *)a2->f0x8_64;
    v4 = v3;
    do {
        ((struct class_14638e0a0 *)(sub_1419483a0(v4)))->sub_145758990(v1);
        v5 = a1->f0x10_16;
        if (v5 == a1->f0x12_16) {
            sub_1418dc140(((struct s_1418dc140_0 *)(((char *)((void *)a1)) + 8)), (uint64_t)v5 + 16, v5);
            v6 = a1->f0x10_16;
        } else {
            v6 = v5;
        }
        v7 = (void *)a1->f0x8_64;
        a1->f0x10_16 = v6 + 1;
        v8 = ((struct s_1416aa920_0 *)(((char *)((void *)v4)) + 192));
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 2)) = v4->f0x10_32;
        v4 = v8;
    } while ((uint64_t)v4 != ((uint32_t)((uint64_t)v2 * 3) << 6) + (uint64_t)v3);
    a1->f0x28_8 = 1;
    return;
}

void class_14638e0a0::sub_145758990(uint64_t a2)
{
    if (this->f0x180_64 == 0) {
        this->f0x180_64 = a2;
    }
    return;
}

int32_t sub_1457589b0(struct s_1457589b0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v8;
    uint16_t v2, v6;
    void *v3, *v4, *v7, *v10, *v12;
    struct s_1457589b0_33 *v5;
    struct s_1457589b0_34 *v9;
    struct s_1457589b0_32 *v11;
    uint128_t v13, v14, v16;
    float v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x14_8 == 1) {
        v2 = a1->f0x28_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x20_64;
            v4 = v3;
            for (;;) {
                if (((uint8_t)v1 & 1) == 0) break;
                v5 = (struct s_1457589b0_33 *)sub_142e854e0(((uint64_t)*(uint32_u *)v4 << 32) | a1->f0x44_32);
                if (v5 == NULL) goto continue_b18;
                v6 = v5->f0x10_16;
                if (v6 == 0) goto continue_b18;
                v7 = (void *)v5->f0x8_64;
                v8 = 0;
                do {
                    v9 = (struct s_1457589b0_34 *)sub_142e85520(*(uint32_u *)(((char *)(v7)) + v8));
                    if (v9 == NULL) goto continue_b17;
                    if ((uint8_t)sub_142e855a0(((struct s_142e855a0_0 *)(v9->f0xd8_64))) != 0) {
                        v1 = 0;
                        break;
                    }
                continue_b17:
                    v8 = v8 + 4;
                } while ((uint32_t)v6 << 2 != v8);
            continue_b18:
                v4 = ((char *)(v4)) + 4;
                if ((uint64_t)v4 == (uint64_t)v3 + ((uint64_t)v2 << 2)) break;
            }
        }
    }
    if (!(a1->f0x10_f32 > 0.0f)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = *(ptr_u *)&g_14ab56e38;
    if (v10 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = (struct s_1457589b0_32 *)sub_144f1f810(a1->f0x44_32);
    if (v11 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v12 = (void *)v11->f0x18_64;
    if (v12 != NULL) {
        local_48 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_48, &local_58);
        if ((uint8_t)VCALL(v12, 13)(v12, &local_58, &local_68)   != 0) {
            v13 = v_fsub32x4(local_58, local_68);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = a1->f0x10_f32;
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v15 * v15) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_145758b10(struct s_145758b10_0 *a1, struct s_145758b10_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint32_u *)a3;
        v4 = v1 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = ((char *)(v8)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v15 * 24 + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v8;
                        return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = a1->f0x4_32;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(((char *)(v11)) + v24) = v9;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v25 = (v10 << 4) | v24;
        v26 = (void *)a1->f0x8_64;
        v27 = a1->f0x0_32 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a2->f0x0_64 = (uint64_t)v26;
        a2->f0x8_32 = v27;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145758cb0(a1, v2 << 1);
    }
    return;
}

void sub_145758cb0(struct s_145758cb0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v22;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v16)) + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v15 & 0x7f;
            v22 = ((char *)(v18)) + v21 * 24;
            *(uint64_u *)(((char *)(v22)) + 32) = *(uint64_u *)(v10 + 16);
            *(uint128_u *)(((char *)(v22)) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145758e30(struct s_145758e30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149e40d68;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint32_u *)a2;
        v4 = v1 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = *(ptr_u *)&g_149e40d70;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + (v15 << 4) + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = *(uint32_u *)&g_149e40d6c;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(((char *)(v11)) + v24) = v9;
        *(uint32_u *)&g_149e40d6c = *(uint32_u *)&g_149e40d6c + 1;
        v25 = (v10 << 4) | v24;
        v26 = *(ptr_u *)&g_149e40d70;
        v27 = *(uint32_u *)&g_149e40d68 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a1->f0x0_64 = (uint64_t)v26;
        a1->f0x8_32 = v27;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145758fe0(v2 << 1);
    }
    return;
}

void sub_145758fe0(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17;
    uint128_t v19;

    v1 = *(ptr_u *)&g_149e40d70;
    v2 = *(uint32_u *)&g_149e40d68;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e40d70 = v5;
    *(uint32_u *)&g_149e40d68 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)&g_149e40d68 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_149e40d70;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v16)) + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v15 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v21 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145759160(struct s_145759160_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_145759320(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v2, *v7, *v12, *v20;
    uint64_t v5, v6, v13, v18, v19, v24;
    uint128_t v8, v21;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149e40d70;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149e40d68;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = ((char *)(v12)) + 16;
            }
            v19 = v4;
            v20 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint128_u *)(((char *)(v20)) + (v19 << 4) + 16) = *(uint128_u *)v12;
            v2 = *(ptr_u *)&g_149e40d70;
            v7 = ((char *)(v2)) + v6;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            *(uint128_u *)(((char *)(v7)) + (v24 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v23 << 4) + 16);
            v2 = *(ptr_u *)&g_149e40d70;
            v3 = v5;
            v4 = v23;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149e40d68 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_149e40d6c = *(uint32_u *)&g_149e40d6c - 1;
    return;
}

void sub_1457594e0(struct s_1457594e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v6;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149e40d58;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint64_u *)a2;
        v4 = v1 - 1;
        v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = *(ptr_u *)&g_149e40d60;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v11)) + (v15 << 4) + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = *(uint32_u *)&g_149e40d5c;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(((char *)(v11)) + v24) = v9;
        *(uint32_u *)&g_149e40d5c = *(uint32_u *)&g_149e40d5c + 1;
        v25 = (v10 << 4) | v24;
        v26 = *(ptr_u *)&g_149e40d60;
        v27 = *(uint32_u *)&g_149e40d58 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a1->f0x0_64 = (uint64_t)v26;
        a1->f0x8_32 = v27;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_b2:
        sub_1457596b0(v2 << 1);
    }
    return;
}

void sub_1457596b0(uint32_t a1)
{
    void *v1, *v7, *v9, *v14, *v18;
    uint32_t v2, v3, v12, v16, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15, v17;
    uint128_t v19;

    v1 = *(ptr_u *)&g_149e40d60;
    v2 = *(uint32_u *)&g_149e40d58;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e40d60 = v5;
    *(uint32_u *)&g_149e40d58 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_149e40d58 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_149e40d60;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v14)) + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v21 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145759850(struct s_145759850_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25;
    void *v5, *v7, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;
    struct s_145759850_32 *v12;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((struct s_14011cb40_33 *)(((char *)(v7)) + 16));
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = ((struct s_14011cb40_33 *)(((char *)((void *)v12)) + 24));
            }
            v19 = v3;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = ((char *)(v20)) + v19 * 24;
            *(uint64_u *)(((char *)(v21)) + 32) = v12->f0x10_64;
            *(uint128_u *)(((char *)(v21)) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            v26 = ((char *)(v7)) + (uint64_t)v24 * 24;
            v27 = ((char *)(v7)) + v25 * 24;
            *(uint64_u *)(((char *)(v27)) + 32) = *(uint64_u *)(((char *)(v26)) + 32);
            *(uint128_u *)(((char *)(v27)) + 16) = *(uint128_u *)(((char *)(v26)) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
