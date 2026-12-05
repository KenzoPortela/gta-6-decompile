#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb9ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/14001a900.h"
#include "unsorted/140032130.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a980.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/14031cac0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/14044a690.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404b37b0.h"
#include "unsorted/1406af110.h"
#include "unsorted/1406afb50.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/140ef42e0.h"
#include "unsorted/14102c860.h"
#include "unsorted/1411a5670.h"
#include "unsorted/1412a8bb0.h"
#include "unsorted/1413d3a10.h"
#include "unsorted/14142f8a0.h"
#include "unsorted/143416730.h"
#include "unsorted/143bb9670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1451d81f0.h"
#include "unsorted/145245ce0.h"
#include "unsorted/1452bc290.h"
#include "unsorted/1452bc2a0.h"
#include "unsorted/1452bc2b0.h"
#include "unsorted/145647140.h"
#include "unsorted/14080c3e0.h"

void sub_143bb9ce0(uint64_t a1, struct s_143bb9ce0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bb9ce0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bb9ce0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bbf0e0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bbf060(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bbefe0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bbef60(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bb9e60(uint64_t a1, struct s_143bb9e60_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bb9e60_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bb9e60_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bbdc40(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bbdbc0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bbdb40(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bbdac0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bb9fe0(uint64_t a1, struct s_143bb9fe0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bb9fe0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bb9fe0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bba2e0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bba260(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bba1e0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bba160(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bba160(uint64_t a1, struct s_143bba160_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbcf20(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbce60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bba1e0(uint64_t a1, struct s_143bba1e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbc450(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbc390(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bba260(uint64_t a1, struct s_143bba260_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbb7c0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbb700(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bba2e0(uint64_t a1, struct s_143bba2e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bba420(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bba360(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bba360(uint64_t a1, uint8_t a2, struct s_143bba360_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bba360_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bba360_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbb3e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bba420(uint64_t a1, uint8_t a2, struct s_143bba420_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bba420_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bba420_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bba4e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bba4e0(struct s_143bba4e0_0 *a1, uint8_t a2, struct s_143bba4e0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bba660(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

uint64_t sub_143bba550(struct s_143bba550_0 *a1, struct s_143bba550_1 *a2)
{
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a2->f0x30_64)), a1->f0x8_32, 0, ((void *)(a2->f0x38_64))) != 0) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(a1->f0x0_64)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
        sub_143bbb370(a2);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a2->f0x30_64)))));
}

void sub_143bba5b0(void *a1, struct s_143bba5b0_1 *a2)
{
    struct s_143bba5b0_33 *v1;
    struct s_143bba5b0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bba5b0_33 *)a2->f0x30_64;
        v2 = (struct s_143bba5b0_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bbabc0(a1, local_58, a2);
        sub_143bbacf0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bba660(void *a1, struct s_143bba660_1 *a2)
{
    void *v1, *v9, *v11, *v12;
    uint64_t v2, v3, v8;
    struct s_143bba660_32 *v4, *v5, *v6, *v13;
    struct s_143bba660_34 *v7;
    uint128_t v10;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    *(ptr_u *)&local_78[24] = a1;
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bba660_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_98, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bba660_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_98 + 28));
        v6 = (struct s_143bba660_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_98)), ((struct s_14030c430_0 *)(local_88)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_88));
            for (;;) {
                sub_1452bc290(local_98, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 == (uint64_t)v7) {
                    v6 = (struct s_143bba660_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bba660_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_88[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_88[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_8c = 0;
                        *(uint64_u *)local_78 = 0x7f8000007f800000;
                        *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_78, &local_8c);
                        v10 = local_8c;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
                            sub_143bba8d0(a2, v7, v12);
                            sub_143bba990(a2, v7, ((struct s_140051d40_34 *)(v12)));
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
            a1 = *(ptr_u *)&local_78[24];
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_98)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_88, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bba660_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_88 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_88)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bba8d0(struct s_143bba8d0_0 *a1, void *a2, void *a3)
{
    struct s_143bba8d0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143bba8d0_33 *v3, *v10;
    uint64_t v8, v9, v11;
    uint8_t local_68[40];

    v1 = (struct s_143bba8d0_32 *)sub_140ef3fb0(a2);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143bba8d0_33 *)a1->f0x30_64;
    v4 = v3->f0xa92c_32;
    v5 = v3->f0xa928_32;
    v6 = v4 - v5;
    if (v4 != v5) {
        v7 = v2 < v6 ? v2 : v6;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_143bba8d0_33 *)a1->f0x30_64;
            v11 = a1->f0x38_64;
            *(uint64_u *)local_68 = v1->f0x8_64 + v8;
            *(ptr_u *)&local_68[8] = a3;
            *(ptr_u *)&local_68[16] = a2;
            *(uint32_u *)&local_68[24] = v9;
            *(uint16_u *)&local_68[28] = 1;
            *(uint64_u *)&local_68[32] = v11;
            sub_1404b37b0(((struct s_1404b37b0_0 *)(v10)), ((struct s_1404b37b0_1 *)(local_68)));
            v9 = v9 + 1;
            v8 = v8 + 160;
        } while (v7 + (v7 == 0) != v9);
    }
    return;
}

void sub_143bba990(struct s_143bba990_0 *a1, void *a2, struct s_143bba990_2 *a3)
{
    struct s_143bba990_32 *v1;
    uint16_t v2, v17;
    struct s_143bba990_33 *v3, *v15, *v19, *v30;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v20, v21, v25, v26;
    uint128_t v9, v10, v11, v22, v23;
    uint64_t v12, v13, v24, v27, v28;
    struct s_1451d81f0_0 *v14, *v29;
    struct s_143bba990_35 *v16;
    v256_t v18;
    uint8_t local_88[64];

    v1 = (struct s_143bba990_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143bba990_33 *)a1->f0x30_64;
            v4 = a3->f0x30_8;
            v5 = v3->f0xa92c_32;
            v6 = v3->f0xa928_32;
            v7 = v5 - v6;
            v8 = v2 < v7 ? (uint32_t)v2 : v7;
            if ((uint8_t)sub_144dd12a0(v4, a3->f0x9c_32, local_88) == 0) {
                v9 = 0;
            } else {
                v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (((v5 == v6) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) == 0) {
                v12 = 0;
                v13 = 0;
                do {
                    v14 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v14) == 0) {
                        return;
                    }
                    v15 = (struct s_143bba990_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v12;
                    *(ptr_u *)&local_88[8] = a3;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v13;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v14;
                    sub_1404b37b0(((struct s_1404b37b0_0 *)(v15)), ((struct s_1404b37b0_1 *)(local_88)));
                    v13 = v13 + 1;
                    v12 = v12 + 160;
                } while (v8 + (v8 == 0) != v13);
            }
        }
    }
    v16 = (struct s_143bba990_35 *)sub_1408e1630(a2);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x8_16;
    if (v17 == 0) {
        return;
    }
    v18 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v19 = (struct s_143bba990_33 *)a1->f0x30_64;
    v20 = v19->f0xa928_32;
    v21 = v19->f0xa92c_32;
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_88 = v18;
    v22 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    v24 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v25 = v21 - v20;
    if (((v21 == v20) | ((uint32_t)v24 != 1)) != 0) {
        return;
    }
    v26 = v17 < v25 ? (uint32_t)v17 : v25;
    v27 = 0;
    v28 = 0;
    for (;;) {
        v29 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v29) == 0) {
            return;
        }
        v30 = (struct s_143bba990_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v16->f0x0_64 + v27;
        *(ptr_u *)&local_88[8] = a3;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v28;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v29;
        sub_1404b37b0(((struct s_1404b37b0_0 *)(v30)), ((struct s_1404b37b0_1 *)(local_88)));
        v28 = v28 + 1;
        if (v26 + (v26 == 0) == v28) {
            return;
        }
        v27 = v27 + 160;
    }
}

void sub_143bbabc0(void *a1, void *a2, struct s_143bbabc0_2 *a3)
{
    struct s_143bbabc0_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bbabc0_33 *v5;
    uint64_t v8, v11, v13, v14, v15;
    void *v9, *v10;
    uint8_t local_a0[28];
    uint8_t local_80[40];
    uint128_t local_58;

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bbabc0_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[8] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    *(uint32_u *)&local_a0[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v9))) == 0) goto continue_b8;
            v10 = *(ptr_u *)a2;
            local_58 = *(uint128_u *)(((char *)(a2)) + 24);
            if ((uint8_t)sub_143417c30(v10, ((uint64_t)(&local_58)), v9) == 0) {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143bbabc0_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_80 = v9;
                *(uint64_u *)&local_80[8] = v11;
                *(ptr_u *)&local_80[16] = local_a0;
                *(uint8_t *)&local_80[24] = 1;
                *(uint64_u *)&local_80[32] = v13;
                sub_1406afb50(((struct s_1406afb50_0 *)(v12)), ((struct s_1406afb50_1 *)(local_80)));
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_a0[26] != 0) {
            v14 = *(uint64_u *)&local_a0[16];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    if (*(uint16_u *)&local_a0[10] != 0) {
        v15 = *(uint64_u *)local_a0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

void sub_143bbacf0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bbad40(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_143bbad40_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bbad40(struct s_143bbad40_0 *a1, struct s_143bbad40_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbade0(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbaf00(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bbade0(void *a1, struct s_143bbade0_1 *a2, struct s_143bbade0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_143bbade0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bbade0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_143bbb230(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbb160(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_143bbaf00(void *a1, struct s_143bbaf00_1 *a2, struct s_143bbaf00_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143bbaf00_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143bbaf00_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143bbb160(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143bbb160(struct s_143bbb160_0 *a1, struct s_143bbb160_1 *a2)
{
    float v1;
    struct s_143bbb160_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint16_t v4;
    uint8_t local_60[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bbb160_32 *)a1->f0x10_64;
    v3 = sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 > v4) {
        v5 = (uint64_t)((uint32_t)v4 << 5) * 5;
        v6 = v4;
        for (;;) {
            v7 = a1->f0x30_64;
            v8 = a1->f0x8_64;
            v9 = a1->f0x20_64;
            *(uint64_u *)local_60 = *(uint64_u *)a1->f0x18_64 + v5;
            *(uint64_u *)&local_60[8] = v8;
            *(uint64_u *)&local_60[16] = v9;
            *(uint8_t *)&local_60[24] = 0;
            *(uint64_u *)&local_60[32] = v7;
            sub_1406afb50(((struct s_1406afb50_0 *)(v2)), ((struct s_1406afb50_1 *)(local_60)));
            v2 = (struct s_143bbb160_32 *)a1->f0x10_64;
            v6 = v6 + 1;
            if (v6 < (uint16_t)sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
                v5 = v5 + 160;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143bbb230(struct s_143bbb230_0 *a1, struct s_143bbb230_1 *a2)
{
    float v1;
    uint32_t v2;
    struct s_143bbb230_32 *v3;
    uint64_t v4, v6, v9, v13, v14;
    uint16_t v5;
    uint128_t v7, v8, v10;
    void *v11, *v12;
    uint8_t local_b0[40];
    uint128_t local_88;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bbb230_32 *)a1->f0x10_64;
    v4 = sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v1, v2);
    v5 = f32_to_i32_trunc(v1);
    if ((uint16_t)v4 <= v5) {
        return;
    }
    v6 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v7 = (uint128_t)as_u32(v1);
    v8 = v2;
    v9 = v5;
    for (;;) {
        v10 = *(uint128_u *)&a1->f0x18_64;
        v11 = (void *)a1->f0x0_64;
        v12 = (void *)(*(uint64_u *)a1->f0x18_64 + v6);
        local_88 = v10;
        if ((uint8_t)sub_143417c30(v11, ((uint64_t)(&local_88)), v12) == 0) {
            v13 = a1->f0x8_64;
            v14 = a1->f0x30_64;
            *(ptr_u *)local_b0 = v12;
            *(uint64_u *)&local_b0[8] = v13;
            *(uint64_u *)&local_b0[16] = (uint64_t)(v10 >> 64);
            *(uint8_t *)&local_b0[24] = 0;
            *(uint64_u *)&local_b0[32] = v14;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_b0)));
            v3 = (struct s_143bbb230_32 *)a1->f0x10_64;
            v7 = a2->f0xc_32;
            v8 = a2->f0x1c_32;
        }
        v9 = v9 + 1;
        if (v9 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v7, v8)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

void sub_143bbb370(struct s_143bbb370_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_143bbb370_32 *v3;

    v1 = (void *)a1->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v2 >> 5) << 2) + 4) >> (v2 & 0x1f)) & 1) {
            sub_1404b3320(((struct s_14034efb0_33 *)(a1->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a1->f0x38_64)));
            v3 = (struct s_143bbb370_32 *)a1->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v3->f0xa920_64)), v3->f0xa940_8, 0);
            sub_1404b31e0(((struct s_14034efb0_33 *)(a1->f0x30_64)));
        }
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

uint64_t sub_143bbb3e0(struct s_143bbb3e0_0 *a1, uint8_t a2, struct s_143bbb3e0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbb450(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbb450(void *a1, struct s_143bbb450_1 *a2)
{
    void *v1, *v9, *v11, *v14, *v15;
    uint64_t v2, v3, v8, v12, v13;
    struct s_143bbb450_32 *v4, *v5, *v6, *v16;
    struct s_143bbb450_34 *v7;
    uint128_t v10;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[40];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbb450_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbb450_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_b0 + 28));
        v6 = (struct s_143bbb450_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_78)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_78));
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_a0)));
                if (*(uint64_u *)local_a0 == (uint64_t)v7) {
                    v6 = (struct s_143bbb450_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbb450_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_78[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_78[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_a4 = 0;
                        local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_68, &local_a4);
                        v10 = local_a4;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = local_68;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
                            *(ptr_u *)local_a0 = v15;
                            *(ptr_u *)&local_a0[8] = v7;
                            *(uint64_u *)&local_a0[16] = v13;
                            *(uint8_t *)&local_a0[24] = v2;
                            *(uint64_u *)&local_a0[32] = v12;
                            if ((uint8_t)((fn_t)*(uint64_u *)v14)(local_a0, v13)   != 0) {
                                sub_143bba8d0(a2, v7, v15);
                                sub_143bba990(a2, v7, ((struct s_140051d40_34 *)(v15)));
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bbb450_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_a0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_a0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbb700(uint64_t a1, uint8_t a2, struct s_143bbb700_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbb700_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbb700_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbc060(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbb7c0(uint64_t a1, uint8_t a2, struct s_143bbb7c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbb7c0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbb7c0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbb880(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbb880(struct s_143bbb880_0 *a1, uint8_t a2, struct s_143bbb880_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbb8f0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbb8f0(void *a1, struct s_143bbb8f0_1 *a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v3, v8, v12;
    struct s_143bbb8f0_32 *v4, *v5, *v6, *v13;
    struct s_143bbb8f0_34 *v7;
    uint128_t v10;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    *(ptr_u *)&local_78[24] = v1;
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbb8f0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_98, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbb8f0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_98 + 28));
        v6 = (struct s_143bbb8f0_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_98)), ((struct s_14030c430_0 *)(local_88)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_88));
            for (;;) {
                sub_1452bc290(local_98, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 == (uint64_t)v7) {
                    v6 = (struct s_143bbb8f0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbb8f0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_88[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_88[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_8c = 0;
                        *(uint64_u *)local_78 = 0x7f8000007f800000;
                        *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_78, &local_8c);
                        v10 = local_8c;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_143bbbb90(a1, (uint8_t)v2, a2, v7, v12);
                            v1 = *(ptr_u *)&local_78[24];
                            sub_143bbbcb0(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_98)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_88, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bbb8f0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_88 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_88)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbbb90(void *a1, uint8_t a2, struct s_143bbbb90_2 *a3, void *a4, uint64_t a5)
{
    struct s_143bbbb90_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143bbbb90_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143bbbfc0_0 *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143bbbb90_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143bbbb90_33 *)a3->f0x30_64;
    v4 = v3->f0xa92c_32;
    v5 = v3->f0xa928_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = v2 < v6 ? v2 : v6;
    local_88 = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_80 = v13;
        *(uint64_u *)&local_80[8] = v11;
        *(uint64_u *)&local_80[16] = v10;
        *(uint8_t *)&local_80[24] = *(uint8_t *)&local_80[24] | 1;
        *(uint64_u *)&local_80[32] = a5;
        *(ptr_u *)&local_80[40] = a4;
        *(uint8_t *)&local_80[48] = a2;
        *(uint64_u *)&local_80[56] = 0;
        if ((uint8_t)sub_143bbbfc0(v12, ((struct s_143bbbfc0_1 *)(local_80))) != 0) {
            v14 = a5;
            v15 = (struct s_143bbbb90_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v14;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v16;
            sub_1404b37b0(((struct s_1404b37b0_0 *)(v15)), ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143bbbcb0(void *a1, uint8_t a2, struct s_143bbbcb0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143bbbcb0_32 *v1;
    uint16_t v2, v26;
    struct s_143bbbcb0_33 *v3, *v23, *v27, *v47;
    uint32_t v4, v5, v6, v7, v28, v29, v35, v36;
    struct s_143bbbcb0_34 *v8;
    uint8_t v9, v20, v44;
    uint128_t v10, v11, v12, v32, v33;
    uint64_t v13, v14, v16, v18, v19, v21, v22, v24, v34, v37, v38, v40, v42, v43, v45, v46, v48;
    struct s_1451d81f0_0 *v15, *v39;
    struct s_143bbbfc0_0 *v17, *v41;
    struct s_143bbbcb0_36 *v25;
    void *v30;
    v256_t v31;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143bbbcb0_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143bbbcb0_33 *)a3->f0x30_64;
            v4 = v3->f0xa92c_32;
            v5 = v3->f0xa928_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143bbbcb0_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v16 = v1->f0x0_64 + v13;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v17 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
                    v18 = a3->f0x10_64;
                    v19 = a5;
                    v20 = local_89;
                    v21 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v16;
                    *(uint64_u *)&local_88[8] = v21;
                    *(ptr_u *)&local_88[16] = v15;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v19;
                    *(ptr_u *)&local_88[40] = a4;
                    *(uint8_t *)&local_88[48] = v20;
                    *(uint64_u *)&local_88[56] = v18;
                    if ((uint8_t)sub_143bbbfc0(v17, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
                        v22 = a5;
                        v23 = (struct s_143bbbcb0_33 *)a3->f0x30_64;
                        v24 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v22;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v24;
                        sub_1404b37b0(((struct s_1404b37b0_0 *)(v23)), ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v25 = (struct s_143bbbcb0_36 *)sub_1408e1630(a4);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_143bbbcb0_33 *)a3->f0x30_64;
    v28 = v27->f0xa928_32;
    v29 = v27->f0xa92c_32;
    v30 = (void *)a5;
    v31 = *(v256_u *)(((char *)(v30)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v30)) + 80);
    *(v256_u *)local_88 = v31;
    v32 = *(uint128_t *)(((char *)(v30)) + 112);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    v34 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v35 = v29 - v28;
    if (((v29 == v28) | ((uint32_t)v34 != 1)) != 0) {
        return;
    }
    v36 = v26 < v35 ? (uint32_t)v26 : v35;
    v37 = 0;
    v38 = 0;
    for (;;) {
        v39 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v40 = v25->f0x0_64 + v37;
        if ((uint8_t)sub_1451d81f0(v39) == 0) {
            return;
        }
        v41 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
        v42 = a3->f0x10_64;
        v43 = a5;
        v44 = local_89;
        v45 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v40;
        *(uint64_u *)&local_88[8] = v45;
        *(ptr_u *)&local_88[16] = v39;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v43;
        *(ptr_u *)&local_88[40] = a4;
        *(uint8_t *)&local_88[48] = v44;
        *(uint64_u *)&local_88[56] = v42;
        if ((uint8_t)sub_143bbbfc0(v41, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
            v46 = a5;
            v47 = (struct s_143bbbcb0_33 *)a3->f0x30_64;
            v48 = a3->f0x38_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_88[8] = v46;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v38;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v48;
            sub_1404b37b0(((struct s_1404b37b0_0 *)(v47)), ((struct s_1404b37b0_1 *)(local_88)));
        }
        v38 = v38 + 1;
        if (v36 + (v36 == 0) == v38) {
            return;
        }
        v37 = v37 + 160;
    }
}

int32_t sub_143bbbfc0(struct s_143bbbfc0_0 *a1, struct s_143bbbfc0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v7;
    struct s_143bbbfc0_33 *v6;
    uint128_t local_58;
    uint128_t local_48;

    sub_144edb360(&local_48, ((void *)(a2->f0x20_64)), ((struct s_1400854e0_32 *)(a2->f0x0_64)), 0);
    v1 = a1->f0x4_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (uint32_t)1 << (a2->f0x18_8 & 1);
    v4 = 0;
    do {
        v5 = ((char *)((void *)a1)) + v4;
        if ((*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + 16) + 16) & v3) == 0) goto continue_b5;
        v6 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        local_58 = local_48;
        v7 = (void *)v6->f0x18_64;
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v7, 8)(v7, &local_58)   != 0) {
            return 0;
        }
    continue_b5:
        v4 = v4 + 16;
    } while ((uint64_t)v1 << 4 != v4);
    return v2;
}

uint64_t sub_143bbc060(struct s_143bbc060_0 *a1, uint8_t a2, struct s_143bbc060_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbc0d0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbc0d0(void *a1, struct s_143bbc0d0_1 *a2)
{
    void *v1, *v9, *v11, *v14;
    uint64_t v2, v3, v8, v12, v13, v15;
    struct s_143bbc0d0_32 *v4, *v5, *v6, *v16;
    struct s_143bbc0d0_34 *v7;
    uint128_t v10;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[40];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbc0d0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbc0d0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_b0 + 28));
        v6 = (struct s_143bbc0d0_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_78)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_78));
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_a0)));
                if (*(uint64_u *)local_a0 == (uint64_t)v7) {
                    v6 = (struct s_143bbc0d0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbc0d0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_78[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_78[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_a4 = 0;
                        local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_68, &local_a4);
                        v10 = local_a4;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = local_68;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_a0 = v15;
                            *(ptr_u *)&local_a0[8] = v7;
                            *(uint64_u *)&local_a0[16] = v13;
                            *(uint8_t *)&local_a0[24] = v2;
                            *(uint64_u *)&local_a0[32] = v12;
                            if ((uint8_t)((fn_t)*(uint64_u *)v14)(local_a0, v13)   != 0) {
                                sub_143bbbb90(a1, (uint8_t)v2, a2, v7, v15);
                                sub_143bbbcb0(a1, (uint8_t)v2, a2, v7, v15);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bbc0d0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_a0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_a0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbc390(uint64_t a1, uint8_t a2, struct s_143bbc390_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbc390_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbc390_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbcb30(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbc450(uint64_t a1, uint8_t a2, struct s_143bbc450_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbc450_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbc450_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbc510(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbc510(struct s_143bbc510_0 *a1, uint8_t a2, struct s_143bbc510_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbc580(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbc580(void *a1, struct s_143bbc580_1 *a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v3, v8, v12;
    struct s_143bbc580_32 *v4, *v5, *v6, *v13;
    struct s_143bbc580_34 *v7;
    uint128_t v10;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    *(ptr_u *)&local_78[24] = v1;
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbc580_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_98, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbc580_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_98 + 28));
        v6 = (struct s_143bbc580_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_98)), ((struct s_14030c430_0 *)(local_88)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_88));
            for (;;) {
                sub_1452bc290(local_98, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 == (uint64_t)v7) {
                    v6 = (struct s_143bbc580_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbc580_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_88[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_88[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_8c = 0;
                        *(uint64_u *)local_78 = 0x7f8000007f800000;
                        *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_78, &local_8c);
                        v10 = local_8c;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v12);
                            v1 = *(ptr_u *)&local_78[24];
                            sub_143bbc820(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_98)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_88, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bbc580_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_88 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_88)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbc820(void *a1, uint8_t a2, struct s_143bbc820_2 *a3, void *a4, uint64_t a5)
{
    struct s_143bbc820_32 *v1;
    uint16_t v2, v26;
    struct s_143bbc820_33 *v3, *v23, *v27, *v47;
    uint32_t v4, v5, v6, v7, v28, v29, v35, v36;
    struct s_143bbc820_34 *v8;
    uint8_t v9, v19, v43;
    uint128_t v10, v11, v12, v32, v33;
    uint64_t v13, v14, v16, v17, v18, v21, v22, v24, v34, v37, v38, v40, v41, v42, v45, v46, v48;
    struct s_1451d81f0_0 *v15, *v39;
    void *v20, *v30, *v44;
    struct s_143bbc820_36 *v25;
    v256_t v31;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143bbc820_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143bbc820_33 *)a3->f0x30_64;
            v4 = v3->f0xa92c_32;
            v5 = v3->f0xa928_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143bbc820_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v16 = v1->f0x0_64 + v13;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v17 = a3->f0x10_64;
                    v18 = a5;
                    v19 = local_89;
                    v20 = (void *)a3->f0x20_64;
                    v21 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v16;
                    *(uint64_u *)&local_88[8] = v21;
                    *(ptr_u *)&local_88[16] = v15;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v18;
                    *(ptr_u *)&local_88[40] = a4;
                    *(uint8_t *)&local_88[48] = v19;
                    *(uint64_u *)&local_88[56] = v17;
                    if ((uint8_t)((fn_t)*(uint64_u *)v20)(local_88, v21, v19, v18)   != 0) {
                        v22 = a5;
                        v23 = (struct s_143bbc820_33 *)a3->f0x30_64;
                        v24 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v22;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v24;
                        sub_1404b37b0(((struct s_1404b37b0_0 *)(v23)), ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v25 = (struct s_143bbc820_36 *)sub_1408e1630(a4);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_143bbc820_33 *)a3->f0x30_64;
    v28 = v27->f0xa928_32;
    v29 = v27->f0xa92c_32;
    v30 = (void *)a5;
    v31 = *(v256_u *)(((char *)(v30)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v30)) + 80);
    *(v256_u *)local_88 = v31;
    v32 = *(uint128_t *)(((char *)(v30)) + 112);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    v34 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v35 = v29 - v28;
    if (((v29 == v28) | ((uint32_t)v34 != 1)) != 0) {
        return;
    }
    v36 = v26 < v35 ? (uint32_t)v26 : v35;
    v37 = 0;
    v38 = 0;
    for (;;) {
        v39 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v40 = v25->f0x0_64 + v37;
        if ((uint8_t)sub_1451d81f0(v39) == 0) {
            return;
        }
        v41 = a3->f0x10_64;
        v42 = a5;
        v43 = local_89;
        v44 = (void *)a3->f0x20_64;
        v45 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v40;
        *(uint64_u *)&local_88[8] = v45;
        *(ptr_u *)&local_88[16] = v39;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v42;
        *(ptr_u *)&local_88[40] = a4;
        *(uint8_t *)&local_88[48] = v43;
        *(uint64_u *)&local_88[56] = v41;
        if ((uint8_t)((fn_t)*(uint64_u *)v44)(local_88, v45, v43, v42)   != 0) {
            v46 = a5;
            v47 = (struct s_143bbc820_33 *)a3->f0x30_64;
            v48 = a3->f0x38_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_88[8] = v46;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v38;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v48;
            sub_1404b37b0(((struct s_1404b37b0_0 *)(v47)), ((struct s_1404b37b0_1 *)(local_88)));
        }
        v38 = v38 + 1;
        if (v36 + (v36 == 0) == v38) {
            return;
        }
        v37 = v37 + 160;
    }
}

uint64_t sub_143bbcb30(struct s_143bbcb30_0 *a1, uint8_t a2, struct s_143bbcb30_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbcba0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbcba0(void *a1, struct s_143bbcba0_1 *a2)
{
    void *v1, *v9, *v11, *v14;
    uint64_t v2, v3, v8, v12, v13, v15;
    struct s_143bbcba0_32 *v4, *v5, *v6, *v16;
    struct s_143bbcba0_34 *v7;
    uint128_t v10;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[40];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbcba0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbcba0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_b0 + 28));
        v6 = (struct s_143bbcba0_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_78)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_78));
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_a0)));
                if (*(uint64_u *)local_a0 == (uint64_t)v7) {
                    v6 = (struct s_143bbcba0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbcba0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_78[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_78[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_a4 = 0;
                        local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_68, &local_a4);
                        v10 = local_a4;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = local_68;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_a0 = v15;
                            *(ptr_u *)&local_a0[8] = v7;
                            *(uint64_u *)&local_a0[16] = v13;
                            *(uint8_t *)&local_a0[24] = v2;
                            *(uint64_u *)&local_a0[32] = v12;
                            if ((uint8_t)((fn_t)*(uint64_u *)v14)(local_a0, v13)   != 0) {
                                sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v15);
                                sub_143bbc820(a1, (uint8_t)v2, a2, v7, v15);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bbcba0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_a0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_a0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbce60(uint64_t a1, uint8_t a2, struct s_143bbce60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbce60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbce60_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbd790(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbcf20(uint64_t a1, uint8_t a2, struct s_143bbcf20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbcf20_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbcf20_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbcfe0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbcfe0(struct s_143bbcfe0_0 *a1, uint8_t a2, struct s_143bbcfe0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbd050(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbd050(void *a1, struct s_143bbd050_1 *a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v3, v8, v12;
    struct s_143bbd050_32 *v4, *v5, *v6, *v13;
    struct s_143bbd050_34 *v7;
    uint128_t v10;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    *(ptr_u *)&local_78[24] = v1;
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbd050_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_98, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbd050_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_98 + 28));
        v6 = (struct s_143bbd050_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_98)), ((struct s_14030c430_0 *)(local_88)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_88));
            for (;;) {
                sub_1452bc290(local_98, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 == (uint64_t)v7) {
                    v6 = (struct s_143bbd050_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbd050_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_88[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_88[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_8c = 0;
                        *(uint64_u *)local_78 = 0x7f8000007f800000;
                        *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_78, &local_8c);
                        v10 = local_8c;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_143bbd2f0(a1, (uint8_t)v2, a2, v7, v12);
                            v1 = *(ptr_u *)&local_78[24];
                            sub_143bbd420(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_98)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_88, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bbd050_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_88 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_88)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbd2f0(void *a1, uint8_t a2, struct s_143bbd2f0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143bbd2f0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143bbd2f0_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143bbd2f0_34 *v12;
    uint8_t local_90[80];

    v1 = (struct s_143bbd2f0_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143bbd2f0_33 *)a3->f0x30_64;
    v4 = v3->f0xa92c_32;
    v5 = v3->f0xa928_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    *(ptr_u *)&local_90[72] = v1;
    v7 = v2 < v6 ? v2 : v6;
    *(uint64_u *)&local_90[64] = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (struct s_143bbd2f0_34 *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_90 = v13;
        *(uint64_u *)&local_90[8] = v11;
        *(uint64_u *)&local_90[16] = v10;
        *(uint8_t *)&local_90[24] = *(uint8_t *)&local_90[24] | 1;
        *(uint64_u *)&local_90[32] = a5;
        *(ptr_u *)&local_90[40] = a4;
        *(uint8_t *)&local_90[48] = a2;
        *(uint64_u *)&local_90[56] = 0;
        ((fn_t)v12->f0x108_64)(local_90);
        if ((uint8_t)sub_143bbbfc0(v12, ((struct s_143bbbfc0_1 *)(local_90))) != 0) {
            v14 = a5;
            v15 = (struct s_143bbd2f0_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_90 = v13;
            *(uint64_u *)&local_90[8] = v14;
            *(ptr_u *)&local_90[16] = a4;
            *(uint32_u *)&local_90[24] = v9;
            *(uint16_u *)&local_90[28] = 1;
            *(uint64_u *)&local_90[32] = v16;
            sub_1404b37b0(((struct s_1404b37b0_0 *)(v15)), ((struct s_1404b37b0_1 *)(local_90)));
        }
        v9 = v9 + 1;
        v1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_90[72]));
        v8 = v8 + 160;
    } while (*(uint64_u *)&local_90[64] != v9);
    return;
}

uint64_t sub_143bbd420(void *a1, uint8_t a2, struct s_143bbd420_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v13, v14, v16, v19, v20, v21, v23, v24, v26, v27, v36, v40, v41, v43, v45, v46, v47,
        v49, v50, v52, v53;
    uint16_t v2, v28;
    struct s_143bbd420_33 *v3, *v25, *v29, *v51;
    uint32_t v4, v5, v6, v7, v30, v31, v38, v39;
    struct s_143bbd420_34 *v8;
    uint8_t v9, v22, v37, v48;
    uint128_t v10, v11, v12, v34, v35;
    struct s_1451d81f0_0 *v15, *v42;
    struct s_143bbd420_37 *v17;
    struct s_143bbd420_36 *v18, *v44;
    void *v32;
    v256_t v33;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_99 = a2;
    local_90 = (uint64_t)a4;
    v1 = sub_140ef42e0(a4);
    local_98 = v1;
    if (v1 != 0) {
        v2 = *(uint16_u *)(local_98 + 8);
        if (v2 != 0) {
            v3 = (struct s_143bbd420_33 *)a3->f0x30_64;
            v4 = v3->f0xa92c_32;
            v5 = v3->f0xa928_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143bbd420_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v16 = *(uint64_u *)local_98 + v13;
                    v17 = (struct s_143bbd420_37 *)sub_1451d81f0(v15);
                    if ((uint8_t)(uint64_t)v17 == 0) {
                        return (uint64_t)v17;
                    }
                    v18 = (struct s_143bbd420_36 *)a3->f0x20_64;
                    v19 = a3->f0x10_64;
                    v20 = a5;
                    v21 = local_90;
                    v22 = local_99;
                    v23 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v16;
                    *(uint64_u *)&local_88[8] = v23;
                    *(ptr_u *)&local_88[16] = v15;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v20;
                    *(uint64_u *)&local_88[40] = v21;
                    *(uint8_t *)&local_88[48] = v22;
                    *(uint64_u *)&local_88[56] = v19;
                    ((fn_t)v18->f0x108_64)(local_88, v22, v21, v20);
                    if ((uint8_t)sub_143bbbfc0(v18, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
                        v24 = a5;
                        v25 = (struct s_143bbd420_33 *)a3->f0x30_64;
                        v26 = a3->f0x38_64;
                        v27 = local_90;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v24;
                        *(uint64_u *)&local_88[16] = v27;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v26;
                        sub_1404b37b0(((struct s_1404b37b0_0 *)(v25)), ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v17 = (struct s_143bbd420_37 *)sub_1408e1630(((void *)(local_90)));
    local_98 = (uint64_t)v17;
    if (v17 == NULL) {
        return (uint64_t)v17;
    }
    v17 = (struct s_143bbd420_37 *)local_98;
    v28 = v17->f0x8_16;
    if (v28 == 0) {
        return (uint64_t)v17;
    }
    v29 = (struct s_143bbd420_33 *)a3->f0x30_64;
    v30 = v29->f0xa928_32;
    v31 = v29->f0xa92c_32;
    v32 = (void *)a5;
    v33 = *(v256_u *)(((char *)(v32)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v32)) + 80);
    *(v256_u *)local_88 = v33;
    v34 = *(uint128_t *)(((char *)(v32)) + 112);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
    v36 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v37 = (uint32_t)v36 != 1;
    v38 = v31 - v30;
    if (((v31 == v30) | v37) != 0) {
        return (v36 & 0xffffffffffffff00) | v37;
    }
    v39 = v28 < v38 ? (uint32_t)v28 : v38;
    v40 = 0;
    v41 = 0;
    for (;;) {
        v42 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v43 = *(uint64_u *)local_98 + v40;
        v17 = (struct s_143bbd420_37 *)sub_1451d81f0(v42);
        if ((uint8_t)(uint64_t)v17 == 0) {
            return (uint64_t)v17;
        }
        v44 = (struct s_143bbd420_36 *)a3->f0x20_64;
        v45 = a3->f0x10_64;
        v46 = a5;
        v47 = local_90;
        v48 = local_99;
        v49 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v43;
        *(uint64_u *)&local_88[8] = v49;
        *(ptr_u *)&local_88[16] = v42;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v46;
        *(uint64_u *)&local_88[40] = v47;
        *(uint8_t *)&local_88[48] = v48;
        *(uint64_u *)&local_88[56] = v45;
        ((fn_t)v44->f0x108_64)(local_88, v48, v47, v46);
        v17 = (struct s_143bbd420_37 *)sub_143bbbfc0(v44, ((struct s_143bbbfc0_1 *)(local_88)));
        if ((uint8_t)(uint64_t)v17 != 0) {
            v50 = a5;
            v51 = (struct s_143bbd420_33 *)a3->f0x30_64;
            v52 = a3->f0x38_64;
            v53 = local_90;
            *(uint64_u *)local_88 = v43;
            *(uint64_u *)&local_88[8] = v50;
            *(uint64_u *)&local_88[16] = v53;
            *(uint32_u *)&local_88[24] = v41;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v52;
            v17 = (struct s_143bbd420_37 *)sub_1404b37b0(((struct s_1404b37b0_0 *)(v51)), ((struct s_1404b37b0_1 *)(local_88)));
        }
        v41 = v41 + 1;
        if (v39 + (v39 == 0) == v41) {
            return (uint64_t)v17;
        }
        v40 = v40 + 160;
    }
}

uint64_t sub_143bbd790(struct s_143bbd790_0 *a1, uint8_t a2, struct s_143bbd790_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bba5b0(a1, a3);
        }
        sub_143bbd800(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bbd800(void *a1, struct s_143bbd800_1 *a2)
{
    void *v1, *v9, *v11, *v14;
    uint64_t v2, v3, v8, v12, v13, v15;
    struct s_143bbd800_32 *v4, *v5, *v6, *v16;
    struct s_143bbd800_34 *v7;
    uint128_t v10;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[40];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bbd800_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bbd800_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_b0 + 28));
        v6 = (struct s_143bbd800_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_78)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_78));
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_a0)));
                if (*(uint64_u *)local_a0 == (uint64_t)v7) {
                    v6 = (struct s_143bbd800_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bbd800_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_78[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_78[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_a4 = 0;
                        local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_68, &local_a4);
                        v10 = local_a4;
                        v11 = (void *)a2->f0x10_64;
                        local_58 = local_68;
                        if ((uint8_t)sub_14031cac0(v11, &local_58, v10) != 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_a0 = v15;
                            *(ptr_u *)&local_a0[8] = v7;
                            *(uint64_u *)&local_a0[16] = v13;
                            *(uint8_t *)&local_a0[24] = v2;
                            *(uint64_u *)&local_a0[32] = v12;
                            if ((uint8_t)((fn_t)*(uint64_u *)v14)(local_a0, v13)   != 0) {
                                sub_143bbd2f0(a1, (uint8_t)v2, a2, v7, v15);
                                sub_143bbd420(a1, (uint8_t)v2, a2, v7, v15);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bbd800_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_a0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_a0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bbdac0(uint64_t a1, struct s_143bbdac0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbeda0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbece0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbdb40(uint64_t a1, struct s_143bbdb40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbeb20(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbea60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbdbc0(uint64_t a1, struct s_143bbdbc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbe8a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbe7e0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbdc40(uint64_t a1, struct s_143bbdc40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbdd80(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbdcc0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbdcc0(uint64_t a1, uint8_t a2, struct s_143bbdcc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbdcc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbdcc0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbe760(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbdd80(uint64_t a1, uint8_t a2, struct s_143bbdd80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbdd80_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbdd80_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbde40(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbde40(struct s_143bbde40_0 *a1, uint8_t a2, struct s_143bbde40_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bba660(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bbdec0(void *a1, struct s_143bbdec0_1 *a2)
{
    struct s_143bbdec0_33 *v1;
    struct s_143bbdec0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bbdec0_33 *)a2->f0x30_64;
        v2 = (struct s_143bbdec0_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bbdf70(a1, ((struct s_14341a050_1 *)(local_58)), a2);
        sub_143bbe0a0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bbdf70(void *a1, struct s_14341a640_0 *a2, struct s_143bbdf70_2 *a3)
{
    struct s_143bbdf70_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bbdf70_33 *v5;
    uint64_t v8, v11, v13, v14, v15;
    struct s_143bbdf70_2 *v9;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bbdf70_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        v9 = a3;
        do {
            v10 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v10))) == 0) goto continue_b8;
            if ((uint8_t)sub_14341a640(a2, 0xffff, ((uint64_t)v9 & 0xffffffffffffff00) | 1, v10) != 0) {
                v9 = (struct s_143bbdf70_2 *)__clobbered_r8;
            } else {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143bbdf70_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_68 = v10;
                *(uint64_u *)&local_68[8] = v11;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v13;
                sub_1406afb50(((struct s_1406afb50_0 *)(v12)), ((struct s_1406afb50_1 *)(local_68)));
                v9 = (struct s_143bbdf70_2 *)__clobbered_r8;
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_88[26] != 0) {
            v14 = *(uint64_u *)&local_88[16];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v15 = *(uint64_u *)local_88;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

void sub_143bbe0a0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bbe0f0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_14341a050_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bbe0f0(struct s_143bbe0f0_0 *a1, struct s_143bbe0f0_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbe190(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbe2b0(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bbe190(void *a1, struct s_143bbe190_1 *a2, struct s_143bbe190_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_143bbe190_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bbe190_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_143bbe680(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbe510(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_143bbe2b0(void *a1, struct s_143bbe2b0_1 *a2, struct s_143bbe2b0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143bbe2b0_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143bbe2b0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143bbe510(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143bbe510(struct s_143bbe510_0 *a1, struct s_143bbe510_1 *a2)
{
    float v1;
    struct s_143bbe510_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v7, v8, v10, v11;
    uint16_t v4;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bbe510_32 *)a1->f0x10_64;
    v3 = sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = *(uint64_u *)a1->f0x18_64 + v6;
        if ((uint8_t)sub_14341a520(a1, (uint16_t)v5, 0, ((void *)(v7))) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_143bbe510_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(uint64_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1406afb50(((struct s_1406afb50_0 *)(v9)), ((struct s_1406afb50_1 *)(local_58)));
        }
        v12 = (struct s_143bbe510_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1413d3fc0(v12->f0xa928_32, v12->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_143bbe5f0(struct s_143bbe5f0_0 *a1, struct s_143bbe5f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v7;
    struct s_143bbe5f0_33 *v6;
    uint128_t local_48;

    v1 = a1->f0x4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (uint32_t)1 << (a2->f0x18_8 & 1);
    v4 = 0;
    do {
        v5 = ((char *)((void *)a1)) + v4;
        if ((*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + 16) + 16) & v3) == 0) goto continue_b5;
        v6 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        local_48 = *(uint128_u *)(a2->f0x0_64 + 56);
        v7 = (void *)v6->f0x18_64;
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v7, 8)(v7, &local_48)   != 0) {
            return 0;
        }
    continue_b5:
        v4 = v4 + 16;
    } while ((uint64_t)v1 << 4 != v4);
    return v2;
}

void sub_143bbe680(struct s_143bbe680_0 *a1, struct s_143bbe680_1 *a2)
{
    float v1;
    struct s_143bbe680_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v8, v10, v11;
    uint16_t v4;
    void *v7;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bbe680_32 *)a1->f0x10_64;
    v3 = sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = (void *)(*(uint64_u *)a1->f0x18_64 + v6);
        if ((uint8_t)sub_14341a640(a1, (uint16_t)v5, 0, v7) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_143bbe680_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(ptr_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1406afb50(((struct s_1406afb50_0 *)(v9)), ((struct s_1406afb50_1 *)(local_58)));
        }
        v12 = (struct s_143bbe680_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1413d3fc0(v12->f0xa928_32, v12->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bbe760(struct s_143bbe760_0 *a1, uint8_t a2, struct s_143bbe760_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbb450(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bbe7e0(uint64_t a1, uint8_t a2, struct s_143bbe7e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbe7e0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbe7e0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbe9e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbe8a0(uint64_t a1, uint8_t a2, struct s_143bbe8a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbe8a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbe8a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbe960(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbe960(struct s_143bbe960_0 *a1, uint8_t a2, struct s_143bbe960_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbb8f0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bbe9e0(struct s_143bbe9e0_0 *a1, uint8_t a2, struct s_143bbe9e0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbc0d0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bbea60(uint64_t a1, uint8_t a2, struct s_143bbea60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbea60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbea60_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbec60(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbeb20(uint64_t a1, uint8_t a2, struct s_143bbeb20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbeb20_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbeb20_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbebe0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbebe0(struct s_143bbebe0_0 *a1, uint8_t a2, struct s_143bbebe0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbc580(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bbec60(struct s_143bbec60_0 *a1, uint8_t a2, struct s_143bbec60_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbcba0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bbece0(uint64_t a1, uint8_t a2, struct s_143bbece0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbece0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbece0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbeee0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbeda0(uint64_t a1, uint8_t a2, struct s_143bbeda0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbeda0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbeda0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbee60(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbee60(struct s_143bbee60_0 *a1, uint8_t a2, struct s_143bbee60_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbd050(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bbeee0(struct s_143bbeee0_0 *a1, uint8_t a2, struct s_143bbeee0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbd800(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bbef60(uint64_t a1, struct s_143bbef60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc02a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc01e0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbefe0(uint64_t a1, struct s_143bbefe0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc0020(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbff60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbf060(uint64_t a1, struct s_143bbf060_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbfda0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbfce0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbf0e0(uint64_t a1, struct s_143bbf0e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bbf220(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bbf160(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bbf160(uint64_t a1, uint8_t a2, struct s_143bbf160_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbf160_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbf160_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbfc60(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbf220(uint64_t a1, uint8_t a2, struct s_143bbf220_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbf220_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbf220_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbf2e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbf2e0(struct s_143bbf2e0_0 *a1, uint8_t a2, struct s_143bbf2e0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bba660(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bbf360(void *a1, struct s_143bbf360_1 *a2)
{
    struct s_143bbf360_33 *v1;
    struct s_143bbf360_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bbf360_33 *)a2->f0x30_64;
        v2 = (struct s_143bbf360_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bbf410(a1, ((struct s_1412a8bb0_1 *)(local_58)), a2);
        sub_143bbf540(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bbf410(void *a1, struct s_14341b8f0_0 *a2, struct s_143bbf410_2 *a3)
{
    struct s_143bbf410_32 *v1, *v11;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bbf410_33 *v5;
    uint64_t v8, v10, v12, v13, v14;
    void *v9;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bbf410_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v9))) == 0) goto continue_b8;
            if ((uint8_t)sub_14341b8f0(a2, 0xffff, __noarg, v9) == 0) {
                v10 = *(uint64_u *)a1;
                v11 = (struct s_143bbf410_32 *)a3->f0x30_64;
                v12 = a3->f0x38_64;
                *(ptr_u *)local_68 = v9;
                *(uint64_u *)&local_68[8] = v10;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v12;
                sub_1406afb50(((struct s_1406afb50_0 *)(v11)), ((struct s_1406afb50_1 *)(local_68)));
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_88[26] != 0) {
            v13 = *(uint64_u *)&local_88[16];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v14 = *(uint64_u *)local_88;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

void sub_143bbf540(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bbf590(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bbf590(struct s_143bbf590_0 *a1, struct s_143bbf590_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbf630(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbf750(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bbf630(void *a1, struct s_143bbf630_1 *a2, struct s_143bbf630_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_143bbf630_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bbf630_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_143bbfb10(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbf9b0(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_143bbf750(void *a1, struct s_143bbf750_1 *a2, struct s_143bbf750_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143bbf750_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143bbf750_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143bbf9b0(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143bbf9b0(struct s_143bbf9b0_0 *a1, struct s_143bbf9b0_1 *a2)
{
    float v1;
    uint32_t v2;
    struct s_143bbf9b0_32 *v3;
    uint64_t v4, v6, v7, v10, v11, v12, v13;
    uint16_t v5;
    uint128_t v8, v9;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bbf9b0_32 *)a1->f0x10_64;
    v4 = sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v1, v2);
    v5 = f32_to_i32_trunc(v1);
    if ((uint16_t)v4 <= v5) {
        return;
    }
    v6 = v5;
    v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v8 = (uint128_t)as_u32(v1);
    v9 = v2;
    for (;;) {
        v10 = *(uint64_u *)a1->f0x18_64 + v7;
        if ((uint8_t)sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), (uint16_t)v6, 0, v10) == 0) {
            v11 = a1->f0x8_64;
            v12 = a1->f0x20_64;
            v13 = a1->f0x30_64;
            *(uint64_u *)local_90 = v10;
            *(uint64_u *)&local_90[8] = v11;
            *(uint64_u *)&local_90[16] = v12;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v13;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_143bbf9b0_32 *)a1->f0x10_64;
            v8 = a2->f0xc_32;
            v9 = a2->f0x1c_32;
        }
        v6 = v6 + 1;
        if (v6 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v8, v9)) {
            v7 = v7 + 160;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_143bbfad0(struct s_143bbfad0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_143bbfad0_32 *v3;
    uint16_t v4;

    v1 = (a4 & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = ((struct s_143bbfad0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((a2 % (uint64_t)v2) << 3))));
    for (; v3 != NULL; v3 = ((struct s_143bbfad0_32 *)(v3->f0x8_64))) {
        v4 = v3->f0x0_16;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 != a2);
        if (v4 == a2) break;
    }
    return v1;
}

void sub_143bbfb10(struct s_143bbfb10_0 *a1, struct s_143bbfb10_1 *a2)
{
    float v1;
    uint32_t v2;
    struct s_143bbfb10_32 *v3;
    uint64_t v4, v6, v7, v11, v12, v13;
    uint16_t v5;
    uint128_t v8, v9;
    void *v10;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bbfb10_32 *)a1->f0x10_64;
    v4 = sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v1, v2);
    v5 = f32_to_i32_trunc(v1);
    if ((uint16_t)v4 <= v5) {
        return;
    }
    v6 = v5;
    v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v8 = (uint128_t)as_u32(v1);
    v9 = v2;
    for (;;) {
        v10 = (void *)(*(uint64_u *)a1->f0x18_64 + v7);
        if ((uint8_t)sub_14341b8f0(a1, (uint16_t)v6, 0, v10) == 0) {
            v11 = a1->f0x8_64;
            v12 = a1->f0x20_64;
            v13 = a1->f0x30_64;
            *(ptr_u *)local_90 = v10;
            *(uint64_u *)&local_90[8] = v11;
            *(uint64_u *)&local_90[16] = v12;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v13;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_143bbfb10_32 *)a1->f0x10_64;
            v8 = a2->f0xc_32;
            v9 = a2->f0x1c_32;
        }
        v6 = v6 + 1;
        if (v6 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v8, v9)) {
            v7 = v7 + 160;
        } else {
            break;
        }
    }
    return;
}

void sub_143bbfc30(struct s_143bbfc30_0 *a1, uint32_t a2)
{
    a1->f0x10_64 = ((uint64_t)(sub_1411a61e0(((void *)(a1->f0x8_64)), a1->f0x0_32 == 1, a2)));
    return;
}

uint64_t sub_143bbfc60(struct s_143bbfc60_0 *a1, uint8_t a2, struct s_143bbfc60_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbb450(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bbfce0(uint64_t a1, uint8_t a2, struct s_143bbfce0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbfce0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbfce0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbfee0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bbfda0(uint64_t a1, uint8_t a2, struct s_143bbfda0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbfda0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbfda0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bbfe60(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bbfe60(struct s_143bbfe60_0 *a1, uint8_t a2, struct s_143bbfe60_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbb8f0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bbfee0(struct s_143bbfee0_0 *a1, uint8_t a2, struct s_143bbfee0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbc0d0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bbff60(uint64_t a1, uint8_t a2, struct s_143bbff60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bbff60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bbff60_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0160(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc0020(uint64_t a1, uint8_t a2, struct s_143bc0020_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0020_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0020_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc00e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc00e0(struct s_143bc00e0_0 *a1, uint8_t a2, struct s_143bc00e0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbc580(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bc0160(struct s_143bc0160_0 *a1, uint8_t a2, struct s_143bc0160_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbcba0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bc01e0(uint64_t a1, uint8_t a2, struct s_143bc01e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc01e0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc01e0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc03e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc02a0(uint64_t a1, uint8_t a2, struct s_143bc02a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc02a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc02a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0360(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc0360(struct s_143bc0360_0 *a1, uint8_t a2, struct s_143bc0360_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbd050(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bc03e0(struct s_143bc03e0_0 *a1, uint8_t a2, struct s_143bc03e0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbf360(a1, a3);
        }
        sub_143bbd800(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}
