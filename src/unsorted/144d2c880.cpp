#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d2c880.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141b67370.h"
#include "unsorted/141b67a80.h"
#include "unsorted/141bd2e40.h"
#include "unsorted/1445e9f70.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

struct class_14672f150 *class_14672f150::vf2(uint32_t a2)
{
    void *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void *class_14672f150::vf5(void *a2, uint32_t a3, struct s_14041fc70_0 *a4)
{
    sub_145490090(a4, ((struct s_140d5fa90_0 *)(((uint64_t)a3 << 5) + *(uint64_u *)(this->f0x48_64 + 40))));
    *(uint8_t *)a2 = 1;
    return a2;
}

void *class_14672f150::vf8(void *a2, struct s_14059c4b0_32 *a3)
{
    struct s_144d2c8e0_34 *v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = ((struct s_1409d0020_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 472)));
    if ((uint8_t)sub_14059c660(a3->f0x0_32, ((struct s_14059c660_1 *)(a3->f0x8_64)), v1->f0x28_64, v1->f0x38_64) == 0) {
        v2 = 0;
    } else {
        sub_141bd2e40(this, ((struct s_141bd2e40_1 *)(local_30)), ((struct s_141bd2e40_2 *)(a3)), &local_38);
        v3 = *(uint64_u *)&local_30[8];
        if (v3 != -1) {
            sub_141b67a80(((struct s_141b67370_32 *)(this->f0x48_64)), ((struct s_141a1b740_2 *)((v3 << 5) + *(uint64_u *)(*(uint64_u *)local_30 + 32))), local_38);
        }
        v2 = v3 != -1;
    }
    *(uint8_t *)a2 = v2;
    return a2;
}

void class_14672f150::vf20(struct s_14041fc70_0 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a3 - 1;
        sub_145490090(a2, ((struct s_140d5fa90_0 *)(((v1 & 0x3f) << 5) + (((uint64_t)(v1 & 0xffffffc0) << 5) + *(uint64_u *)(this->f0x48_64 + 32)))));
        if (this->f0x40_8 == 1) {
            sub_140d06a40(a2); return;
        }
    }
    return;
}

void *class_14672f150::vf21(void *a2, uint32_t a3)
{
    void *v1, *v2, *v16;
    uint64_t v3, v4, v5, v7, v9, v12, v13, v14, v17, v18, v19;
    uint32_t v6, v8, v10, v11, v15, v20;

    if (a3 == 0) {
        v1 = (void *)this->f0x48_64;
        v2 = ((char *)(v1)) + 64;
        v3 = *(uint64_u *)v2;
        v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
        if (v3 != 0) {
            v5 = 0;
        } else {
            v5 = 0;
            do {
                if (v4 - 1 + (v4 == 0) == v5) {
                    v6 = 0;
                    *(uint32_u *)a2 = v6;
                    return a2;
                }
                v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                v5 = v5 + 1;
            } while (v3 == 0);
        }
        v7 = -v3 & v3;
        v8 = ((uint32_t)((v7 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v7 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v7 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v7 >> 32 != 0) << 3) + ((uint64_t)((v7 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v9 = ((v7 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v8;
    } else {
        v1 = (void *)this->f0x48_64;
        v10 = a3 - 1;
        v11 = v10 & 0x3f;
        v12 = v10 >> 6;
        v13 = v12 << 3;
        v2 = ((char *)(v1)) + 64;
        v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
        v3 = shl64(lshr64(*(uint64_u *)(((char *)(v1)) + v13 + 64), (uint8_t)v11), (uint8_t)v11);
        if (v12 >= v4) {
            v9 = v11;
        } else {
            if (v11 == 63) {
                v12 = v12 + 1;
                if (v12 >= v4) {
                    v5 = v12;
                    v9 = 63;
                    goto L_b22;
                }
                v3 = *(uint64_u *)(((char *)(v2)) + v13 + 8);
            } else {
                v3 = v3 & ~shl64(1, (uint64_t)v11);
            }
            if (v3 == 0) {
                v5 = v12 + 1;
                if (v5 >= v4) {
                    v9 = v11;
                    v3 = 0;
                    goto L_b22;
                }
                for (;;) {
                    v3 = *(uint64_u *)(((char *)(v1)) + (v12 << 3) + 72);
                    v12 = v12 + 1;
                    if (v3 != 0) break;
                    if (v4 - 1 == v12) {
                        v6 = 0;
                        *(uint32_u *)a2 = v6;
                        return a2;
                    }
                }
            }
            v14 = -v3 & v3;
            v15 = ((uint32_t)((v14 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v14 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v14 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v14 >> 32 != 0) << 3) + ((uint64_t)((v14 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v9 = ((v14 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v15;
        }
        v5 = v12;
    }
L_b22:
    if (v5 >= v4) {
        v6 = 0;
        *(uint32_u *)a2 = v6;
        return a2;
    }
    if (this->f0x40_8 != 1) {
        v6 = ((uint32_t)v5 << 6) + v9 + 1;
        *(uint32_u *)a2 = v6;
        return a2;
    }
    v16 = *(ptr_u *)(((char *)(v1)) + 32);
    for (;;) {
        v17 = (v9 << 5) + ((v5 << 11) + (uint64_t)v16);
        if ((*(uint8_t *)(v17 + 1) & 2) == 0) break;
        if (*(uint64_u *)(*(uint64_u *)(v17 + 8) + 8) != 0) break;
        if (v9 > 62) {
            v18 = v5 + 1;
            if (v18 >= v4) {
                v5 = v18;
                v9 = 63;
                goto continue_b32;
            }
            v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8);
            v5 = v18;
        } else {
            v3 = v3 & ~((uint64_t)1 << (v9 & 0x3f));
        }
        if (v3 == 0) {
            v5 = v5 + 1;
            if (v5 >= v4) {
                v3 = 0;
                goto continue_b32;
            }
            for (;;) {
                v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3));
                if (v3 != 0) break;
                v5 = v5 + 1;
                if (v4 == v5) {
                    v6 = 0;
                    *(uint32_u *)a2 = v6;
                    return a2;
                }
            }
        }
        v19 = -v3 & v3;
        v20 = ((uint32_t)((v19 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v19 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v19 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v19 >> 32 != 0) << 3) + ((uint64_t)((v19 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v9 = ((v19 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v20;
    continue_b32:
        if (v5 >= v4) {
            v6 = 0;
            *(uint32_u *)a2 = v6;
            return a2;
        }
    }
    v6 = ((uint32_t)v5 << 6) + v9 + 1;
    *(uint32_u *)a2 = v6;
    return a2;
}

void sub_144d2cd60(void *a1)
{
    struct s_144d2cd60_32 *v1, *v3;
    uint32_t v2, v16;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v15;
    uint128_t v12, v13, v14;
    void *v17;
    uint8_t local_50[16];

    v1 = ((struct s_1445eb160_32 *)(*(ptr_u *)a1));
    if ((void *)v1 == &g_14abcaa20) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v1->f0x10_64;
        *(ptr_u *)local_50 = ((char *)((void *)v1)) + 64;
        v5 = (v4 - (uint64_t)&v1->f0x40_64) << 3;
        *(uint64_u *)&local_50[8] = v5;
        v6 = v5 + 63;
        if (v6 < 64) {
            v3 = v1;
        } else {
            v7 = v1->f0x40_64;
            if (v7 == 0) {
                v8 = v6 >> 6;
                v9 = 0;
                do {
                    if (v8 - 1 == v9) {
                        v3 = v1;
                        goto L_b10;
                    }
                    v7 = *(uint64_u *)(((char *)((void *)v1)) + (v9 << 3) + 72);
                    v9 = v9 + 1;
                } while (v7 == 0);
                if (v9 >= v8) {
                    v3 = v1;
                    goto L_b10;
                }
                v10 = v9 << 6;
            } else {
                v10 = 0;
            }
            v11 = -v7 & v7;
            v12 = v_shuffle64x2((uint128_t)v11, (uint128_t)v11, 0, 0);
            v13 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v11 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v11 >> 32 != 0) << 3)), (uint128_t)v10, 0, 2) | (~v_eq64x2(v12 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
            v14 = v_sub64x2(v_add64x2(v13, v_eq64x2(v12 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v13, v13));
            v15 = (uint64_t)(v14 >> 64) + ((uint64_t)v14 << 2);
            v16 = 0;
            do {
                if ((*(uint64_u *)(((char *)((void *)v1)) + 64 + (v15 >> 6 << 3)) >> (v15 & 0x3f)) & 1) {
                    sub_144d2cf00(((struct s_140d06fa0_0 *)(v1)), v15, local_50);
                    v16 = v16 + 1;
                }
                v15 = v15 + 1;
            } while (v16 < v2);
            v3 = ((struct s_1445eb160_32 *)(*(ptr_u *)a1));
        }
    }
L_b10:
    v1->f0x8_32 = 0;
    v17 = *(ptr_u *)&g_14abcc310;
    VCALL(v17, 12)(v17, v3);
    *(ptr_u *)a1 = (void *)&g_14abcaa20;
    return;
}

void sub_144d2cf00(struct s_144d2cf00_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v6;
    void *v2, *v4;
    uint32_t v3, v5;

    v1 = a2 << 5;
    v2 = (void *)(a1->f0x20_64 + v1);
    v3 = *(uint32_u *)v2;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v4 = (void *)(a1->f0x28_64 + v1);
    v5 = *(uint32_u *)v4;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v6 = *(uint64_u *)a3 + (a2 >> 6 << 3);
    *(uint64_u *)v6 = *(uint64_u *)v6 & rol64(0xfffffffffffffffe, (uint8_t)a2 & 0x3f);
    if (a1->f0xc_32 > a2) {
        a1->f0xc_32 = a2;
    }
    return;
}

void class_14672f150::ctor()
{
    struct s_144d2cfa0_32 *v1, *v3;
    uint32_t v2, v16;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v15;
    uint128_t v12, v13, v14;
    void *v17;
    uint8_t local_50[16];

    this->vt = ((struct class_14672f150_vtbl *)((void *)&g_14672f150));
    v1 = (struct s_144d2cfa0_32 *)this->f0x48_64;
    if ((void *)v1 == &g_14abcaa20) {
        ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v1->f0x10_64;
        *(ptr_u *)local_50 = ((char *)((void *)v1)) + 64;
        v5 = (v4 - (uint64_t)&v1->f0x40_64) << 3;
        *(uint64_u *)&local_50[8] = v5;
        v6 = v5 + 63;
        if (v6 < 64) {
            v3 = v1;
        } else {
            v7 = v1->f0x40_64;
            if (v7 == 0) {
                v8 = v6 >> 6;
                v9 = 0;
                do {
                    if (v8 - 1 == v9) {
                        v3 = v1;
                        goto L_b10;
                    }
                    v7 = *(uint64_u *)(((char *)((void *)v1)) + (v9 << 3) + 72);
                    v9 = v9 + 1;
                } while (v7 == 0);
                if (v9 >= v8) {
                    v3 = v1;
                    goto L_b10;
                }
                v10 = v9 << 6;
            } else {
                v10 = 0;
            }
            v11 = -v7 & v7;
            v12 = v_shuffle64x2((uint128_t)v11, (uint128_t)v11, 0, 0);
            v13 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v11 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v11 >> 32 != 0) << 3)), (uint128_t)v10, 0, 2) | (~v_eq64x2(v12 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
            v14 = v_sub64x2(v_add64x2(v13, v_eq64x2(v12 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v13, v13));
            v15 = (uint64_t)(v14 >> 64) + ((uint64_t)v14 << 2);
            v16 = 0;
            do {
                if ((*(uint64_u *)(((char *)((void *)v1)) + 64 + (v15 >> 6 << 3)) >> (v15 & 0x3f)) & 1) {
                    sub_144d2cf00(((struct s_140d06fa0_0 *)(v1)), v15, local_50);
                    v16 = v16 + 1;
                }
                v15 = v15 + 1;
            } while (v16 < v2);
            v3 = (struct s_144d2cfa0_32 *)this->f0x48_64;
        }
    }
L_b10:
    v1->f0x8_32 = 0;
    v17 = *(ptr_u *)&g_14abcc310;
    VCALL(v17, 12)(v17, v3);
    this->f0x48_64 = (uint64_t)&g_14abcaa20;
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    return;
}
