#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144201b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006170.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008a30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/14014b7c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140323580.h"
#include "unsorted/1403568b0.h"
#include "unsorted/140465670.h"
#include "unsorted/1407a39b0.h"
#include "unsorted/1408de4b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/141bfd190.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/144a25fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144f97130.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14526a080.h"
#include "unsorted/1452a1570.h"
#include "unsorted/145770e60.h"
#include "unsorted/14589d8a0.h"
#include "unsorted/145bd4ea0.h"

void class_1465b66c0::vf7(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_140006170(this->f0x34_32) << 3) + 16);
    return;
}

struct class_1465c27f0 *class_1465c27f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd530 *)((struct class_1465bd530 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465c0ba0::vf1(struct s_144203e50_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_144203b00(a2);
    v2 = this->vt->vf5(this, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = this->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = this->f0x20_32;
            v5 = v3 == v4;
            this->f0x20_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 == v4) {
                this->sub_144203d70(a2, *(uint64_u *)&local_50[8]);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = this->f0x20_32;
            v8 = v3 == v7;
            this->f0x20_32 = v8 ? v3 + 0x10000 : v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v10 = this->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = this->f0x30_64;
                } else {
                    v12 = this->f0x30_64;
                    v13 = v10 == v12;
                    this->f0x30_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = this->f0x30_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, local_50) != 0) goto L_b18;
                }
                v16 = this->f0x30_64;
                v17 = v15 == v16;
                this->f0x30_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}

void class_1465c0ba0::vf2(void *a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = sub_144203b00(a2);
    v2 = this->vt->vf5(this, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return;
    }
    v3 = this->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = this->f0x20_32;
            v5 = v3 == v4;
            this->f0x20_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 == v4) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = this->f0x20_32;
            v8 = v3 == v7;
            this->f0x20_32 = v8 ? v3 + 0x10000 : v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v10 = this->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = this->f0x30_64;
                } else {
                    v12 = this->f0x30_64;
                    v13 = v10 == v12;
                    this->f0x30_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = this->f0x30_64;
            do {
                local_38 = v15;
                for (; v15 <= 4294967295; v15 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_38) != 0) goto L_b18;
                }
                v16 = this->f0x30_64;
                v17 = v15 == v16;
                this->f0x30_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_38 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}

void class_1465c0ba0::vf3(void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    if ((uint8_t)sub_144203b00(a2) == 0) {
        return;
    }
    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                this->sub_144203d10(a2);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = this->f0x20_32;
            v6 = v1 == v5;
            this->f0x20_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v8 = this->f0x30_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = this->f0x30_64;
                } else {
                    v10 = this->f0x30_64;
                    v11 = v8 == v10;
                    this->f0x30_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = this->f0x30_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_48) != 0) goto L_b17;
                }
                v14 = this->f0x30_64;
                v15 = v13 == v14;
                this->f0x30_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void class_1465c0ba0::vf4(void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    if ((uint8_t)sub_144203b00(a2) == 0) {
        return;
    }
    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                this->sub_144203b10(a2);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = this->f0x20_32;
            v6 = v1 == v5;
            this->f0x20_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = this->f0x30_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = this->f0x30_64;
                    } else {
                        v10 = this->f0x30_64;
                        v11 = v8 == v10;
                        this->f0x30_64 = v11 ? v8 + -4294967296 : v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b18;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = this->f0x30_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v14 = this->f0x30_64;
                v15 = v13 == v14;
                this->f0x30_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b18:
            v1 = v4;
        }
    }
}

int32_t class_1465c0ba0::vf7(uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = this->sub_144203a80(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = this->f0x20_32;
            v7 = v1 == v6;
            this->f0x20_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v9 = this->f0x28_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = this->f0x28_64;
                } else {
                    v11 = this->f0x28_64;
                    v12 = v9 == v11;
                    this->f0x28_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = this->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b16;
                }
                v15 = this->f0x28_64;
                v16 = v14 == v15;
                this->f0x28_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

int32_t class_1465c0ba0::vf11()
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = sub_1442023a0(this->f0xa4_32, ((void *)(this->f0xa8_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = this->f0x20_32;
            v7 = v1 == v6;
            this->f0x20_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v9 = this->f0x28_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = this->f0x28_64;
                } else {
                    v11 = this->f0x28_64;
                    v12 = v9 == v11;
                    this->f0x28_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = this->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b16;
                }
                v15 = this->f0x28_64;
                v16 = v14 == v15;
                this->f0x28_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

uint64_t class_1465c0ba0::vf12()
{
    uint32_t v1, v3;
    struct s_1442022d0_32 *v2;
    void *v4;

    v1 = this->f0xa4_32;
    if (v1 != 0) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0xa8_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v3 - 1) << 3)) + 8);
            return VCALL(v4, 22)(v4);
        }
    }
    return 0;
}

struct class_1465b63e0 *class_1465b63e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465c0ba0 *class_1465c0ba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0ba0_vtbl *)((void *)&g_1465c0ba0));
    this->f0xc_32 = 0;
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

uint64_t sub_1442023a0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1442023a0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        v1 = 0x80000000;
    } else {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(a1 - 1) << 3))));
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v1 = 0x80000000;
        } else {
            v1 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v3 - 1) << 3)) + 8);
        }
    }
    return v1;
}

void sub_1442023d0(struct s_1442023d0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1442023d0_32 *v4;

    if ((uint8_t)sub_140006170(a1->f0x34_32) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a2;
        v1 = a1->f0x64_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x68_64;
            v3 = 0;
            do {
                v4 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v2)) + v3 + 240)));
                v3 = v3 + 256;
                *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)a2;
                v4->f0x30_8 = 1;
                a1->f0xe2_8 = 1;
            } while ((uint64_t)v1 << 8 != v3);
        }
    }
    return;
}

float sub_144202440(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144202440_32 *v2;
    float v3, v5;
    void *v4;

    v1 = a3;
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
    v3 = *(float_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 8) + 248) + 196);
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 8);
    v5 = as_f32((uint32_t)VCALL(v4, 7)(v4)) * v3;
    return v5;
}

int8_t sub_144202490(void *a1, struct s_144202490_1 *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    float v13;

    v1 = a5;
    v2 = a2->f0x8_32;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(*(uint128_t *)a1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fsub32x4(v3, v4), v_sub16x8(v3, v4), 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v12, v10));
    if (v1 != 0) {
        v13 = f32_max_x86(a4 + a3, v13);
    }
    v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fcmp_olt32x4(0, v10) & v_fmul32x4(v12, v7), v4), v4, 0, 1, 2, 7);
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    return v1;
}

void sub_1442025e0(struct s_1442025e0_0 *a1, struct s_1442025e0_1 *a2, void *a3, struct s_1442025e0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56, v59, v62, v63, v64, v66, v69,
        v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191;
    uint64_t v14;
    float v53, v54, v55, v57, v60, v68, v72, v87;
    uint8_t v58;
    struct s_1442025e0_32 *v61;
    uint32_t v65, v67;
    uint32_t local_1d0;
    uint8_t local_1cc[180];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = v_shuffle64x2(v10, v10, 1, 2);
    *(uint128_t *)&local_1cc[100] = v_shuffle32x4(v9, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1cc[116] = v_shuffle32x4(v10, v_shuffle32x4(v9, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1cc[84] = v_shuffle32x4(v11, v_shuffle32x4(v10, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    if (!(as_f32((uint32_t)v12) > -1.0f)) {
        v13 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v12))) {
        v13 = 0x3fc90fdb;
    } else {
        v13 = asinf(v12);
    }
    *(uint128_t *)&local_1cc[4] = v13;
    v14 = *(uint64_u *)atan2f;
    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) + -1.0f), 0x80000000, ((fn_t)v14)(v_shuffle64x2(v9, v9, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v11, v11, 1, 2))   ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&local_1cc[132] = 0x3f0000003f000000;
    *(uint64_u *)&local_1cc[140] = 0x3f0000003f000000;
    *(uint64_u *)&local_1cc[148] = 0x100000001;
    *(uint64_u *)&local_1cc[156] = 0x100000001;
    *(uint64_u *)&local_1cc[164] = 0x200000002;
    *(uint64_u *)&local_1cc[172] = 0x200000002;
    v16 = (uint32_t)v15;
    v17 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v15));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v19 & u128(0x100000001, 0x100000001);
    v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v23, v22), v22);
    v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v21, 0), v24, v25);
    *(uint128_t *)&local_1cc[68] = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_sub32x4(0, v21);
    v28 = v_select32x4(v27, v24, v25);
    v29 = v_eq32x4(v27, v27);
    v30 = *(uint32_u *)&local_1cc[4];
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    *(uint128_t *)&local_1cc[52] = v_select32x4(v_eq32x4(v_sub32x4(v19, v29) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v31 ^ 0x80000000));
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = *(uint128_t *)&local_1cc[100];
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v31)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = *(uint128_t *)&local_1cc[84];
    v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v35 & u128(0x100000001, 0x100000001);
    v43 = *(uint128_t *)&local_1cc[52];
    v44 = *(uint128_t *)&local_1cc[116];
    v45 = v_select32x4(v_eq32x4(v42, 0), v39, v41);
    v46 = v_select32x4(v_sub32x4(0, v42), v39, v41);
    v47 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = *(uint128_t *)&local_1cc[68];
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v35, v29) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_fmuladd32x4(v34, v48, v_fmul32x4(v43, v40));
    local_1d0 = *(uint128_t *)&local_1cc[4];
    v51 = v_fmuladd32x4(v50, v47, v_fmul32x4(v49, v44));
    *(uint128_t *)&local_1cc[20] = ((fn_t)v14)(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 1, 3, 3), v35, v46);
    v52 = ((fn_t)v14)(insert128(v50, as_u32(f32_fma(-as_f32((uint32_t)v44), as_f32((uint32_t)v47), as_f32((uint32_t)v50) * as_f32((uint32_t)v49))), 0, 32), insert128(v43, as_u32(f32_fma(-as_f32((uint32_t)v40), as_f32((uint32_t)v48), as_f32((uint32_t)v43) * as_f32((uint32_t)v34))), 0, 32));
    v53 = as_f32((uint32_t)*(uint128_t *)&local_1cc[4]);
    v54 = as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2));
    v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54) + -1.0f), v52, *(uint128_t *)&local_1cc[20]));
    *(float_u *)local_1cc = v55;
    v56 = *(uint128_t *)a4;
    v57 = a1->f0x4_f32;
    v58 = a1->f0x94_8;
    v59 = v_fmul32x4(v56, v56);
    v60 = a1->f0x0_f32;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > 1e-12f) {
        v61 = (struct s_1442025e0_32 *)a5;
        v62 = *(uint128_t *)v61;
        v63 = v_fmul32x4(v62, v62);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 1e-12f) {
            if (v58 != 0) {
                v64 = a4->f0x4_32;
                v65 = a8;
                local_e8 = 0;
                sub_144203390(1.0f, v60, v56, v64, ((uint64_t)(local_1cc)), v65, ((uint64_t)(&local_e8)), 0, 0);
                local_f8 = 0;
                sub_144203390(1.0f, v57, v61->f0x0_32, v61->f0x4_32, ((uint64_t)(&local_1d0)), v65, ((uint64_t)(&local_f8)), 0, 0);
                goto L_b15;
            }
            if (a7 == 0) goto L_b15;
            if (!(as_f32(as_u32(v55) & 0x7fffffff) > 1e-6f) && !(as_f32(as_u32(v53) & 0x7fffffff) > 1e-6f)) goto L_b15;
            v66 = a6;
            v67 = a9;
            local_108 = *(uint128_t *)v61;
            local_118 = *(uint128_t *)a4;
            sub_144203690(v66, ((struct s_140008a30_3 *)(&local_118)), ((struct s_140008a30_3 *)(&local_108)), 0.0, 0, ((uint64_t)(local_1cc)), ((uint64_t)(&local_1d0)), v67);
            goto L_b15;
        }
    }
    if (v58 != 0) {
        *(float_u *)local_1cc = v55 + v60;
        local_1d0 = as_u32(v57 + v53);
    }
L_b15:
    v68 = *(float_u *)local_1cc;
    *(uint128_t *)&local_1cc[4] = sub_1452a1570(local_1d0);
    v69 = *(uint128_t *)&local_1cc[132];
    v70 = *(uint128_t *)&local_1cc[148];
    v71 = *(uint128_t *)&local_1cc[164];
    *(uint64_u *)&local_1cc[36] = 0x8000000080000000;
    *(uint64_u *)&local_1cc[44] = 0x8000000080000000;
    v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68 + 3.1415927f), (uint128_t)as_u32(v68), (uint128_t)as_u32(v68 + 6.2831855f)), (uint128_t)as_u32(v68 + -6.2831855f)));
    v73 = (uint128_t)as_u32(0.63661975f * v72);
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v74 & u128(0x8000000080000000, 0x8000000080000000)) | v69));
    v76 = v_sitof32x4(v75);
    v77 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v76, v_fmuladd32x4(v76, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0)));
    v78 = v_fmul32x4(v77, v77);
    v79 = v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
    v80 = v75 & v70;
    v81 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v_select32x4(v_eq32x4(v80, 0), v79, v81);
    v83 = v_select32x4(v_sub32x4(0, v80), v79, v81);
    v84 = v_eq32x4(v71 & v75, 0);
    v85 = v_select32x4(v84, v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000));
    v86 = v_select32x4(v_eq32x4(v71 & v_sub32x4(v75, v_eq32x4(v84, v84)), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
    v87 = as_f32((uint32_t)*(uint128_t *)&local_1cc[4]);
    v88 = (uint128_t)as_u32(v87 * 0.63661975f);
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = v_ftosi_rtz32x4(v_fadd32x4(v89, (v89 & u128(0x8000000080000000, 0x8000000080000000)) | v69));
    v91 = v_sitof32x4(v90);
    v92 = v_fmuladd32x4(v91, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0)));
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
    v95 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v96 = v90 & v70;
    v97 = v_select32x4(v_eq32x4(v96, 0), v94, v95);
    v98 = v_select32x4(v_sub32x4(0, v96), v94, v95);
    v99 = v_select32x4(v_eq32x4(v71 & v90, 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
    v100 = v_select32x4(v_eq32x4(v71 & v_sub32x4(v90, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
    v101 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v85, v_fmul32x4(v86, 0x3f80000000000000));
    v102 = v_fmuladd32x4(v99, u128(0x3f800000, 0x0), v_fmul32x4(v101, v100));
    v103 = v_fmuladd32x4(v_fneg32x4(v99), v101, v_fmul32x4(u128(0x3f800000, 0x0), v100));
    v104 = v_fmuladd32x4(v85, 0x3f80000000000000, v_fmul32x4(v86, 0x3f800000));
    v105 = *(uint128_t *)&local_1cc[36];
    v106 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), 0, v105);
    v107 = v_select32x4(v_eq32x4(v71 & u128(0x100000001, 0x100000001), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v105 ^ u128(0x3f8000003f800000, 0x3f8000003f800000));
    v108 = v_fmuladd32x4(v_fneg32x4(v103), v106, v_fmul32x4(v104, v107));
    v109 = v_fmuladd32x4(v106, v104, v_fmul32x4(v103, v107));
    v110 = v_shuffle32x4(v109, v_shuffle32x4(v108, v102, 0, 5, 2, 3), 4, 5, 2, 3);
    v111 = v_shuffle32x4(v_shuffle32x4(v108, v102, 4, 5, 2, 3), v109, 0, 5, 2, 3);
    v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 4);
    v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 6), v_shuffle32x4(v110, v110, 1, 2, 4, 5));
    v114 = v_fadd32x4(v113, v_shuffle32x4(v110, v110, 0, 1, 6, 4));
    v115 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v110, v113), v114, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = rsqrtps(v115);
    v117 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
    v118 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
    v119 = v_shuffle32x4(v_shuffle32x4(v102, v109, 4, 5, 2, 3), v108, 2, 0, 5, 4);
    v120 = (uint32_t)v108;
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = v_fadd32x4(v119, v112);
    v123 = v_fsub32x4(v119, v112);
    v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v125 = v_shuffle32x4(v122, v123, 4, 1, 2, 3);
    v126 = v_shuffle32x4(v122, v123, 0, 5, 2, 3);
    v127 = (uint32_t)v124;
    v128 = (uint32_t)v_fcmp_olt32x4(0, v114);
    v129 = v_select32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v_shuffle32x4(v123, v115, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v121, v118) & v_fcmp_olt32x4(v117, v118), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v122, v123, 1, 0, 6, 6), v115, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v121, v117), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v126, v126, 1, 2), v115, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 4), v115, 4, 1, 2, 3)))));
    *(uint128_t *)a2 = v129;
    v130 = *(uint128_t *)a3;
    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = rsqrtps(v133);
    v135 = v_fcmp_olt32x4(0, v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130);
    v136 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
    v137 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
    v138 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v135, v135, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v_fneg32x4(v137), 0x3f80000000000000, v_fmul32x4(v136, 0x3f800000)));
    v139 = v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v138, v138, 2, 0, 5, 7), v_fmul32x4(v137, v_shuffle32x4(v138, v138, 1, 2, 4, 7)));
    v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = rsqrtps(v142);
    v144 = v_fmul32x4(v139, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143));
    v145 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
    v146 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
    v147 = v_fmuladd32x4(v_fneg32x4(v146), v137, v_fmul32x4(v145, v136));
    v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = rsqrtps(v150);
    v152 = v_fmul32x4(v147, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151));
    v153 = v_fmuladd32x4(v_fneg32x4(v145), v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v146));
    v154 = v_shuffle32x4(v144, v_shuffle32x4(v152, v153, 0, 5, 2, 3), 4, 5, 2, 3);
    v155 = v_shuffle32x4(v_shuffle32x4(v152, v153, 4, 5, 2, 3), v144, 0, 5, 2, 3);
    v156 = v_shuffle32x4(v155, v155, 1, 2, 4, 4);
    v157 = v_fadd32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 6), v_shuffle32x4(v154, v154, 1, 2, 4, 5));
    v158 = v_fadd32x4(v157, v_shuffle32x4(v154, v154, 0, 1, 6, 4));
    v159 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v154, v157), v158, 0, 1, 2, 7));
    v160 = (uint32_t)v_fcmp_olt32x4(0, v158);
    v161 = rsqrtps(v159);
    v162 = v_shuffle32x4(v153, v153, 1, 1, 5, 5);
    v163 = v_shuffle32x4(v144, v144, 2, 2, 6, 6);
    v164 = v_shuffle32x4(v_shuffle32x4(v153, v144, 4, 5, 2, 3), v152, 2, 0, 5, 4);
    v165 = (uint32_t)v152;
    v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
    v167 = v_fadd32x4(v164, v156);
    v168 = v_fsub32x4(v164, v156);
    v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v170 = v_shuffle32x4(v167, v168, 4, 1, 2, 3);
    v171 = v_shuffle32x4(v167, v168, 0, 5, 2, 3);
    v172 = (uint32_t)v169;
    v173 = v_select32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v169, v169, 3, 3, 7, 7), v_shuffle32x4(v168, v159, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v162, v163) & v_fcmp_olt32x4(v166, v163), v_fmul32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v167, v168, 1, 0, 6, 6), v159, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v166, v162), v_fmul32x4(v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v171, v171, 1, 2), v159, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v170, v170, 0, 2, 5, 4), v159, 4, 1, 2, 3)))));
    v174 = v105 ^ v129;
    v175 = v_shuffle32x4(v174, v129, 0, 5, 2, 7);
    v176 = (uint32_t)v173;
    v177 = v_shuffle32x4(v174, v129, 4, 1, 2, 7);
    v178 = v_fmuladd32x4(v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_shuffle32x4(v177, v177, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_shuffle64x2(v129, v174, 1, 2), v_fmuladd32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_shuffle32x4(v175, v175, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v173, v173, 3, 3, 7, 7), v129))));
    v179 = v_fadd32x4(v178, v178);
    v180 = v_shuffle32x4(v178, v178, 3, 3, 7, 7);
    v181 = v_shuffle32x4(v178, v178, 1, 2, 4, 7);
    v182 = v_shuffle32x4(v178, v178, 2, 0, 5, 7);
    v183 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
    v184 = v_fmuladd32x4(v182, v179, v_fmul32x4(v183, v180));
    v185 = v_shuffle32x4(v179, v179, 2, 0, 5, 7);
    v186 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v180), v185, v_fmul32x4(v181, v179)), v_fmuladd32x4(v_fneg32x4(v185), v182, v_fneg32x4(v_fmuladd32x4(v181, v183, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3);
    v187 = v_shuffle32x4(v184, v186, 4, 5, 2, 3);
    v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v191 = rsqrtps(v190);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v186, v184, 0, 1, 6, -1), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191));
    return;
}

void sub_144203390(float a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v28, v29;
    struct s_144203390_34 *v2;
    float v3, v5, v6, v9, v11, v12, v20, v21, v23, v24;
    void *v4;
    bool v7;
    uint128_t v8, v10, v13, v14, v15, v16, v17, v19, v22, v25, v26;
    struct s_144203390_32 *v18;
    struct s_144203390_33 *v27;

    v1 = a6;
    v2 = (struct s_144203390_34 *)a7;
    v3 = as_f32(a9);
    v4 = (void *)a5;
    v5 = (as_f32((uint32_t)a4) + as_f32((uint32_t)a3)) * 0.5f;
    v6 = *(float_u *)v4;
    v7 = a8 == 0;
    if (v7) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        v9 = v6 + v3;
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(v9 + 6.2831855f)), (uint128_t)as_u32(v9 + -6.2831855f));
    }
    v10 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v5), insert128(a4, as_u32(v5), 0, 32), insert128(a4, as_u32(v5 + 6.2831855f), 0, 32)), insert128(a4, as_u32(v5 + -6.2831855f), 0, 32));
    v11 = as_f32((uint32_t)a4) - as_f32((uint32_t)a3);
    if (v11 >= 1e-6f) {
        v12 = (as_f32((uint32_t)v8) - as_f32((uint32_t)a3)) / v11;
        v13 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v12), 2.0f, -1.0f)), 0, 32);
        v14 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v15 = insert128(v8, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32);
    } else {
        v13 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v15 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= as_f32((uint32_t)v8)), 0, 32);
    }
    v16 = v_select32x4(v15, v14, v13);
    if (!(0.0f > as_f32((uint32_t)a2)) || !(as_f32((uint32_t)v10) > as_f32((uint32_t)v8))) {
        if (!(as_f32((uint32_t)a2) > 0.0f) || !(as_f32((uint32_t)v8) > as_f32((uint32_t)v10))) {
            v17 = 0x3f800000;
        } else {
            v17 = insert128(0x3f800000, as_u32(1.0f - f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))), 0, 32);
        }
    } else {
        v17 = insert128(0x3f800000, as_u32(1.0f - f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))), 0, 32);
    }
    v18 = (struct s_144203390_32 *)v2->f0x0_64;
    if (v18 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v1, v17,   &v19);
        v20 = as_f32((uint32_t)v19);
        v6 = *(float_u *)v4;
    } else {
        v20 = as_f32((uint32_t)sub_14519d310(v18->f0x14_32, ((struct s_14519d310_1 *)(v18->f0x18_64)), v17));
    }
    v21 = f32_fma(f32_max_x86(0.1f, v20), as_f32((uint32_t)a2) * a1, v6);
    if (v7) {
        v22 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v21)), 0, 32);
        v23 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v21 < as_f32((uint32_t)a3)), 0, 32), a3, v22));
    } else {
        v24 = v3 + v21;
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v24), (uint128_t)as_u32(v24), (uint128_t)as_u32(v24 + 6.2831855f)), (uint128_t)as_u32(v24 + -6.2831855f));
        v22 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)v25))), 0, 32);
        v26 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < as_f32((uint32_t)a3)), 0, 32), a3, v22);
        v23 = as_f32((uint32_t)v26) - v3;
    }
    *(float_u *)v4 = v23;
    v27 = (struct s_144203390_33 *)v2->f0x8_64;
    if (v27 != NULL) {
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v27, 1)(v27, v22);
            v29 = v27->f0xc_32;
            v27->f0xc_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v27, 2)(v27); return;
            }
        }
    }
    return;
}

void sub_144203690(uint128_t a1, struct s_144203690_1 *a2, struct s_144203690_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v31, v32;
    float v12, v14, v15, v20, v28, v29, v30;

    v1 = a8;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = v_shuffle32x4((uint128_t)*(uint32_u *)v4, (uint128_t)*(uint32_u *)v3, 0, 4, 2, 3);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11))) {
        return;
    }
    v12 = a2->f0x4_f32;
    v13 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v10, v_shuffle32x4(v5, v5, 0, 1, 4, 4) ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = a3->f0x4_f32;
    v15 = a3->f0x0_f32;
    v16 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), v15)), 0, 32);
    v20 = a2->f0x0_f32;
    v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), v20)), 0, 32);
    v23 = v_shuffle32x4(insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v12)), 0, 32), (uint128_t)v2, 0, 4, 2, 3);
    v24 = v_shuffle32x4(insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v14)), 0, 32), a4, 0, 4, 2, 3);
    v25 = v_select32x4(v_fcmp_olt32x4(v23, v_shuffle32x4(0, v22, 4, 1, 2, 3)), v_shuffle32x4(v22, (uint128_t)v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v23);
    v26 = v_select32x4(v_fcmp_olt32x4(v24, v_shuffle32x4(0, v19, 4, 1, 2, 3)), v_shuffle32x4(v19, a4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v24);
    v27 = v_select32x4(v_fcmp_olt32x4(v26, v25), v_shuffle32x4(v25, v26, 0, 5, 2, 3), v_shuffle32x4(v26, v25, 0, 5, 2, 3));
    v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
    v29 = as_f32((uint32_t)v27) - v28;
    if (v29 >= 1e-6f) {
        v30 = (as_f32((uint32_t)v11) - v28) / v29;
        v31 = ~insert128(v11, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
    } else {
        v31 = insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= as_f32((uint32_t)v11)), 0, 32) & 0x3f800000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v1, v31,   &v32);
    sub_1442038f0(v13, a1, v32, a2->f0x0_32, a2->f0x4_32, ((uint64_t)(v4)));
    sub_1442038f0(v_shuffle32x4(v13, v13, 1, 1, 3, 3), a1, v32, a3->f0x0_32, a3->f0x4_32, ((uint64_t)(v3)));
    return;
}

void sub_1442038f0(float a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;

    v1 = (void *)a6;
    v2 = *(float_u *)v1;
    v3 = insert128(a2, as_u32(f32_fma(a3, as_f32((uint32_t)a2) * a1, v2)), 0, 32);
    v4 = v_shuffle32x4(v3, (uint128_t)as_u32(v2), 0, 4, 2, 3);
    v5 = v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v4, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 32) & v3;
    *(uint32_u *)v1 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)a4)), 0, 32), a4, (uint128_t)as_u32(f32_min_x86(as_f32(a5), as_f32((uint32_t)v6))));
    return;
}

void *sub_144203960(struct s_144203960_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_144203960_32 *v2;
    v256_t v4, v5;

    v1 = a1->f0x4_32;
    v2 = ((struct s_144203960_32 *)(((char *)(a2)) + 256));
    v3 = (v1 << 8) + a1->f0x8_64;
    if ((uint64_t)v2 != v3) {
        do {
            *(uint128_t *)(((char *)((void *)v2)) - 16) = *(uint128_u *)(((char *)((void *)v2)) + 240);
            v4 = *(v256_u *)(((char *)((void *)v2)) + 32);
            v5 = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)(((char *)((void *)v2)) - 192) = *(v256_u *)(((char *)((void *)v2)) + 64);
            *(v256_u *)(((char *)((void *)v2)) - 224) = v4;
            *(v256_u *)(((char *)((void *)v2)) - 176) = v5;
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v2)) - 144)), ((struct s_14014ede0_33 *)(((char *)((void *)v2)) + 112)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v2)) - 116)), ((struct s_14014ede0_33 *)(((char *)((void *)v2)) + 140)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v2)) - 88)), ((struct s_14014ede0_33 *)(((char *)((void *)v2)) + 168)));
            *(v256_u *)(((char *)((void *)v2)) - 60) = *(v256_u *)(((char *)((void *)v2)) + 196);
            *(uint8_t *)(((char *)((void *)v2)) - 28) = v2->f0xe4_8;
            *(uint64_u *)(((char *)((void *)v2)) - 240) = v2->f0x10_64;
            *(uint128_t *)(((char *)((void *)v2)) - 256) = *(uint128_t *)v2;
            v2 = ((struct s_144203960_32 *)(((char *)((void *)v2)) + 256));
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - 1;
    return a2;
}

struct s_144203a60_0 *sub_144203a60(struct s_144203a60_0 *a1, struct s_144203a60_1 *a2)
{
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}

int8_t class_1465c0ba0::sub_144203a80(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return sub_144203ac0(this->f0xd4_32, ((void *)(this->f0xd8_64)), a2);
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + v3) != a2) {
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return sub_144203ac0(this->f0xd4_32, ((void *)(this->f0xd8_64)), a2);
        }
    }
    return 1;
}

int8_t sub_144203ac0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 8;
    v2 = ((char *)(a2)) + v1;
    if (a1 != 0) {
        do {
            if (*(uint64_u *)(((char *)(a2)) + 248) == a3) {
                return a2 != v2;
            }
            a2 = ((char *)(a2)) + 256;
            v1 = v1 - 256;
        } while (v1 != 0);
        a2 = v2;
    }
    return a2 != v2;
}

int32_t sub_144203b00(void *a1)
{
    return sub_144203ce0(a1);
}

void class_1465c0ba0::sub_144203b10(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 1); return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 == 8) {
            sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 1); return;
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, ((uint64_t)(((char *)(v2)) + v3 - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 1); return;
}

uint64_t sub_144203b70(struct s_144203b70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v9;
    struct s_144203b70_32 *v8;
    v256_t v10, v11;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = (uint64_t)v1 << 8;
    while (*(uint64_u *)(((char *)(v2)) + 248) != a2) {
        v4 = v3 - 256;
        if (v3 == 256) {
            return v4;
        }
        v2 = ((char *)(v2)) + 256;
        v3 = v4;
    }
    v5 = *(ptr_u *)(((char *)(v2)) + 240);
    sub_145bd4ea0(a1, v5, a3);
    if (a3 == 0) {
        v4 = sub_1441fd780(a1->f0x34_32, ((void *)(a1->f0x38_64)), v5);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
    }
    VCALL(v5, 0)(v5, 1);
    v6 = *(uint64_u *)(((char *)(v2)) + 16);
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x64_32;
    v8 = ((struct s_144203960_32 *)(((char *)(v2)) + 256));
    v9 = (v7 << 8) + a1->f0x68_64;
    if ((uint64_t)v8 != v9) {
        do {
            *(uint128_t *)(((char *)((void *)v8)) - 16) = *(uint128_u *)(((char *)((void *)v8)) + 240);
            v10 = *(v256_u *)(((char *)((void *)v8)) + 32);
            v11 = *(v256_u *)(((char *)((void *)v8)) + 80);
            *(v256_u *)(((char *)((void *)v8)) - 192) = *(v256_u *)(((char *)((void *)v8)) + 64);
            *(v256_u *)(((char *)((void *)v8)) - 224) = v10;
            *(v256_u *)(((char *)((void *)v8)) - 176) = v11;
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v8)) - 144)), ((struct s_14014ede0_33 *)(((char *)((void *)v8)) + 112)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v8)) - 116)), ((struct s_14014ede0_33 *)(((char *)((void *)v8)) + 140)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v8)) - 88)), ((struct s_14014ede0_33 *)(((char *)((void *)v8)) + 168)));
            *(v256_u *)(((char *)((void *)v8)) - 60) = *(v256_u *)(((char *)((void *)v8)) + 196);
            *(uint8_t *)(((char *)((void *)v8)) - 28) = v8->f0xe4_8;
            *(uint64_u *)(((char *)((void *)v8)) - 240) = v8->f0x10_64;
            *(uint128_t *)(((char *)((void *)v8)) - 256) = *(uint128_t *)v8;
            v8 = ((struct s_144203960_32 *)(((char *)((void *)v8)) + 256));
        } while ((uint64_t)v8 != v9);
        v7 = a1->f0x64_32;
    }
    a1->f0x64_32 = (uint32_t)v7 - 1;
    return (uint64_t)a1;
}

int32_t sub_144203ce0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d43950)));
}

void class_1465c0ba0::sub_144203d10(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 0); return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 == 8) {
            sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 0); return;
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, ((uint64_t)(((char *)(v2)) + v3 - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 0); return;
}

void class_1465c0ba0::sub_144203d70(struct s_144203e50_1 *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 != this->f0x8_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = this->f0xc_32;
        if (v6 != 0) {
            memcpy(v1, ((void *)(this->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = this->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x10_64 = (uint64_t)v1;
        this->f0x8_32 = v5;
        v4 = this->f0xc_32;
    }
    this->f0xc_32 = (uint32_t)v4 + 1;
    *(ptr_u *)(((char *)(v1)) + (v4 << 3)) = a2;
    sub_144203e50(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), a2, a3); return;
}

void sub_144203e50(struct s_144203e50_0 *a1, struct s_144203e50_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v15, v22, v27;
    void *v2, *v6, *v16, *v18, *v19, *v23, *v26, *v29;
    uint64_t v3, v12, v13, v14, v17, v28, v30, v31, v33;
    struct class_146641350 *v5;
    v256_t v7, v8, v9, v10, v20, v21, v24, v25, v34, v35;
    uint8_t v11;
    struct s_144203e50_32 *v32;
    uint64_t local_260;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[128];
    uint8_t local_1a8[28];
    uint8_t local_18c[28];
    uint8_t local_170[88];
    uint8_t local_118[80];
    uint8_t local_c8[28];
    uint8_t local_ac[28];
    uint8_t local_90[61];

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x68_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v3 + 248) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 256;
        } while ((uint64_t)v1 << 8 != v3);
    }
    ((struct class_1465b66c0 *)((struct class_1465b66c0 *)a1))->vf7(local_228);
    v4 = a1->f0x64_32;
    v5 = (struct class_146641350 *)sub_144f97130(64);
    if (v5 != NULL) {
        ((struct class_146641350 *)(v5))->ctor();
    }
    if ((a2->f0xe4_8 & 8) == 0) {
        v6 = NULL;
    } else {
        v6 = (void *)sub_144f97130(16);
        if (v6 != NULL) {
            *(uint64_u *)v6 = 0;
            *(uint64_u *)(((char *)(v6)) + 8) = 0x3f80000000000000;
        }
    }
    sub_144a25fb0(((struct s_14003dfb0_32 *)(local_118)), ((char *)((void *)a2)) + 48, ((char *)((void *)a2)) + 64, ((char *)((void *)a2)) + 80, ((uint64_t)(((char *)((void *)a2)) + 96)));
    v7 = *(v256_u *)local_118;
    v8 = *(v256_u *)&local_118[32];
    v9 = *(v256_u *)&local_118[48];
    *(uint128_t *)&local_228[16] = *(uint128_t *)local_228;
    *(ptr_u *)&local_228[32] = v6;
    *(v256_u *)&local_228[80] = v8;
    *(v256_u *)&local_228[48] = v7;
    *(v256_u *)&local_228[96] = v9;
    sub_144204380(((struct s_14014ede0_33 *)(local_1a8)), ((struct s_14014ede0_33 *)(local_c8)));
    sub_144204380(((struct s_14014ede0_33 *)(local_18c)), ((struct s_14014ede0_33 *)(local_ac)));
    sub_1442043c0(((struct s_14014ede0_33 *)(local_170)), ((struct s_14014ede0_33 *)(local_90)));
    v10 = *(v256_u *)&local_90[28];
    v11 = *(uint8_t *)&local_90[60];
    local_254 = v4;
    *(uint8_t *)&local_170[60] = v11;
    *(v256_u *)&local_170[28] = v10;
    *(ptr_u *)&local_170[72] = v5;
    *(ptr_u *)&local_170[80] = a2;
    if (v4 != a1->f0x60_32) {
        v12 = v4;
        v13 = a1->f0x68_64;
    } else {
        local_238 = (uint64_t)v5;
        local_230 = (uint64_t)a2;
        v14 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        local_240 = v14;
        v13 = sub_144d9c140(16, v14 << 8);
        v15 = a1->f0x64_32;
        v16 = (void *)a1->f0x68_64;
        if (v15 != 0) {
            local_250 = a3;
            local_260 = (uint64_t)v6;
            local_248 = (uint64_t)a1;
            v17 = 0;
            do {
                v18 = (void *)(v13 + v17);
                if (v18 != NULL) {
                    v19 = ((char *)(v16)) + v17;
                    *(uint128_t *)v18 = *(uint128_t *)v19;
                    *(uint64_u *)(((char *)(v18)) + 16) = *(uint64_u *)(((char *)(v19)) + 16);
                    v20 = *(v256_u *)(((char *)(v19)) + 32);
                    v21 = *(v256_u *)(((char *)(v19)) + 64);
                    *(v256_u *)(((char *)(v18)) + 80) = *(v256_u *)(((char *)(v19)) + 80);
                    *(v256_u *)(((char *)(v18)) + 64) = v21;
                    *(v256_u *)(((char *)(v18)) + 32) = v20;
                    sub_144204380(((struct s_14014ede0_33 *)(((char *)(v18)) + 112)), ((struct s_14014ede0_33 *)(((char *)(v19)) + 112)));
                    sub_144204380(((struct s_14014ede0_33 *)(((char *)(v18)) + 140)), ((struct s_14014ede0_33 *)(((char *)(v19)) + 140)));
                    sub_1442043c0(((struct s_14014ede0_33 *)(((char *)(v18)) + 168)), ((struct s_14014ede0_33 *)(((char *)(v19)) + 168)));
                    *(v256_u *)(((char *)(v18)) + 196) = *(v256_u *)(((char *)(v19)) + 196);
                    *(uint8_t *)(((char *)(v18)) + 228) = *(uint8_t *)(((char *)(v19)) + 228);
                    *(uint64_u *)(((char *)(v18)) + 240) = *(uint64_u *)(((char *)(v19)) + 240);
                    *(uint64_u *)(((char *)(v18)) + 248) = *(uint64_u *)(((char *)(v19)) + 248);
                }
                v17 = v17 + 256;
            } while ((uint64_t)v15 << 8 != v17);
            a1 = (struct s_144203e50_0 *)local_248;
            v16 = (void *)a1->f0x68_64;
            v6 = (void *)local_260;
            a3 = local_250;
        }
        v5 = (struct class_146641350 *)local_238;
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v22 = local_240;
        a1->f0x68_64 = v13;
        a2 = (struct s_144203e50_1 *)local_230;
        a1->f0x60_32 = v22;
        v12 = a1->f0x64_32;
    }
    a1->f0x64_32 = v12 + 1;
    if (v13 != 0) {
        local_260 = (uint64_t)v6;
        v23 = (void *)(v13 + ((uint64_t)(uint32_t)v12 << 8));
        *(uint128_t *)v23 = *(uint128_t *)&local_228[16];
        *(uint64_u *)(((char *)(v23)) + 16) = *(uint64_u *)&local_228[32];
        v24 = *(v256_u *)&local_228[48];
        v25 = *(v256_u *)&local_228[80];
        *(v256_u *)(((char *)(v23)) + 80) = *(v256_u *)&local_228[96];
        *(v256_u *)(((char *)(v23)) + 64) = v25;
        *(v256_u *)(((char *)(v23)) + 32) = v24;
        sub_144204380(((struct s_14014ede0_33 *)(((char *)(v23)) + 112)), ((struct s_14014ede0_33 *)(local_1a8)));
        sub_144204380(((struct s_14014ede0_33 *)(((char *)(v23)) + 140)), ((struct s_14014ede0_33 *)(local_18c)));
        sub_1442043c0(((struct s_14014ede0_33 *)(((char *)(v23)) + 168)), ((struct s_14014ede0_33 *)(local_170)));
        *(v256_u *)(((char *)(v23)) + 196) = *(v256_u *)&local_170[28];
        *(uint8_t *)(((char *)(v23)) + 228) = *(uint8_t *)&local_170[60];
        *(uint64_u *)(((char *)(v23)) + 240) = *(uint64_u *)&local_170[72];
        v6 = (void *)local_260;
        *(uint64_u *)(((char *)(v23)) + 248) = *(uint64_u *)&local_170[80];
    }
    *(uint128_t *)(((char *)((void *)v5)) + 32) = *(uint128_t *)local_228;
    v5->f0x30_8 = 1;
    v5->f0x8_32 = a2->f0x8_32;
    sub_14589d8f0(a1, ((uint64_t)(v5)), a3);
    if ((uint8_t)sub_1441fd780(a1->f0x34_32, ((void *)(a1->f0x38_64)), v5) != 0) {
        a1->f0xe1_8 = local_254 != 0;
        a1->f0xe0_8 = 1;
        return;
    }
    v26 = (void *)a1->f0x68_64;
    v27 = a1->f0x64_32;
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 8;
        v29 = v26;
        v30 = v28;
        for (;;) {
            if (*(uint64_u *)(((char *)(v29)) + 248) == (uint64_t)a2) {
                v26 = v29;
                break;
            }
            if (v30 == 256) {
                v26 = ((char *)(v26)) + v28;
                break;
            }
            v29 = ((char *)(v29)) + 256;
            v30 = v30 - 256;
        }
    }
    v5->vt->vf0(v5, 1);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    v31 = a1->f0x64_32;
    v32 = ((struct s_144203960_32 *)(((char *)(v26)) + 256));
    v33 = (v31 << 8) + a1->f0x68_64;
    if ((uint64_t)v32 != v33) {
        do {
            *(uint128_t *)(((char *)((void *)v32)) - 16) = *(uint128_u *)(((char *)((void *)v32)) + 240);
            v34 = *(v256_u *)(((char *)((void *)v32)) + 32);
            v35 = *(v256_u *)(((char *)((void *)v32)) + 80);
            *(v256_u *)(((char *)((void *)v32)) - 192) = *(v256_u *)(((char *)((void *)v32)) + 64);
            *(v256_u *)(((char *)((void *)v32)) - 224) = v34;
            *(v256_u *)(((char *)((void *)v32)) - 176) = v35;
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v32)) - 144)), ((struct s_14014ede0_33 *)(((char *)((void *)v32)) + 112)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v32)) - 116)), ((struct s_14014ede0_33 *)(((char *)((void *)v32)) + 140)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v32)) - 88)), ((struct s_14014ede0_33 *)(((char *)((void *)v32)) + 168)));
            *(v256_u *)(((char *)((void *)v32)) - 60) = *(v256_u *)(((char *)((void *)v32)) + 196);
            *(uint8_t *)(((char *)((void *)v32)) - 28) = v32->f0xe4_8;
            *(uint64_u *)(((char *)((void *)v32)) - 240) = v32->f0x10_64;
            *(uint128_t *)(((char *)((void *)v32)) - 256) = *(uint128_t *)v32;
            v32 = ((struct s_144203960_32 *)(((char *)((void *)v32)) + 256));
        } while ((uint64_t)v32 != v33);
        v31 = a1->f0x64_32;
    }
    a1->f0x64_32 = (uint32_t)v31 - 1;
    return;
}

struct s_144204380_0 *sub_144204380(struct s_144204380_0 *a1, struct s_144204380_1 *a2)
{
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(a1)), 0.0f);
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}

struct s_1442043c0_0 *sub_1442043c0(struct s_1442043c0_0 *a1, struct s_1442043c0_1 *a2)
{
    sub_1408e4d10(((struct s_1408e4d10_0 *)(a1)), 0.0f, 0.0f, 0.0f);
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}
