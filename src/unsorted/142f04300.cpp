#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f04300.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/1400fce80.h"
#include "unsorted/14011f640.h"
#include "unsorted/140133910.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401416f0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140314900.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14054b920.h"
#include "unsorted/14059e840.h"
#include "unsorted/1405deea0.h"
#include "unsorted/140844110.h"
#include "unsorted/140aa6c70.h"
#include "unsorted/140aff870.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140ecc120.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/141425030.h"
#include "unsorted/141622710.h"
#include "unsorted/1416227a0.h"
#include "unsorted/14165e6a0.h"
#include "unsorted/14165efd0.h"
#include "unsorted/1417874e0.h"
#include "unsorted/141895280.h"
#include "unsorted/141972760.h"
#include "unsorted/141c18e90.h"
#include "unsorted/141d28470.h"
#include "unsorted/141fe8500.h"
#include "unsorted/141fe85e0.h"
#include "unsorted/141fe8630.h"
#include "unsorted/141fe8650.h"
#include "unsorted/141fe8690.h"
#include "unsorted/141fe86a0.h"
#include "unsorted/141fe8910.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/142822e70.h"
#include "unsorted/142acee80.h"
#include "unsorted/142b30050.h"
#include "unsorted/142b36fe0.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142eed590.h"
#include "unsorted/142efcc60.h"
#include "unsorted/142f01020.h"
#include "unsorted/142f03950.h"
#include "unsorted/142f04230.h"
#include "unsorted/14332e730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eda820.h"
#include "unsorted/144fbfb60.h"
#include "unsorted/145258940.h"
#include "unsorted/1452efd70.h"
#include "unsorted/145464e40.h"
#include "unsorted/145542460.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145922eb0.h"
#include "unsorted/145abce50.h"

void *class_1463acf20::vf3(void *a2, struct s_142f04300_2 *a3)
{
    struct s_142f04300_32 *v1;
    void *v2, *v5, *v7, *v11;
    uint32_t v3, v4, v8, v9, v12, v13;
    uint64_t v6, v10, v14;

    v1 = (struct s_142f04300_32 *)a3->f0x128_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                v4 = this->f0x1c_32;
                if (v4 != 0) {
                    v5 = (void *)this->f0x20_64;
                    v6 = (uint64_t)v4 << 4;
                    do {
                        if ((uint8_t)sub_142f04420(*(uint32_u *)(((char *)(v5)) + 8), v3) != 0) {
                            v7 = ((char *)(v5)) + 12;
                            goto L_b9;
                        }
                        v5 = ((char *)(v5)) + 16;
                        v6 = v6 - 16;
                    } while (v6 != 0);
                }
            }
        }
        if (this->f0x14_32 == 0) {
            v8 = this->f0x10_32;
            *(uint32_u *)a2 = v8;
            return a2;
        }
        v7 = ((char *)((void *)this)) + 20;
    L_b9:
        v9 = v1->f0x3c_32;
        if (v9 != v1->f0x38_32) {
            v10 = v9;
            v11 = (void *)v1->f0x40_64;
        } else {
            v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v13 = v1->f0x3c_32;
            if (v13 != 0) {
                memcpy(v11, ((void *)(v1->f0x40_64)), (uint64_t)v13 << 2);
            }
            v14 = v1->f0x40_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v1->f0x40_64 = (uint64_t)v11;
            v1->f0x38_32 = v12;
            v10 = v1->f0x3c_32;
        }
        v1->f0x3c_32 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = *(uint32_u *)v7;
        v8 = this->f0x10_32;
        *(uint32_u *)a2 = v8;
        return a2;
    }
    v8 = 0;
    *(uint32_u *)a2 = v8;
    return a2;
}

int8_t sub_142f04420(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v16;
    void *v4, *v8, *v17;
    uint128_t v5, v9;
    bool v14, v19;
    uint64_t v15, v18;

    if ((uint8_t)sub_142f04540(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149e250b0;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = *(ptr_u *)&g_149e250b8;
        } else {
            v4 = *(ptr_u *)&g_149e250b8;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) == a1) {
                            v3 = v12 | (v7 << 4);
                            goto break_b12;
                        }
                        v13 = (v11 - 1) & v11;
                        v11 = v13;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v6 = v7 + 1;
            }
        }
    break_b12:
        v14 = v3 == -1;
        v15 = v14 ? 0 : (v14 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
        v16 = *(uint32_u *)(v15 + 4);
        if (v16 == 0) {
            v1 = 0;
        } else {
            v17 = *(ptr_u *)(v15 + 8);
            v18 = 0;
            v1 = 0;
            for (;;) {
                v19 = *(uint32_u *)(((char *)(v17)) + v18) == a2;
                v1 = v19;
                if (v19) break;
                if (((uint64_t)v16 << 2) - 4 != v18) {
                    v18 = v18 + 4;
                } else {
                    break;
                }
            }
        }
    }
    return v1;
}

uint64_t sub_142f04540(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v15, v16, v17;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t v14;

    v1 = *(uint32_u *)&g_149e250b0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149e250b8;
        v4 = v1 << 4;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a1) goto continue_142f045ac;
                    v13 = v12 | (v7 << 4);
                    if (((v13 == v4) | (v13 == -1)) != 0) {
                        v2 = v4;
                        v14 = (uint64_t)(v1 & 0xfffffff) * 400;
                        return (v14 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v14);
                    }
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) {
                            v2 = v15;
                            v14 = (uint64_t)(v1 & 0xfffffff) * 400;
                            return (v14 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v14);
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v4 != v15);
                    v2 = v4;
                    v14 = (uint64_t)(v1 & 0xfffffff) * 400;
                    return (v14 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v14);
                continue_142f045ac:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = v4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (uint64_t)(v1 & 0xfffffff) * 400;
    return (v14 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v14);
}

void sub_142f04640(void)
{
    struct class_1463acf10 *v1;

    v1 = (struct class_1463acf10 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463acf10_vtbl *)((void *)&g_1463acf10));
        v1->f0x8_64 = 0;
    }
    return;
}

struct class_14659e650 *class_1463acf10__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a69738));
}

void sub_142f04680(uint64_t a1, struct class_1463acee0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463acee0_vtbl *)((void *)&g_1463acee0));
        a2->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_1463acee0 *class_1463acee0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463acee0_vtbl *)((void *)&g_1463acee0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1463acee0::vf3(void *a2, struct s_142f04720_2 *a3)
{
    uint32_t v1, v2, v6, v8, v12, v13;
    void *v3, *v4, *v7, *v11, *v14;
    struct s_142f04720_32 *v5;
    uint64_t v9, v10, v15;
    uint64_t local_48;

    if (a3->f0x128_64 == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x1c_32;
        if (v2 == 0) {
            v1 = this->f0x10_32;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v3 = (void *)this->f0x20_64;
        v4 = v3;
        do {
            v5 = (struct s_142f04720_32 *)a3->f0x128_64;
            v6 = v5->f0x3c_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x40_64;
                v8 = *(uint32_u *)v4;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v7)) + (v9 << 2)) == v8) goto continue_b13;
                    v9 = v9 + 1;
                } while (v6 != v9);
            }
            if (v6 != v5->f0x38_32) {
                v10 = v6;
                v11 = (void *)v5->f0x40_64;
            } else {
                v12 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                v13 = v5->f0x3c_32;
                if (v13 != 0) {
                    v14 = (void *)v5->f0x40_64;
                    local_48 = (uint64_t)v11;
                    memcpy(v11, v14, (uint64_t)v13 << 2);
                }
                v15 = v5->f0x40_64;
                if (v15 != 0) {
                    local_48 = (uint64_t)v11;
                    sub_144d9c130(v15);
                }
                v5->f0x40_64 = (uint64_t)v11;
                v5->f0x38_32 = v12;
                v10 = v5->f0x3c_32;
            }
            v5->f0x3c_32 = v10 + 1;
            *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = *(uint32_u *)v4;
        continue_b13:
            v4 = ((char *)(v4)) + 4;
        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
        v1 = this->f0x10_32;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void sub_142f04850(void)
{
    struct class_1463aceb0 *v1;

    v1 = (struct class_1463aceb0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463aceb0_vtbl *)((void *)&g_1463aceb0));
        v1->f0x10_64 = 0;
    }
    return;
}

void sub_142f04890(uint64_t a1, struct class_1463aceb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463aceb0_vtbl *)((void *)&g_1463aceb0));
        a2->f0x10_64 = 0;
    }
    return;
}

void *class_1463aceb0::vf3(void *a2, struct s_14020ed70_0 *a3)
{
    void *v1;
    struct s_1402eb370_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (void *)a3->f0x130_64;
    if (v1 != NULL) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        local_28 = *(uint128_t *)v1;
        if ((uint8_t)sub_140ecc120(v2, &local_28, 1, 0) != 0) {
            v3 = 16;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
            return a2;
        }
    }
    v3 = 20;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
    return a2;
}

struct class_14659e650 *class_1463aceb0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a695f8));
}

void sub_142f04930(uint64_t a1, struct class_1463ace80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463ace80_vtbl *)((void *)&g_1463ace80));
        a2->f0x10_32 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_1463ace80 *class_1463ace80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ace80_vtbl *)((void *)&g_1463ace80));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1463ace80::vf3(void *a2, struct s_1401416f0_33 *a3)
{
    void *v1, *v2, *v18;
    struct s_142f049d0_33 *v3;
    struct s_142f049d0_34 *v4;
    uint32_t v5, v6, v8, v11, v13, v15, v17;
    uint64_t v7, v9, v16, v19;
    struct s_142f049d0_35 *v10;
    bool v12, v14;
    uint8_t local_24[12];

    if ((uint8_t)sub_140aff950() == 0) {
        v1 = ((char *)((void *)this)) + 40;
    L_b24:
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v2 = (void *)a3->f0x128_64;
    if (v2 == NULL) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v3 = ((struct s_142f049d0_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v4 = (struct s_142f049d0_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v5 = this->f0x10_32;
    if (v5 == 0) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v6 = v4->f0x0_32;
    if (v6 == 0) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v7 = v4->f0x8_64;
    v8 = v6 - 1;
    v9 = v8 & v5;
    v10 = (struct s_142f049d0_35 *)(v7 + (v9 << 3));
    v11 = *(uint32_u *)v10;
    v12 = v11 == 0;
    if (((v11 == v5) | v12) != 0) {
        if (v12) {
            v1 = ((char *)((void *)this)) + 40;
            *(uint32_u *)a2 = *(uint32_u *)v1;
            return a2;
        }
    } else {
        do {
            v9 = (uint32_t)((v7 + 8 + (v9 << 3) - v7) >> 3) & v8;
            v10 = (struct s_142f049d0_35 *)(v7 + (v9 << 3));
            v13 = *(uint32_u *)v10;
            v14 = v13 == 0;
        } while (!v14 && v13 != v5);
        if (v14) {
            v1 = ((char *)((void *)this)) + 40;
            *(uint32_u *)a2 = *(uint32_u *)v1;
            return a2;
        }
        if (v10 == NULL) {
            v1 = ((char *)((void *)this)) + 40;
            *(uint32_u *)a2 = *(uint32_u *)v1;
            return a2;
        }
    }
    v15 = v10->f0x4_32;
    if (v15 == 0) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x9164bfef, v15, 0xd609028b);
    v16 = sub_14332fad0(((uint64_t)(local_24)));
    if ((uint8_t)v16 == 0) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (uint32_t)v16;
    }
    v17 = this->f0x1c_32;
    if (v17 == 0) {
        v1 = ((char *)((void *)this)) + 40;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return a2;
    }
    v18 = (void *)this->f0x20_64;
    v19 = (uint64_t)v17 << 3;
    while ((*(uint32_u *)v18 & ((uint8_t)v16 & 0x1f)) == 0) {
        if (v19 == 8) {
            v1 = ((char *)((void *)this)) + 40;
            *(uint32_u *)a2 = *(uint32_u *)v1;
            return a2;
        }
        v18 = ((char *)(v18)) + 8;
        v19 = v19 - 8;
    }
    v1 = ((char *)(v18)) + 4;
    goto L_b24;
}

struct class_14659e650 *sub_142f04b30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a69460));
}

void sub_142f04b40(uint64_t a1, struct class_1463ace50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463ace50_vtbl *)((void *)&g_1463ace50));
        a2->f0x10_64 = 0;
    }
    return;
}

void class_1463ace50__vf2(void)
{
    sub_142f054c0(0xbf3a56a2);
    sub_142f054c0(0x86dc9e9f); return;
}

void *class_1463ace50::vf3(void *a2, struct s_140844120_0 *a3)
{
    struct class_1463ace50 *self = this;
    uint32_t v1, v8, v10, v14, v16, v21, v24, v28, v30, v34, v38, v41, v42, v48;
    struct s_142f04b90_32 *v2;
    struct s_144fbfb60_0 *v3;
    struct s_142f04b90_33 *v4;
    struct s_142f04b90_34 *v5;
    bool v6;
    struct s_142f04b90_35 *v7;
    void *v9, *v13, *v20, *v23, *v29, *v31, *v35, *v43, *v44, *v45, *v49;
    uint64_t v11, v12, v17, v18, v19, v25, v32, v36, v39;
    struct s_142f04b90_36 *v15;
    struct s_142f04b90_37 *v22;
    struct s_142f04b90_38 *v26;
    struct s_142f04b90_39 *v27;
    struct s_142f04b90_40 *v33;
    struct s_142f04b90_42 *v37;
    struct s_142f04b90_43 *v40;
    uint8_t v46;
    struct s_142f04b90_44 *v47;
    struct s_142f04b90_45 *v50;
    struct s_142f04b90_46 *v51;
    uint8_t local_51[17];

    if (a3->f0x8_32 == 0) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_142f04b90_32 *)a3->f0x120_64;
    if (v2 != NULL) {
        v3 = (struct s_144fbfb60_0 *)v2->f0x10_64;
        if (v3 != NULL) {
            if ((uint32_t)sub_144fbfb60(v3) != 12) {
                v1 = self->f0x10_32;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    }
    v4 = (struct s_142f04b90_33 *)a3->f0x128_64;
    if (v4 == NULL) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v5 = (struct s_142f04b90_34 *)v4->f0x0_64;
    v6 = v5 == NULL;
    if (!v6) {
        v7 = (struct s_142f04b90_35 *)v5->f0x20_64;
        if (v7 != NULL) {
            v8 = v7->f0x0_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x8_64;
                v10 = v8 - 1;
                v11 = v10 & 0xa99c4651;
                for (;;) {
                    v12 = v11 << 3;
                    v13 = ((char *)(v9)) + v12;
                    v14 = *(uint32_u *)v13;
                    if (v14 == 0xa99c4651) {
                        v15 = (struct s_142f04b90_36 *)sub_142f04fe0(*(uint32_u *)(((char *)(v13)) + 4));
                        if (v15 == NULL) break;
                        v16 = v15->f0x10_32;
                        if (((uint8_t)v16 & 1) != 0) {
                            v17 = sub_141fe8630(((struct s_140314900_32 *)(v15->f0x8_64)));
                            if ((v16 & 0x22000) == 0 || (uint32_t)v17 != 3) break;
                            goto L_b30;
                        }
                        sub_14165efd0(v4, 8, 8);
                        v1 = self->f0x14_32;
                        *(uint32_u *)a2 = v1;
                        return a2;
                    }
                    if (v14 == 0) break;
                    v11 = v10 & (uint32_t)((v12 + 8) >> 3);
                }
                v18 = v10 & 0xbd434b39;
                for (;;) {
                    v19 = v18 << 3;
                    v20 = ((char *)(v9)) + v19;
                    v21 = *(uint32_u *)v20;
                    if (v21 == 0xbd434b39) {
                        if ((uint8_t)sub_1400fce80(*(uint32_u *)(((char *)(v20)) + 4)) != 0) goto L_b30;
                        break;
                    }
                    if (v21 == 0) break;
                    v18 = v10 & (uint32_t)((v19 + 8) >> 3);
                }
            }
        }
        if (v5->f0x8_32 == 0xed13411e) {
            if ((uint8_t)sub_142f050d0(0xbf3a56a2) != 0) {
                if ((uint8_t)sub_142f050f0(0xbf3a56a2) != 0) goto L_b27;
            }
        }
        if ((uint8_t)sub_142f050d0(0x86dc9e9f) != 0) {
            if ((uint8_t)sub_142f050f0(0x86dc9e9f) == 0) goto L_b30;
        }
    }
L_b27:
    v22 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v22 != NULL) {
        v23 = (void *)sub_144eda820(v22->f0x9c_32);
        if (v23 != NULL) {
            if ((uint8_t)sub_140aa6c70(v23, 5) != 0) goto L_b30;
        }
    }
    *(ptr_u *)&local_51[9] = self;
    if (v6) {
        v24 = 0;
    } else {
        v24 = v5->f0x0_32;
    }
    *(ptr_u *)&local_51[1] = v4;
    sub_141fe8500(v4, 8, 8);
    v25 = ((uint64_t)(sub_142f051b0(v24)));
    if (v25 != 0) {
        v26 = (struct s_142f04b90_38 *)sub_142f05290(v24);
        if (v26 != NULL) {
            v27 = (struct s_142f04b90_39 *)sub_145464e40(*(uint64_u *)v25);
            if (v27 != NULL) {
                v28 = v26->f0x4_32;
                if (v28 == 0) {
                    sub_14165efd0(((struct s_140314900_1 *)(*(uint64_u *)&local_51[1])), 8, 8);
                    v1 = *(uint32_u *)(*(uint64_u *)&local_51[9] + 20);
                    *(uint32_u *)a2 = v1;
                    return a2;
                }
                v29 = (void *)v26->f0x8_64;
                v30 = v27->f0xfc_32;
                v31 = (void *)v27->f0x100_64;
                v32 = 0;
                for (;;) {
                    if ((uint32_t)sub_141425530(v30, v31, *(uint32_u *)(((char *)(v29)) + v32)) != -1) break;
                    v32 = v32 + 4;
                    if ((uint64_t)v28 << 2 == v32) {
                        sub_14165efd0(((struct s_140314900_1 *)(*(uint64_u *)&local_51[1])), 8, 8);
                        v1 = *(uint32_u *)(*(uint64_u *)&local_51[9] + 20);
                        *(uint32_u *)a2 = v1;
                        return a2;
                    }
                }
            }
        }
    }
    v33 = (struct s_142f04b90_40 *)sub_142f05370(v24);
    if (v33 != NULL) {
        v34 = v33->f0x4_32;
        if (v34 == 0) {
            sub_14165efd0(((struct s_140314900_1 *)(*(uint64_u *)&local_51[1])), 8, 8);
            v1 = *(uint32_u *)(*(uint64_u *)&local_51[9] + 20);
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v35 = (void *)v33->f0x8_64;
        v36 = 0;
        for (;;) {
            if ((uint8_t)sub_1423d7400(*(uint64_u *)(((char *)(v35)) + v36)) != 3) break;
            v36 = v36 + 8;
            if ((uint64_t)v34 << 3 == v36) {
                sub_14165efd0(((struct s_140314900_1 *)(*(uint64_u *)&local_51[1])), 8, 8);
                v1 = *(uint32_u *)(*(uint64_u *)&local_51[9] + 20);
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    }
    self = ((struct class_1463ace50 *)(*(ptr_u *)&local_51[9]));
    v4 = ((struct s_140314900_1 *)(*(ptr_u *)&local_51[1]));
    if (a3->f0x8_32 != 2) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v37 = (struct s_142f04b90_42 *)sub_140844120(a3);
    if (v37 == NULL) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v38 = v37->f0x18_32;
    v39 = (uint64_t)v38 & 0x1ffff;
    if (v39 == 0x1ffff) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
    if (v40 == NULL) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
    if (((v41 >> 17) & 0x3ff) != v38 >> 22) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v42 = v40->f0x30_32;
    if ((v41 & v42) != v42) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v43 = (void *)v40->f0x0_64;
    if (v43 == NULL) {
        v1 = self->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v44 = ((char *)(v43)) + (uint32_t)v39 * v40->f0x8_32;
    v45 = ((char *)(v44)) + 48;
    v46 = *(uint8_t *)v45;
    v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
    v48 = (uint32_t)(((uint64_t)v44 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
    if ((uint8_t)sub_142b38d40((((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000), local_51) == 0 || (uint8_t)(*(uint8_t *)local_51 - 5) >= 2) {
        v49 = ((char *)(v44)) + 156;
        v50 = (struct s_142f04b90_45 *)sub_144eb0080(*(uint32_u *)v49);
        if (v50 == NULL || v50->f0x63_8 == 0) {
            if (*(uint8_t *)v45 == 4) {
                if ((uint8_t)sub_140d0dbf0(((struct s_1400016d0_33 *)(v44))) != 0 || (*(uint8_t *)(((char *)(v44)) + 176) & 2) != 0 || (*(uint8_t *)(((char *)(v44)) + 52) & 1) == 0) goto L_b30;
                v51 = (struct s_142f04b90_46 *)sub_144e258f0(((struct s_1400016d0_33 *)(v44)));
                if (v51 != NULL) {
                    if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v51->f0x170_64))) != 0 && (v51->f0x1bb_8 & 0x20) != 0) goto L_b30;
                }
            }
            if (!(((uint32_t)28 >> (*(uint32_u *)v45 & 0x1f)) & 1)) {
                v1 = self->f0x10_32;
                *(uint32_u *)a2 = v1;
                return a2;
            }
            if ((uint8_t)sub_1452efd70(*(uint32_u *)v49) == 0) {
                v1 = self->f0x10_32;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    }
L_b30:
    sub_14165efd0(v4, 8, 8);
    v1 = self->f0x14_32;
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_142f04fe0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v14;
    void *v4, *v8;
    uint128_t v5, v9;
    bool v13;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149e25070;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = *(ptr_u *)&g_149e25078;
        } else {
            v4 = *(ptr_u *)&g_149e25078;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = ((char *)(v4)) + (uint64_t)v7 * 3344;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 208) == a1) {
                            v3 = v12 | (v7 << 4);
                            v13 = v3 == -1;
                            return (void *)(v13 ? 0 : (v13 ? 0 : (uint64_t)(v3 & 0xf) * 208 + ((uint64_t)(v3 >> 4) * 3344 + (uint64_t)v4) + 16) + 8);
                        }
                        v14 = (v11 - 1) & v11;
                        v11 = v14;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v6 = v7 + 1;
            }
        }
        v13 = v3 == -1;
        v1 = v13 ? 0 : (v13 ? 0 : (uint64_t)(v3 & 0xf) * 208 + ((uint64_t)(v3 >> 4) * 3344 + (uint64_t)v4) + 16) + 8;
    }
    return (void *)v1;
}

int8_t sub_142f050d0(uint32_t a1)
{
    bool v1;

    v1 = sub_142f05450(a1) != 0;
    return v1;
}

int8_t sub_142f050f0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    struct s_142f050f0_32 *v12;

    v1 = *(uint32_u *)&g_147efe930;
    if (v1 == 0) {
        return 0 & 1;
    }
    v2 = *(ptr_u *)&g_147efe938;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a1) goto continue_142f0515a;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0 & 1;
                }
                v12 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 0 & 1;
                }
                return v12->f0x18_8 & 1;
            continue_142f0515a:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0 & 1;
}

void *sub_142f051b0(uint32_t a1)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v2, *v3, *v5, *v8, *v11;
    uint128_t v4, v12;
    struct s_142f051b0_32 *v6;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149e25438;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = v3;
        do {
            v6 = ((struct s_1400b1e90_32 *)(*(ptr_u *)v5));
            v7 = v6->f0xe8_32;
            if (v7 == 0) goto L_142f05260;
            v8 = (void *)v6->f0xf0_64;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & (v7 - 1);
                v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) != a1) goto continue_142f0523a;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto L_142f05260;
                        return ((char *)(v8)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24;
                    continue_142f0523a:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        L_142f05260:
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != ((uint64_t)v1 << 4) + (uint64_t)v3);
        v2 = NULL;
    }
    return v2;
}

void *sub_142f05290(uint32_t a1)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v2, *v3, *v5, *v8, *v11;
    uint128_t v4, v12;
    struct s_142f05290_32 *v6;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149e25438;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = v3;
        do {
            v6 = ((struct s_141895990_0 *)(*(ptr_u *)v5));
            v7 = v6->f0x108_32;
            if (v7 == 0) goto L_142f0533d;
            v8 = (void *)v6->f0x110_64;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & (v7 - 1);
                v11 = ((char *)(v8)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) != a1) goto continue_142f05317;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto L_142f0533d;
                        return ((char *)(v8)) + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24;
                    continue_142f05317:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        L_142f0533d:
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != ((uint64_t)v1 << 4) + (uint64_t)v3);
        v2 = NULL;
    }
    return v2;
}

void *sub_142f05370(uint32_t a1)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v2, *v3, *v5, *v8, *v11;
    uint128_t v4, v12;
    struct s_142f05370_32 *v6;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149e25438;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = v3;
        do {
            v6 = ((struct s_142f05370_32 *)(*(ptr_u *)v5));
            v7 = v6->f0xf8_32;
            if (v7 == 0) goto L_142f0541d;
            v8 = (void *)v6->f0x100_64;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & (v7 - 1);
                v11 = ((char *)(v8)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) != a1) goto continue_142f053f7;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto L_142f0541d;
                        return ((char *)(v8)) + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24;
                    continue_142f053f7:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        L_142f0541d:
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != ((uint64_t)v1 << 4) + (uint64_t)v3);
        v2 = NULL;
    }
    return v2;
}

void *sub_142f05450(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147eff218;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147eff210;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 40);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 40 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_142f054c0(uint32_t a1)
{
    uint64_t v1, v27, v28, v34, v36, v37, v42;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v17, v20, v21, v22, v23, v24, v25, v26, v31, v32, v35,
        v40, v41, v43, v44, v45;
    void *v3, *v9, *v16, *v18, *v29, *v33, *v38;
    uint128_t v5, v6, v10, v19, v30, v39;
    struct s_145abce50_0 *v15;

    v1 = sub_1417874e0();
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_147efe930;
    if (v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_147efe938;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a1) goto continue_142f0554c;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return v2;
                }
                v15 = ((struct s_140123730_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 != NULL) {
                    sub_145abce50(v15);
                    sub_144d9c130(((uint64_t)(v15)));
                    v1 = *(uint32_u *)&g_147efe930;
                } else {
                    v1 = v2;
                }
                if ((uint32_t)v1 == 0) {
                    return v1;
                }
                v16 = *(ptr_u *)&g_147efe938;
                for (;;) {
                    v17 = v4 & (uint32_t)(v1 - 1);
                    v18 = ((char *)(v16)) + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v6));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + 16 + (v22 << 4)) != a1) goto continue_142f055e7;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                return v1;
                            }
                            v24 = v23 >> 4;
                            v25 = v24;
                            v26 = v22 & 0xf;
                            for (;;) {
                                v27 = v24;
                                v28 = v27 * 272;
                                v29 = ((char *)(v16)) + v28;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                v32 = v31 == 0 ? 16 : ctz32(v31);
                                if (v24 != v25) {
                                    if (v32 == 0) break;
                                    v33 = ((char *)(v29)) + 16;
                                    v34 = 0;
                                    while ((v35 = (*(uint32_u *)v33 >> 7) & (uint32_t)(v1 + 0x1ffffff), (v25 < v35 ? (uint32_t)v1 : 0) + (v25 - v35) > (v24 < v35 ? (uint32_t)v1 : 0) + (v24 - v35))) {
                                        v34 = v34 + 1;
                                        if (v32 == v34) {
                                            v36 = v32;
                                            goto L_b32;
                                        }
                                        v33 = ((char *)(v33)) + 16;
                                    }
                                    v37 = v26;
                                    v38 = ((char *)(v16)) + (uint64_t)v25 * 272;
                                    *(uint8_t *)(((char *)(v38)) + v37) = *(uint8_t *)(((char *)(v29)) + v34);
                                    *(uint128_u *)(((char *)(v38)) + (v37 << 4) + 16) = *(uint128_u *)v33;
                                    v16 = *(ptr_u *)&g_147efe938;
                                    v29 = ((char *)(v16)) + v28;
                                    v39 = *(uint128_t *)v29;
                                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                    v36 = v40 == 0 ? 16 : ctz32(v40);
                                } else {
                                    v36 = v32;
                                    v34 = v26;
                                }
                                v41 = v36 - 1;
                                if (v41 != (uint32_t)v34) {
                                    v42 = (uint32_t)v34;
                                    *(uint8_t *)(((char *)(v29)) + v42) = *(uint8_t *)(((char *)(v29)) + v41);
                                    *(uint128_u *)(((char *)(v29)) + (v42 << 4) + 16) = *(uint128_u *)(((char *)(v29)) + ((uint64_t)v41 << 4) + 16);
                                    v16 = *(ptr_u *)&g_147efe938;
                                    v25 = v27;
                                    v26 = v41;
                                } else {
                                    v25 = v27;
                                    v26 = v34;
                                }
                            L_b32:
                                if ((uint32_t)v36 != 16) break;
                                v43 = *(uint32_u *)&g_147efe930;
                                v24 = (v24 + 1) & (v43 - 1);
                                v1 = v43;
                            }
                            v1 = (uint64_t)v25 * 272 + (uint64_t)v16;
                            *(uint8_t *)(v26 + v1) = 128;
                            *(uint32_u *)&g_147efe934 = *(uint32_u *)&g_147efe934 - 1;
                            return v1;
                        continue_142f055e7:
                            v44 = (v21 - 1) & v21;
                            v21 = v44;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return v1;
                    }
                    v4 = v17 + 1;
                }
            continue_142f0554c:
                v45 = (v12 - 1) & v12;
                v12 = v45;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v1 = v2;
            break;
        }
        v7 = v8 + 1;
    }
    return v1;
}

struct s_142f057b0_0 *sub_142f057b0(struct s_142f057b0_0 *a1, uint32_t a2, uint32_t a3, struct s_142f057b0_3 *a4, uint8_t a5)
{
    uint8_t v1, v30, v32, v38, v40, v41;
    uint16_t v2, v29;
    uint64_t v3, v4, v5, v8, v11, v12, v28, v31, v33, v34, v37, v42, v44, v49;
    v256_t v6, v7, v9, v10, v21, v22, v23, v24, v25;
    void *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v36, *v39, *v45, *v48;
    uint128_t v26, v27;
    struct s_142f057b0_32 *v35;
    uint32_t v43, v46, v47;
    uint64_t local_90;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = a3;
    a1->f0x18_8 = (a1->f0x18_8 & 0xfd) | (v1 << 1);
    v2 = a4->f0x8_16;
    if (v2 != 0) {
        local_90 = v2;
        v3 = (uint64_t)((uint32_t)v2 << 2) * 3;
        v4 = sub_144d9c140(4, v3);
        v5 = v3 - 12;
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = (v5 / 12 + 8) & 0xfffffffffffffff8;
        v9 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
        v10 = or256(v_lshr64x4(v_shuffle64x4(v9, v9, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(v4 + v11);
            v14 = ((char *)(v13)) + 24;
            v15 = ((char *)(v13)) + 36;
            v16 = ((char *)(v13)) + 12;
            v17 = ((char *)(v13)) + 72;
            v18 = ((char *)(v13)) + 84;
            v19 = ((char *)(v13)) + 48;
            v20 = ((char *)(v13)) + 60;
            v21 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v16, 0, 2)), v256(0, 0, 0, 0))));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v7);
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v7);
            v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            v27 = v_shuffle32x4(v26, v26, 0, 2, 1, 3);
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v27 >> 32) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v27 >> 48) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v27 >> 64) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v27 >> 80) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v27 >> 96) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v27 >> 112) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            v12 = v12 + 8;
            v11 = v11 + 96;
        } while (v8 != v12);
        if (a1->f0xa_16 != 0) {
            v28 = a1->f0x0_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        }
        v29 = a4->f0x8_16;
        a1->f0x0_64 = v4;
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v29 == 0) {
            v30 = 0;
            v31 = 0;
            v32 = a1->f0x18_8;
            a1->f0x18_8 = (v32 & 0xfe) | ((v30 == (uint8_t)v31) | ((v30 != 0) & (v32 >> 1)));
            return a1;
        }
        v33 = 0;
        v30 = 0;
        v34 = 0;
        do {
            v35 = (struct s_142f057b0_32 *)sub_142f05be0(*(uint32_u *)(a4->f0x0_64 + v33));
            v36 = (void *)(a1->f0x0_64 + v33);
            if (v35 == NULL) {
                *(uint32_u *)(((char *)(v36)) + 8) = 0;
                *(uint64_u *)v36 = 0;
            } else {
                *(uint32_u *)v36 = v35->f0x18_32;
                v37 = a4->f0x0_64 + v33;
                *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(v37 + 4);
                v38 = *(uint8_t *)(v37 + 8);
                *(uint8_t *)(((char *)(v36)) + 8) = v38 + (uint32_t)(v38 == 0);
                *(uint8_t *)(((char *)(v36)) + 9) = 0;
                *(uint8_t *)(((char *)(v36)) + 11) = 0;
                v39 = ((char *)(v36)) + 10;
                v40 = *(uint8_t *)(v37 + 9);
                *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfe) | v40;
                v41 = v35->f0x21_8;
                v42 = sub_14165e6a0(v36, (v40 != (v41 & 1)) & (v41 >> 2));
                v43 = v35->f0x4_32;
                if (v43 != v35->f0x0_32) {
                    v44 = v43;
                    v45 = (void *)v35->f0x8_64;
                } else {
                    v46 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                    v45 = (void *)sub_144d9c140(8, (uint64_t)v46 << 3);
                    v47 = v35->f0x4_32;
                    if (v47 != 0) {
                        v48 = (void *)v35->f0x8_64;
                        local_90 = (uint64_t)v45;
                        memcpy(v45, v48, (uint64_t)v47 << 3);
                    }
                    v49 = v35->f0x8_64;
                    if (v49 != 0) {
                        local_90 = (uint64_t)v45;
                        sub_144d9c130(v49);
                    }
                    v35->f0x8_64 = (uint64_t)v45;
                    v35->f0x0_32 = v46;
                    v44 = v35->f0x4_32;
                }
                v35->f0x4_32 = v44 + 1;
                *(ptr_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 3)) = a1;
                v30 = v30 + (uint8_t)v42;
            }
            v31 = a4->f0x8_16;
            v34 = v34 + 1;
            v33 = v33 + 12;
        } while (v34 < v31);
        v32 = a1->f0x18_8;
        a1->f0x18_8 = (v32 & 0xfe) | ((v30 == (uint8_t)v31) | ((v30 != 0) & (v32 >> 1)));
        return a1;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_16 = v2;
    a1->f0xa_16 = v2;
    v30 = 0;
    v31 = 0;
    v32 = a1->f0x18_8;
    a1->f0x18_8 = (v32 & 0xfe) | ((v30 == (uint8_t)v31) | ((v30 != 0) & (v32 >> 1)));
    return a1;
}

void *sub_142f05be0(uint32_t a1)
{
    uint32_t v1, v15;
    void *v2, *v3, *v5, *v6, *v11, *v12, *v16, *v18, *v20;
    uint64_t v4, v10, v19;
    uint8_t v7, v21;
    struct s_142f05be0_32 *v8;
    uint16_t v9;
    struct s_142f05be0_33 *v13;
    struct s_142f05be0_34 *v14;
    int32_t v17;

    v1 = *(uint32_u *)&g_147efe944;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147efe948;
        v3 = ((char *)(v2)) + 24;
        v4 = 0;
        do {
            if (*(uint32_u *)v3 != a1) goto continue_142f05c0e;
            v5 = ((char *)(v2)) + v4 * 40;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint8_t *)v6;
            if (v7 != 255) {
                *(uint8_t *)v6 = v7 + 1;
            }
            return v5;
        continue_142f05c0e:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 40;
        } while (v1 != v4);
    }
    v8 = (struct s_142f05be0_32 *)sub_142f05d40(a1);
    if (v8 == NULL) {
        return NULL;
    }
    v9 = v8->f0x10_16;
    if (v9 == 0) {
        v10 = v1;
    } else {
        v11 = (void *)v8->f0x8_64;
        v12 = v11;
        do {
            v13 = ((struct s_141d28470_34 *)(*(ptr_u *)v12));
            if (v13 == NULL) goto continue_b16;
            VCALL(v13, 1)(v13);
            if (v13->f0x18_16 == 0) goto continue_b16;
            v14 = ((struct s_1400682f0_33 *)(((char *)((void *)v13)) + 8));
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
                if (v16 != NULL) {
                    VCALL(v16, 1)(v16);
                }
                v17 = v15 + 1;
                if (v17 < v14->f0x10_16) {
                    v15 = v17;
                } else {
                    v15 = 0;
                    v14 = NULL;
                }
            } while (v15 != 0 || v14 != NULL);
        continue_b16:
            v12 = ((char *)(v12)) + 8;
        } while ((uint64_t)v12 != (uint64_t)v11 + ((uint64_t)v9 << 3));
        v10 = *(uint32_u *)&g_147efe944;
    }
    if ((uint32_t)v10 >= *(uint32_u *)&g_147efe940) {
        __trap("bp");
    }
    v18 = *(ptr_u *)&g_147efe948;
    *(uint32_u *)&g_147efe944 = v10 + 1;
    v5 = ((char *)(v18)) + (uint64_t)(uint32_t)v10 * 40;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        *(uint128_u *)v5 = 0;
        *(ptr_u *)(((char *)(v5)) + 16) = v8;
        *(uint32_u *)(((char *)(v5)) + 24) = a1;
        *(uint32_u *)(((char *)(v5)) + 28) = 0;
        *(uint8_t *)(((char *)(v5)) + 32) = 1;
        v20 = ((char *)(v5)) + 33;
        v21 = *(uint8_t *)v20;
        *(uint8_t *)v20 = v21 & 0xfe;
        *(uint8_t *)v20 = (v21 & 0xf8) | (v8->f0x0_8 << 1);
        v19 = *(uint64_u *)&g_147efe948;
    }
    *(uint64_u *)&g_147eff120 = v19;
    return v5;
}

void *sub_142f05d40(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_147eff200;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147eff1f8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 88;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 88;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 88 && *(uint32_u *)v4 == a1) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void sub_142f05da0(uint64_t a1, struct class_1463ace20 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463ace20_vtbl *)((void *)&g_1463ace20));
        a2->f0x10_64 = 0;
    }
    return;
}

void *class_1463ace20::vf3(void *a2, struct s_1401416f0_33 *a3)
{
    struct s_142823ac0_0 *v1;
    uint64_t v2, v4;
    void *v3, *v6;
    struct s_142f05dd0_32 *v5;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 == NULL) {
        v2 = 20;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v3 = *(ptr_u *)a3->f0x128_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = (struct s_142f05dd0_32 *)sub_142823ac0(v1, v4);
    if (v5 != NULL && v5->f0x4_32 == 0x35062319) {
        v6 = ((char *)((void *)v1)) + 48;
        if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v6))) == 0) {
            v2 = 20;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
            return a2;
        }
        if ((uint8_t)sub_142823320(((struct s_142822f10_0 *)(v5)), ((struct class_146625d80 *)(v6))) != 0) {
            v2 = 16;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
            return a2;
        }
    }
    v2 = 20;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}

void sub_142f05e70(uint64_t a1, struct class_1463a1f00 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1f00 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1463a1f00 *class_1463a1f00::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1463a1f00_vtbl *)((void *)&g_1463a1f00));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x20_32;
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
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1463a1f00::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct class_1463a1f00 *self = this;
    struct s_142f05fd0_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v22, v23, v26, v27, v28, v29, v31,
        v35, v36, v39, v40, v41, v42, v44, v45, v50, v51, v53, v54, v55, v57, v58, v61, v62, v63, v65,
        v66, v67;
    uint64_t v3, v18, v32, v49;
    void *v5, *v11, *v20, *v24, *v30, *v33, *v37, *v43, *v48, *v52, *v59;
    uint128_t v8, v12, v21, v25, v34, v38, v56, v60;
    struct s_142823ac0_0 *v46;
    struct s_142f05fd0_33 *v47;
    bool v64;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_142f05fd0_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x0_64;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = *(uint32_u *)&g_149e25450;
    v5 = *(ptr_u *)&g_149e25458;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)v3;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v5)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v7) {
                        v6 = v15 | (v10 << 4);
                        goto break_b11;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v17 = *(uint32_u *)&g_14a922c18;
    v18 = v6 == -1 ? v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4;
    if (v17 != 0) {
        v19 = *(uint32_u *)v18;
        v20 = *(ptr_u *)&g_14a922c20;
        v21 = (uint8_t)v19 & 0x7f;
        v22 = v19 >> 7;
        for (;;) {
            v23 = v22 & (v17 - 1);
            v24 = ((char *)(v20)) + (uint64_t)v23 * 272;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                do {
                    v28 = ctz32(v27);
                    if (*(uint32_u *)(((char *)(v24)) + 16 + (v28 << 4)) != v19) goto continue_142f06120;
                    v29 = (v23 << 4) | v28;
                    if (v29 == -1) goto break_b48;
                    v30 = *(ptr_u *)(((char *)(v20)) + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                    if (v30 == NULL) goto break_b48;
                    local_58 = *(uint128_u *)v30;
                    sub_145258940(&local_58, &local_60);
                    v31 = *(uint32_u *)&g_14a922d08;
                    if (v31 == 0) goto break_b48;
                    v32 = local_60;
                    v33 = *(ptr_u *)&g_14a922d10;
                    v34 = (uint8_t)v32 & 0x7f;
                    v35 = (uint32_t)v32 >> 7;
                    for (;;) {
                        v36 = v35 & (v31 - 1);
                        v37 = ((char *)(v33)) + (uint64_t)v36 * 272;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = (uint16_t)v39;
                            for (;;) {
                                v41 = ctz32(v40);
                                if (*(uint64_u *)(((char *)(v37)) + 16 + (v41 << 4)) == v32) {
                                    v42 = (v36 << 4) | v41;
                                    if (v42 == -1) goto break_b48;
                                    v43 = *(ptr_u *)(((char *)(v33)) + (uint64_t)(v42 >> 4) * 272 + ((v41 & 0xf) << 4) + 24);
                                    if (v43 == NULL) goto break_b48;
                                    v44 = *(uint32_u *)v43;
                                    sub_141622710(v1, 10, v44 == 2, 8);
                                    if (v44 == 2) {
                                        v45 = *(uint32_u *)(a3->f0x128_64 + 136);
                                        if (v45 != 0) {
                                            v46 = (struct s_142823ac0_0 *)sub_145542460();
                                            if (v46 != NULL) {
                                                v47 = (struct s_142f05fd0_33 *)sub_142823ac0(v46, v45);
                                                if (v47 != NULL && v47->f0x4_32 == 0x35062319) {
                                                    v48 = ((char *)((void *)v46)) + 48;
                                                    if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v48))) != 0) {
                                                        if ((uint8_t)sub_142823320(((struct s_142822f10_0 *)(v47)), ((struct class_146625d80 *)(v48))) != 0) {
                                                            sub_142828830(v46, *(uint32_u *)(a3->f0x128_64 + 136));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v49 = sub_142b30050(*(uint32_u *)v18);
                                    v50 = self->f0x20_32;
                                    if (v50 == 0) {
                                        v51 = 0xffffffff;
                                        v52 = (void *)self->f0x28_64;
                                    } else {
                                        v53 = (((uint32_t)v49 >> 16) ^ (uint32_t)v49) * 0x85ebca6b;
                                        v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                                        v55 = (v54 >> 16) ^ v54;
                                        v52 = (void *)self->f0x28_64;
                                        v56 = (uint8_t)v55 & 0x7f;
                                        v57 = v55 >> 7;
                                        for (;;) {
                                            v58 = v57 & (v50 - 1);
                                            v59 = ((char *)(v52)) + (uint64_t)v58 * 144;
                                            v60 = *(uint128_t *)v59;
                                            v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v61 != 0) {
                                                v62 = (uint16_t)v61;
                                                do {
                                                    v63 = ctz32(v62);
                                                    if (*(uint32_u *)(((char *)(v59)) + ((uint64_t)v63 << 3) + 16) == (uint32_t)v49) {
                                                        v51 = v63 | (v58 << 4);
                                                        v64 = v51 != -1;
                                                        v2 = *(uint32_u *)(v64 ? (v64 ? (uint64_t)(v51 >> 4) * 144 + (uint64_t)v52 + ((uint64_t)(v51 & 0xf) << 3) + 16 : 0) + 4 : (uint64_t)&self->f0x14_32);
                                                        *(uint32_u *)a2 = v2;
                                                        return a2;
                                                    }
                                                    v65 = (v62 - 1) & v62;
                                                    v62 = v65;
                                                } while (v62 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                                                v51 = 0xffffffff;
                                                break;
                                            }
                                            v57 = v58 + 1;
                                        }
                                    }
                                    v64 = v51 != -1;
                                    v2 = *(uint32_u *)(v64 ? (v64 ? (uint64_t)(v51 >> 4) * 144 + (uint64_t)v52 + ((uint64_t)(v51 & 0xf) << 3) + 16 : 0) + 4 : (uint64_t)&self->f0x14_32);
                                    *(uint32_u *)a2 = v2;
                                    return a2;
                                }
                                v66 = (v40 - 1) & v40;
                                if (v66 == 0) break;
                                v40 = v66;
                            }
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) goto break_b48;
                        v35 = v36 + 1;
                    }
                continue_142f06120:
                    v67 = (v27 - 1) & v27;
                    v27 = v67;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b48:
    if (self->f0x18_8 != 1) {
        sub_141622710(v1, 10, 0, 8);
        v2 = self->f0x10_32;
    } else {
        v2 = self->f0x14_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void sub_142f06430(uint64_t a1, struct class_1463acdf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463acdf0_vtbl *)((void *)&g_1463acdf0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

void *class_1463acdf0::vf3(void *a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_141fe8690() != 0) {
        v1 = this->f0x10_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if ((uint8_t)sub_141fe86a0() == 0) {
        v1 = this->f0x18_32;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v1 = v2;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v1 = this->f0x10_32;
    *(uint32_u *)a2 = v1;
    return a2;
}

struct class_14659e650 *class_1463acdf0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a69180));
}

void sub_142f064b0(uint64_t a1, struct class_1463a1ed0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1ed0 *)(a2))->ctor(); return;
}

void *class_1463a1ed0::vf3(void *a2, struct s_142f064c0_2 *a3)
{
    uint32_t v1, v3, v6;
    void *v2, *v4, *v5;

    v1 = this->f0x10_32;
    if ((uint8_t)sub_142f04540(v1) != 0) {
        v2 = (void *)a3->f0x128_64;
        if (v2 == NULL) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        if ((uint8_t)sub_142f04420(v1, *(uint32_u *)v4) != 0) {
            v3 = this->f0x14_32;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        if (this->f0x20_8 == 1) {
            v5 = (void *)a3->f0x120_64;
            if (v5 != NULL) {
                v6 = *(uint32_u *)v5;
                if (v6 != 0) {
                    if ((uint8_t)sub_142f04420(v1, v6) != 0) {
                        v3 = this->f0x14_32;
                        *(uint32_u *)a2 = v3;
                        return a2;
                    }
                }
            }
        }
        v3 = this->f0x18_32;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = this->f0x1c_32;
    *(uint32_u *)a2 = v3;
    return a2;
}
