#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571d960.h"
#include "unsorted/140e8ecf0.h"

struct s_14571d960_1 *sub_14571d960(struct s_14571d960_0 *a1, struct s_14571d960_1 *a2, uint32_t a3, struct s_14571d960_1 *a4)
{
    void *v1, *v3, *v4, *v7;
    struct s_14571d960_1 *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25;
    uint64_t v10;

    a1->f0x8_64 = a1->f0x8_64 + 1;
    v1 = (void *)a1->f0x0_64;
    a4->f0x8_64 = (uint64_t)a2;
    if (v1 == a2) {
        *(ptr_u *)v1 = a4;
        *(ptr_u *)(v1 + 8) = a4;
        *(ptr_u *)(v1 + 16) = a4;
        v2 = a4;
    } else {
        if (a3 != 0) {
            a2->f0x0_64 = (uint64_t)a4;
            if (*(uint64_u *)v1 == (uint64_t)a2) {
                v3 = v1;
                *(ptr_u *)v3 = a4;
            }
        } else {
            a2->f0x10_64 = (uint64_t)a4;
            v4 = v1 + 16;
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                *(ptr_u *)v4 = a4;
            }
        }
        if (a2->f0x18_8 != 0) {
            v2 = *(ptr_u *)(v1 + 8);
            v2->f0x18_8 = 1;
            return a4;
        }
        v5 = v1 + 8;
        v6 = a4;
        v7 = (void *)a2 + 24;
        for (;;) {
            v8 = (struct s_14571d960_1 *)a2->f0x8_64;
            v9 = (struct s_14571d960_1 *)v8->f0x0_64;
            if (a2 == v9) {
                v10 = v8->f0x10_64 + 24;
                if (*(uint8_t *)v10 == 0) {
                    *(uint8_t *)v7 = 1;
                    *(uint8_t *)v10 = 1;
                    v8->f0x18_8 = 0;
                    v6 = v8;
                } else {
                    v11 = (struct s_14571d960_1 *)a2->f0x10_64;
                    if (v6 == v11) {
                        v12 = (struct s_14571d960_1 *)v11->f0x0_64;
                        a2->f0x10_64 = (uint64_t)v12;
                        if (v12->f0x19_8 == 0) {
                            v12->f0x8_64 = (uint64_t)a2;
                            v8 = (struct s_14571d960_1 *)a2->f0x8_64;
                        }
                        v11->f0x8_64 = (uint64_t)v8;
                        if (v5->f0x0_64 == (uint64_t)a2) {
                            v13 = v5;
                        } else {
                            v14 = (struct s_14571d960_1 *)a2->f0x8_64;
                            v13 = (void *)v14 + ((uint32_t)(v14->f0x0_64 != (uint64_t)a2) << 4);
                        }
                        v13->f0x0_64 = (uint64_t)v11;
                        v11->f0x0_64 = (uint64_t)a2;
                        a2->f0x8_64 = (uint64_t)v11;
                        v8 = (struct s_14571d960_1 *)v11->f0x8_64;
                        v9 = (struct s_14571d960_1 *)v8->f0x0_64;
                        v6 = a2;
                        a2 = v11;
                    }
                    a2->f0x18_8 = 1;
                    v8->f0x18_8 = 0;
                    v15 = (struct s_14571d960_1 *)v9->f0x10_64;
                    v8->f0x0_64 = (uint64_t)v15;
                    if (v15->f0x19_8 == 0) {
                        v15->f0x8_64 = (uint64_t)v8;
                    }
                    v16 = (struct s_14571d960_1 *)v8->f0x8_64;
                    v9->f0x8_64 = (uint64_t)v16;
                    if (v5->f0x0_64 == (uint64_t)v8) {
                        v17 = v5;
                    } else {
                        v17 = v16->f0x10_64 != (uint64_t)v8 ? v16 : (void *)v16 + 16;
                    }
                    v17->f0x0_64 = (uint64_t)v9;
                    v9->f0x10_64 = (uint64_t)v8;
                    v8->f0x8_64 = (uint64_t)v9;
                }
            } else if (v9->f0x18_8 == 0) {
                *(uint8_t *)v7 = 1;
                v9->f0x18_8 = 1;
                v8->f0x18_8 = 0;
                v6 = v8;
            } else {
                v18 = (struct s_14571d960_1 *)a2->f0x0_64;
                if (v6 == v18) {
                    v19 = (struct s_14571d960_1 *)v18->f0x10_64;
                    a2->f0x0_64 = (uint64_t)v19;
                    if (v19->f0x19_8 == 0) {
                        v19->f0x8_64 = (uint64_t)a2;
                        v8 = (struct s_14571d960_1 *)a2->f0x8_64;
                    }
                    v18->f0x8_64 = (uint64_t)v8;
                    if (v5->f0x0_64 == (uint64_t)a2) {
                        v20 = v5;
                    } else {
                        v21 = (struct s_14571d960_1 *)a2->f0x8_64;
                        v20 = v21->f0x10_64 != (uint64_t)a2 ? v21 : (void *)v21 + 16;
                    }
                    v20->f0x0_64 = (uint64_t)v18;
                    v18->f0x10_64 = (uint64_t)a2;
                    a2->f0x8_64 = (uint64_t)v18;
                    v8 = (struct s_14571d960_1 *)v18->f0x8_64;
                    v6 = a2;
                    a2 = v18;
                }
                a2->f0x18_8 = 1;
                v8->f0x18_8 = 0;
                v22 = (struct s_14571d960_1 *)v8->f0x10_64;
                v23 = (struct s_14571d960_1 *)v22->f0x0_64;
                v8->f0x10_64 = (uint64_t)v23;
                if (v23->f0x19_8 == 0) {
                    v23->f0x8_64 = (uint64_t)v8;
                }
                v24 = (struct s_14571d960_1 *)v8->f0x8_64;
                v22->f0x8_64 = (uint64_t)v24;
                if (v5->f0x0_64 == (uint64_t)v8) {
                    v25 = v5;
                } else {
                    v25 = (void *)v24 + ((uint32_t)(v24->f0x0_64 != (uint64_t)v8) << 4);
                }
                v25->f0x0_64 = (uint64_t)v22;
                v22->f0x0_64 = (uint64_t)v8;
                v8->f0x8_64 = (uint64_t)v22;
            }
            a2 = (struct s_14571d960_1 *)v6->f0x8_64;
            if (a2->f0x18_8 != 0) break;
            v7 = (void *)a2 + 24;
        }
        v2 = *(ptr_u *)(v1 + 8);
    }
    v2->f0x18_8 = 1;
    return a4;
}
