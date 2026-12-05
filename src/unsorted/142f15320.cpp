#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f15320.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400946e0.h"
#include "unsorted/1400947a0.h"
#include "unsorted/140094c10.h"
#include "unsorted/1409e4820.h"
#include "unsorted/141094180.h"
#include "unsorted/1412d0070.h"
#include "unsorted/1428927d0.h"
#include "unsorted/142f122a0.h"
#include "unsorted/142f15310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1456a49e0.h"

struct class_14639d360 *class_14639d360::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14639d360::vf3()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}

void class_14639d360::vf4()
{
    struct class_14639d360 *v1;

    v1 = (struct class_14639d360 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639d360 *)(v1))->ctor(this);
    }
    return;
}

void *sub_142f153a0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x100000001;
    return a2;
}

struct class_14639d360 *class_14639d360::ctor(struct class_14639d360 *a2)
{
    void *v1;
    uint64_t v2;

    this->f0x8_32 = a2->f0x8_32;
    this->vt = ((struct class_14639d360_vtbl *)((void *)&g_14639d360));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    v1 = (void *)a2->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1, a2, &g_14639d360);
    }
    this->f0x30_64 = v2;
    this->f0x38_32 = a2->f0x38_32;
    return this;
}

struct class_14639d3c0 *class_14639d3c0::deleting_dtor(uint32_t a2)
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14639c3d0::vf2()
{
    uint16_t v1, v4;
    struct class_1463a7800 *v2;
    void *v3, *v5, *v8;
    uint64_t v6, v7, v9, v10, v11, v12;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        v4 = this->f0x28_16;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v5 = (void *)this->f0x20_64;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v5)) + v6);
                if (v8 == NULL) goto continue_b6;
                v9 = VCALL(v8, 2)(v8);
                if (v9 != 0) {
                    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v7 << 3)) = v9;
                    v7 = (uint32_t)(v7 + 1);
                }
            continue_b6:
                v6 = v6 + 8;
            } while ((uint32_t)v4 << 3 != v6);
            if ((uint16_t)v7 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct class_1463a7800 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->vt = ((struct class_1463a7800_vtbl *)((void *)&g_1463a7800));
                    v2->f0x10_16 = v7;
                    v2->f0x12_16 = v7;
                    v10 = (uint32_t)(uint16_t)v7 << 3;
                    v11 = sub_144d9c140(8, v10);
                    v2->f0x8_64 = v11;
                    v12 = 0;
                    do {
                        *(uint64_u *)(v11 + v12) = *(uint64_u *)(((char *)(v3)) + v12);
                        v12 = v12 + 8;
                    } while (v10 != v12);
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return (uint64_t)v2;
}

void class_14639c3d0::vf4(void *a2)
{
    uint8_t local_18[8];

    if (a2 != NULL) {
        VCALL(a2, 6)(a2, local_18);
        sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(local_18)));
    }
    return;
}

uint128_t class_14639d3c0::vf5()
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf5();
    this->f0x60_32 = 0;
    this->f0x80_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    return 0;
}

int32_t class_14639d3c0::vf6()
{
    uint64_t rdi;
    void *v1, *v4, *v6, *v9, *v11, *v15, *v16, *v19, *v20, *v21;
    struct class_1462e6510 *v2;
    uint8_t v3, v7;
    uint64_t v5, v8, v10, v17;
    uint128_t v12, v13, v14;
    uint32_t v18;
    uint128_t local_48;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        if (this->f0x48_64 != 0) {
            v2 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
            if (v2 == NULL) {
                return 0;
            }
            v3 = this->f0x80_8;
            this->f0x80_8 = (uint8_t)VCALL(v1, 6)(v1);
            v4 = (void *)this->f0x48_64;
            v5 = VCALL(v4, 6)(v4);
            v6 = (void *)this->f0x50_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = VCALL(v6, 6)(v6);
                v7 = (uint8_t)v8 ^ 1;
            }
            v9 = (void *)this->f0x58_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = (uint32_t)VCALL(v9, 6)(v9);
            }
            if (this->f0x60_32 != 0) {
                class_1462e6510__vf39(v2, &local_48);
                v11 = ((char *)((void *)this)) + 112;
                v12 = v_fsub32x4(local_48, *(uint128_u *)v11);
                *(uint128_t *)v11 = local_48;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 2500.0f) {
                    v10 = 0;
                    this->f0x60_32 = 0;
                    return v10;
                }
                if ((v7 | ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x60_32) >= (int32_t)(*(uint32_u *)(this->f0x30_64 + 56) * 1000))) != 0) {
                    v10 = 0;
                    this->f0x60_32 = 0;
                    return v10;
                }
                if ((uint8_t)v5 != 0) {
                    this->vt->vf12__purecall(this);
                    this->vt->vf58__purecall(this);
                    v10 = (v10 & 0xffffffffffffff00) | 1;
                    this->f0x60_32 = 0;
                    return v10;
                }
                if (this->f0x80_8 != 0) {
                    v10 = 0;
                    this->f0x60_32 = 0;
                    return v10;
                }
                v15 = (void *)this->f0x58_64;
                if (v15 == NULL) {
                    return 0;
                }
                if ((uint8_t)VCALL(v15, 15)(v15, &local_48)   != 0) {
                    this->f0x60_32 = 0;
                    return v10;
                }
                if ((uint8_t)v10 == 0) {
                    return 0;
                }
                v16 = (void *)this->f0x58_64;
                v17 = VCALL(v16, 20)(v16);
                v10 = (v10 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v17 != 0) {
                    this->f0x60_32 = 0;
                    return v10;
                }
                return v10;
            }
            if (this->f0x80_8 == 1) {
                class_1462e6510__vf39(v2, &local_48);
                *(uint128_t *)(((char *)((void *)this)) + 112) = local_48;
            }
            if ((v7 | (uint8_t)v10) != 0) {
                return 0;
            }
            if (this->f0x80_8 != 0 || v3 == 0) {
                return 0;
            }
            v18 = *(uint32_u *)&g_14a943768;
            this->f0x60_32 = v18 + (v18 == 0);
            v19 = (void *)this->f0x48_64;
            if (v19 != NULL) {
                VCALL(v19, 5)(v19);
            }
            v20 = (void *)this->f0x58_64;
            if (v20 != NULL) {
                VCALL(v20, 5)(v20);
            }
            return 0;
        }
    }
    v21 = (void *)this->f0x38_64;
    if (v21 != NULL) {
        VCALL(v21, 12)(v21);
    }
    this->vt->vf58__purecall(this);
    return (rdi & 0xffffffffffffff00) | 1;
}

void class_14639c3d0::vf9()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 9)(v4);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}

void class_14639c3d0::vf10(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 10)(v4, a2);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}

void class_14639c3d0::vf11()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 11)(v4);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}

void class_14639d3c0::vf12()
{
    void *v1;

    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf12();
    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1); return;
}

uint64_t class_14639d3c0::vf15()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 15)(v1);
}

void class_14639bae0::vf17(uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(&local_8)));
    return;
}

void *class_14639bae0::vf41(void *a2)
{
    *(uint32_u *)a2 = (uint8_t)this->vt->vf15(this)   == 0 ? (uint32_t)0 : 0xb6a2e7f9;
    return a2;
}

void class_14639c3d0::vf58()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 58)(v4);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}

void class_14639c3d0::vf62()
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 62)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}

void class_14639c3d0::vf63(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 63)(v2, a2);
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}

void class_14639c3d0::vf64(struct s_140003fc0_0 *a2)
{
    uint16_t v1;
    uint64_t v2, v5, v8, v9;
    uint32_t v3;
    void *v4, *v6, *v7, *v10;

    if (a2->f0x0_32 == 0) {
        v1 = this->f0x28_16;
        if (v1 != 0) {
            v2 = sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                v4 = (void *)a2->f0x8_64;
                v5 = 0;
                do {
                    v6 = (void *)(v2 + v5);
                    if (v6 != NULL) {
                        v7 = ((char *)(v4)) + v5;
                        *(uint32_u *)(((char *)(v6)) + 16) = *(uint32_u *)(((char *)(v7)) + 16);
                        *(uint128_u *)v6 = *(uint128_u *)v7;
                    }
                    v5 = v5 + 20;
                } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 4) != v5);
            }
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = v2;
            a2->f0x0_32 = v1;
        }
    }
    if (this->f0x28_16 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(this->f0x20_64 + (v9 << 3));
            VCALL(v10, 64)(v10);
            v9 = v9 + 1;
        } while (v9 < this->f0x28_16);
    }
    return;
}

void class_14639c3d0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    this->vt = ((struct class_14639c3d0_vtbl *)((void *)&g_14639c3d0));
    v1 = this->f0x28_16;
    if (v1 == 0) {
        if (this->f0x2a_16 != 0) {
            v2 = this->f0x20_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x20_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v1 << 3 != v4);
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142f15b00(uint64_t a1, uint64_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_142f13000(((struct s_140005030_32 *)(&local_8)), ((struct s_1400947e0_0 *)(&local_10)));
    return;
}

void sub_142f15b30(uint64_t a1, uint64_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_140094c10(((struct s_140005030_32 *)(&local_8)), ((struct s_1400947e0_0 *)(&local_10)));
    return;
}

void class_14639d360::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_14639d360_vtbl *)((void *)&g_14639d360));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x28_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1); return;
}
