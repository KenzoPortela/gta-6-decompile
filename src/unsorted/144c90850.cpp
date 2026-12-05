#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c90850.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1401ff310.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140264850.h"
#include "unsorted/140465670.h"
#include "unsorted/140486630.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141191450.h"
#include "unsorted/14314db20.h"
#include "unsorted/143150970.h"
#include "unsorted/143c3e240.h"
#include "unsorted/1448d32e0.h"
#include "unsorted/144c907b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

void class_14670d1e0::vf3()
{
    this->sub_144c90c90(1); return;
}

void class_14670d1e0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6328)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14670d1e0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c908a0_32 *v2, *v12, *v13;
    uint64_t v3, v6, v11, v14;
    uint8_t v4;
    struct s_144c908a0_33 *v5;
    uint32_t v7, v8, v15, v17, v19;
    bool v9, v16, v21, v25;
    struct s_14013fb30_0 *v10;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_48[8];

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
    if (*(uint64_u *)local_48 == 0) {
        *(uint8_t *)local_48 = 0;
        v2 = (struct s_144c908a0_32 *)this->f0x8_64;
        if (v2->f0x3c_8 != 1) {
            sub_140ac4790(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x48_32, 0);
            return;
        }
        v3 = sub_143150970(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, ((char *)((void *)this)) + 152, local_48);
        v4 = *(uint8_t *)local_48;
        if (((~(uint8_t)v3 | v4) & 1) == 0) {
            this->f0x9c_8 = 1;
        } else if ((v4 & 1) != 0) {
            return;
        }
        v2 = (struct s_144c908a0_32 *)this->f0x8_64;
        sub_140ac4790(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x48_32, 0);
    } else {
        v5 = (struct s_144c908a0_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
        if (v5 == NULL) {
            return;
        }
        v6 = sub_144e6ea40(v5->f0x9c_32);
        if (v6 == 0) {
            return;
        }
        v7 = *(uint32_u *)&g_14aaf3f28;
        for (;;) {
            if ((v7 & 0x10000ff) == 0) {
                v8 = *(uint32_u *)&g_14aaf3f28;
                v9 = v7 == v8;
                *(uint32_u *)&g_14aaf3f28 = v9 ? v7 | 0x1000000 : v8;
                if (v7 != v8) {
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    continue;
                }
                v10 = (struct s_14013fb30_0 *)sub_144e6e9f0(((void *)(v6)));
                v11 = sub_1401ff310(v10, *(uint32_u *)(this->f0x8_64 + 56));
                v12 = (struct s_144c908a0_32 *)this->f0x8_64;
                if ((uint8_t)v11 != 0) {
                    if (v12->f0x3c_8 == 1) {
                        this->f0x9c_8 = 1;
                        sub_14013fb30(v10, local_48, v12->f0x38_32);
                        this->f0x98_32 = *(uint32_u *)local_48;
                        v12 = (struct s_144c908a0_32 *)this->f0x8_64;
                    }
                }
                sub_143c3e240(v10, v12->f0x40_32, v12->f0x38_32, v12->f0x48_32, 0x8000);
                v13 = (struct s_144c908a0_32 *)this->f0x8_64;
                if (v13->f0x3c_8 != 0 || v13->f0x3d_8 == 1) {
                    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                    sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
                }
                sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
            }
            v14 = v7;
            v15 = *(uint32_u *)&g_14aaf3f28;
            v16 = v7 == v15;
            *(uint32_u *)&g_14aaf3f28 = v16 ? v7 + 0x10000 : v15;
            if (v7 != v15) {
                v7 = v16 ? v14 : (uint64_t)v15;
                continue;
            }
            v17 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
            v18 = *(uint64_u *)&g_14aaf3f38;
            v19 = v17;
            while (v19 != 0) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_14aaf3f38;
                } else {
                    v20 = *(uint64_u *)&g_14aaf3f38;
                    v21 = v18 == v20;
                    *(uint64_u *)&g_14aaf3f38 = v21 ? v18 + -4294967296 : v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b21;
                    v18 = v22;
                }
                v19 = v19 - 1;
            }
            v23 = *(uint64_u *)&g_14aaf3f38;
            do {
                *(uint64_u *)local_48 = v23;
                for (; v23 <= 4294967295; v23 = *(uint64_u *)local_48) {
                    if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, local_48) != 0) goto L_b21;
                }
                v24 = *(uint64_u *)&g_14aaf3f38;
                v25 = v23 == v24;
                *(uint64_u *)&g_14aaf3f38 = v25 ? v23 + -4294967296 : v24;
                v23 = v25 ? v23 : v24;
            } while (*(uint64_u *)local_48 != (uint64_t)v23);
        L_b21:
            v7 = v14;
        }
    }
    return;
}

void class_14670d1e0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c90b40_32 *v1;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    if (local_18 != 0) {
        this->sub_144c90c90(0); return;
    }
    v1 = (struct s_144c90b40_32 *)this->f0x8_64;
    if (v1->f0x3d_8 == 1) {
        sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32); return;
    }
    if (this->f0x9c_8 == 1) {
        sub_140ac4790(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32, this->f0x98_32, 0); return;
    }
    return;
}

int8_t sub_144c90bd0(struct class_1463cd890 *a1, struct s_140658030_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = ((struct class_1463cd890 *)(a1))->vf43(a2);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((a1->f0x88_8 & 0x20) != 0) {
        v3 = (void *)a1->f0x8_64;
        if (*(uint8_t *)(((char *)(v3)) + 61) != 0 || *(uint8_t *)(((char *)(v3)) + 60) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_144c90c10(struct s_144c90c10_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;
    float v4;

    v1 = a1->f0x80_32;
    a1->f0x80_32 = v1 | 8;
    v2 = (void *)a1->f0x8_64;
    if (*(uint8_t *)(((char *)(v2)) + 60) != 0 || *(uint8_t *)(((char *)(v2)) + 61) == 1) {
        a1->f0x80_32 = v1 | 0x28;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v3);
    v4 = as_f32((uint32_t)sub_145100b40(a1));
    if (f32_lessgreater(as_f32((uint32_t)v3), v4) || f32_unordered(as_f32((uint32_t)v3), v4)) {
        return;
    }
    sub_140c92be0(a1, 1); return;
}

void class_14670d1e0::sub_144c90c90(uint64_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_144c90c90_32 *v3;
    uint64_t v4, v8;
    uint32_t v5, v6, v9, v11, v13, v22;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    struct s_1404b8950_0 *v20;
    struct s_144c90c90_33 *v21;
    uint8_t local_49;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 80;
    v2 = a2;
    v3 = (struct s_144c90c90_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v3 != NULL) {
        v4 = sub_144e6ea40(v3->f0x9c_32);
        if (v4 != 0) {
            local_49 = a2;
            v5 = *(uint32_u *)&g_14aaf3f28;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = *(uint32_u *)&g_14aaf3f28;
                    v7 = v5 == v6;
                    *(uint32_u *)&g_14aaf3f28 = v7 ? v5 | 0x1000000 : v6;
                    if (v5 == v6) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = *(uint32_u *)&g_14aaf3f28;
                    v10 = v5 == v9;
                    *(uint32_u *)&g_14aaf3f28 = v10 ? v5 + 0x10000 : v9;
                    if (v5 != v9) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                    v12 = *(uint64_u *)&g_14aaf3f38;
                    v13 = v11;
                    while (v13 != 0) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = *(uint64_u *)&g_14aaf3f38;
                        } else {
                            v14 = *(uint64_u *)&g_14aaf3f38;
                            v15 = v12 == v14;
                            *(uint64_u *)&g_14aaf3f38 = v15 ? v12 + -4294967296 : v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b18;
                            v12 = v16;
                        }
                        v13 = v13 - 1;
                    }
                    v17 = *(uint64_u *)&g_14aaf3f38;
                    do {
                        local_48 = v17;
                        for (; v17 <= 4294967295; v17 = local_48) {
                            if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_48) != 0) goto L_b18;
                        }
                        v18 = *(uint64_u *)&g_14aaf3f38;
                        v19 = v17 == v18;
                        *(uint64_u *)&g_14aaf3f38 = v19 ? v17 + -4294967296 : v18;
                        v17 = v19 ? v17 : v18;
                    } while (local_48 != (uint64_t)v17);
                L_b18:
                    v5 = v8;
                }
            }
            v20 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v4)));
            v21 = (struct s_144c90c90_33 *)this->f0x8_64;
            v22 = this->f0x9c_32;
            sub_143c3e240(v20, v21->f0x40_32, v21->f0x38_32, *(uint32_u *)((uint8_t)v22 != 0 ? (uint64_t)this + 152 : (uint64_t)v21 + 72), (uint16_t)(v21->f0x3d_8 == 0 ? v22 << 15 : 0));
            sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28)));
            v2 = local_49;
        }
    }
    if (v2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_48);
        sub_141191450(((struct s_141191450_0 *)(local_48)), this);
    }
    return;
}
