#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0c0b0.h"
#include "unsorted/14034bc70.h"

struct s_145f0c0b0_0 *sub_145f0c0b0(struct s_145f0c0b0_0 *a1, uint32_t a2, struct s_145f0c0b0_0 *a3)
{
    void *v1, *v3, *v4, *v6;
    struct s_145f0c0b0_0 *v2, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25;
    uint64_t v18;

    *(uint64_u *)&g_149c3e0e0 = *(uint64_u *)&g_149c3e0e0 + 1;
    v1 = *(ptr_u *)&g_149c3e0d8;
    a3->f0x8_64 = (uint64_t)a1;
    if (v1 == a1) {
        *(ptr_u *)v1 = a3;
        *(ptr_u *)(v1 + 8) = a3;
        *(ptr_u *)(v1 + 16) = a3;
        v2 = a3;
    } else {
        if (a2 != 0) {
            a1->f0x0_64 = (uint64_t)a3;
            if (*(uint64_u *)v1 == (uint64_t)a1) {
                v3 = v1;
                *(ptr_u *)v3 = a3;
            }
        } else {
            a1->f0x10_64 = (uint64_t)a3;
            v4 = v1 + 16;
            if (*(uint64_u *)v4 == (uint64_t)a1) {
                *(ptr_u *)v4 = a3;
            }
        }
        if (a1->f0x18_8 != 0) {
            v2 = *(ptr_u *)(v1 + 8);
            v2->f0x18_8 = 1;
            return a3;
        }
        v5 = v1 + 8;
        v6 = (void *)a1 + 24;
        v7 = a3;
        for (;;) {
            v8 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
            v9 = (struct s_145f0c0b0_0 *)v8->f0x0_64;
            if (a1 != v9) {
                if (v9->f0x18_8 == 0) {
                    *(uint8_t *)v6 = 1;
                    v9->f0x18_8 = 1;
                    v8->f0x18_8 = 0;
                    v7 = v8;
                } else {
                    v10 = (struct s_145f0c0b0_0 *)a1->f0x0_64;
                    if (v7 == v10) {
                        v11 = (struct s_145f0c0b0_0 *)v10->f0x10_64;
                        a1->f0x0_64 = (uint64_t)v11;
                        if (v11->f0x19_8 == 0) {
                            v11->f0x8_64 = (uint64_t)a1;
                            v8 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                        }
                        v10->f0x8_64 = (uint64_t)v8;
                        if (v5->f0x0_64 == (uint64_t)a1) {
                            v12 = v5;
                        } else {
                            v13 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                            v12 = v13->f0x10_64 != (uint64_t)a1 ? v13 : (void *)v13 + 16;
                        }
                        v12->f0x0_64 = (uint64_t)v10;
                        v10->f0x10_64 = (uint64_t)a1;
                        a1->f0x8_64 = (uint64_t)v10;
                        v8 = (struct s_145f0c0b0_0 *)v10->f0x8_64;
                        v7 = a1;
                        a1 = v10;
                    }
                    a1->f0x18_8 = 1;
                    v8->f0x18_8 = 0;
                    v14 = (struct s_145f0c0b0_0 *)v8->f0x10_64;
                    v15 = (struct s_145f0c0b0_0 *)v14->f0x0_64;
                    v8->f0x10_64 = (uint64_t)v15;
                    if (v15->f0x19_8 == 0) {
                        v15->f0x8_64 = (uint64_t)v8;
                    }
                    v16 = (struct s_145f0c0b0_0 *)v8->f0x8_64;
                    v14->f0x8_64 = (uint64_t)v16;
                    if (v5->f0x0_64 == (uint64_t)v8) {
                        v17 = v5;
                    } else {
                        v17 = (void *)v16 + ((uint32_t)(v16->f0x0_64 != (uint64_t)v8) << 4);
                    }
                    v17->f0x0_64 = (uint64_t)v14;
                    v14->f0x0_64 = (uint64_t)v8;
                    v8->f0x8_64 = (uint64_t)v14;
                }
            } else {
                v18 = v8->f0x10_64 + 24;
                if (*(uint8_t *)v18 != 0) {
                    v19 = (struct s_145f0c0b0_0 *)a1->f0x10_64;
                    if (v7 == v19) {
                        v20 = (struct s_145f0c0b0_0 *)v19->f0x0_64;
                        a1->f0x10_64 = (uint64_t)v20;
                        if (v20->f0x19_8 == 0) {
                            v20->f0x8_64 = (uint64_t)a1;
                            v8 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                        }
                        v19->f0x8_64 = (uint64_t)v8;
                        if (v5->f0x0_64 == (uint64_t)a1) {
                            v21 = v5;
                        } else {
                            v22 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                            v21 = (void *)v22 + ((uint32_t)(v22->f0x0_64 != (uint64_t)a1) << 4);
                        }
                        v21->f0x0_64 = (uint64_t)v19;
                        v19->f0x0_64 = (uint64_t)a1;
                        a1->f0x8_64 = (uint64_t)v19;
                        v8 = (struct s_145f0c0b0_0 *)v19->f0x8_64;
                        v9 = (struct s_145f0c0b0_0 *)v8->f0x0_64;
                        v7 = a1;
                        a1 = v19;
                    }
                    a1->f0x18_8 = 1;
                    v8->f0x18_8 = 0;
                    v23 = (struct s_145f0c0b0_0 *)v9->f0x10_64;
                    v8->f0x0_64 = (uint64_t)v23;
                    if (v23->f0x19_8 == 0) {
                        v23->f0x8_64 = (uint64_t)v8;
                    }
                    v24 = (struct s_145f0c0b0_0 *)v8->f0x8_64;
                    v9->f0x8_64 = (uint64_t)v24;
                    if (v5->f0x0_64 == (uint64_t)v8) {
                        v25 = v5;
                    } else {
                        v25 = v24->f0x10_64 != (uint64_t)v8 ? v24 : (void *)v24 + 16;
                    }
                    v25->f0x0_64 = (uint64_t)v9;
                    v9->f0x10_64 = (uint64_t)v8;
                    v8->f0x8_64 = (uint64_t)v9;
                } else {
                    *(uint8_t *)v6 = 1;
                    *(uint8_t *)v18 = 1;
                    v8->f0x18_8 = 0;
                    v7 = v8;
                }
            }
            a1 = (struct s_145f0c0b0_0 *)v7->f0x8_64;
            if (a1->f0x18_8 != 0) break;
            v6 = (void *)a1 + 24;
        }
        v2 = *(ptr_u *)(v1 + 8);
    }
    v2->f0x18_8 = 1;
    return a3;
}
