#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300e070.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140057650.h"
#include "unsorted/140164010.h"
#include "unsorted/140cdc4b0.h"
#include "unsorted/140f51c90.h"
#include "unsorted/1412db420.h"
#include "unsorted/1417918b0.h"
#include "unsorted/141c2a650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void sub_14300e070(void)
{
    sub_14300e780(((struct s_14300e780_0 *)(&g_147f03378))); return;
}

void sub_14300e080(void)
{
    uint16_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147f035b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147f035a0;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = *(uint16_u *)(((char *)(v4)) + 18);
        if (v5 != 0) {
            sub_14300e0e0(((void *)(*(uint64_u *)(((char *)(v4)) + 8))), v5);
        }
        v3 = v3 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_14300e0e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 66) != 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 56);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 50) != 0) {
            v5 = *(uint64_u *)(((char *)(v3)) + 40);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 34) != 0) {
            v6 = *(uint64_u *)(((char *)(v3)) + 24);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 18) == 0) goto continue_b14;
        v7 = *(uint64_u *)(((char *)(v3)) + 8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b14:
        v2 = v2 + 72;
    } while ((v1 << 3) + (v1 << 6) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14659e650 *sub_14300e180(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c610));
}

void sub_14300e190(uint64_t a1, struct s_14300e190_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = *(uint16_u *)(((char *)(v4)) + 18);
        if (v5 != 0) {
            sub_14300e0e0(((void *)(*(uint64_u *)(((char *)(v4)) + 8))), v5);
        }
        v3 = v3 + 24;
    } while ((uint64_t)v1 * 24 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_14300e1f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c550));
}

void sub_14300e200(uint64_t a1, struct s_14300e200_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_14300e0e0(((void *)(a2->f0x8_64)), v1); return;
}

struct class_14659e650 *sub_14300e220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c458));
}

struct class_14659e650 *sub_14300e230(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c1b0));
}

struct class_14659e650 *sub_14300e240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c0b8));
}

void sub_14300e250(void)
{
    struct s_1417918b0_0 *v1;

    v1 = (struct s_1417918b0_0 *)sub_144d9c160(20);
    if (v1 != NULL) {
        sub_1417918b0(v1);
    }
    return;
}

void sub_14300e280(void)
{
    struct class_1463b9650 *v1;

    v1 = (struct class_1463b9650 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463b9650_vtbl *)((void *)&g_1463b9650));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_14300e2b0(uint64_t a1, struct class_1463b9650 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463b9650_vtbl *)((void *)&g_1463b9650));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1463b9650 *class_1463b9650::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463b9650_vtbl *)((void *)&g_1463b9650));
    sub_14300e400(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *sub_14300e330(struct s_14300e330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    bool v12;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x10_64;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 656;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) == a2) {
                        v2 = v11 | (v6 << 4);
                        v12 = v2 == -1;
                        return (void *)(v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v12 = v2 == -1;
    return (void *)(v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
}

void sub_14300e400(struct s_14300e400_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 42) != 0) {
                v5 = *(uint64_u *)(((char *)(v4)) + 32);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
        v6 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 82) != 0) {
                v7 = *(uint64_u *)(((char *)(v4)) + 72);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
        v8 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 122) != 0) {
                v9 = *(uint64_u *)(((char *)(v4)) + 112);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        v10 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 162) != 0) {
                v11 = *(uint64_u *)(((char *)(v4)) + 152);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
        }
        v12 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 202) != 0) {
                v13 = *(uint64_u *)(((char *)(v4)) + 192);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
        v14 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 242) != 0) {
                v15 = *(uint64_u *)(((char *)(v4)) + 232);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        v16 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 282) != 0) {
                v17 = *(uint64_u *)(((char *)(v4)) + 272);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
        v18 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 322) != 0) {
                v19 = *(uint64_u *)(((char *)(v4)) + 312);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
        v20 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 362) != 0) {
                v21 = *(uint64_u *)(((char *)(v4)) + 352);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
        }
        v22 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 402) != 0) {
                v23 = *(uint64_u *)(((char *)(v4)) + 392);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
        v24 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 442) != 0) {
                v25 = *(uint64_u *)(((char *)(v4)) + 432);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
        }
        v26 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 482) != 0) {
                v27 = *(uint64_u *)(((char *)(v4)) + 472);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
        v28 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 522) != 0) {
                v29 = *(uint64_u *)(((char *)(v4)) + 512);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
        v30 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 562) != 0) {
                v31 = *(uint64_u *)(((char *)(v4)) + 552);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
        }
        v32 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 602) != 0) {
                v33 = *(uint64_u *)(((char *)(v4)) + 592);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        v34 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b66;
        *(uint8_t *)v34 = 128;
        if (*(uint16_u *)(((char *)(v4)) + 642) == 0) goto continue_b66;
        v35 = *(uint64_u *)(((char *)(v4)) + 632);
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b66:
        v3 = v3 + 656;
    } while ((uint64_t)v1 * 656 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_14300e6f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9be68));
}

void sub_14300e700(void)
{
    struct s_140f51c90_0 *v1;

    v1 = (struct s_140f51c90_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_140f51c90(v1);
    }
    return;
}

struct class_14659e650 *sub_14300e730(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9bc80));
}

void sub_14300e740(void)
{
    struct s_140cdc4c0_0 *v1;

    v1 = (struct s_140cdc4c0_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_140cdc4c0(v1);
    }
    return;
}

void sub_14300e770(uint64_t a1, struct s_14300e780_0 *a2)
{
    sub_14300e780(a2); return;
}

void sub_14300e780(struct s_14300e780_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v4, v7;
    struct s_14300e780_32 *v3;
    void *v6;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_1412db420_34 *)(*(ptr_u *)(a1->f0x20_64 + v2 + 8)));
            if (v3 != NULL) {
                sub_1459e60c0(((void *)(v3->f0x8_64)), v3->f0x12_16);
                sub_144d9c130(((uint64_t)(v3)));
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    if (a1->f0x2a_16 != 0) {
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = a1->f0x12_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v6)) + v7 + 8))));
        v7 = v7 + 24;
    } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v7);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6))); return;
    }
    return;
}
