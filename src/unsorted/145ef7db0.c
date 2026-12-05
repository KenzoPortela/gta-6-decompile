#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef7db0.h"
#include "unsorted/140779280.h"

struct s_145ef7db0_0 *sub_145ef7db0(struct s_145ef7db0_0 *a1, uint32_t a2, struct s_145ef7db0_0 *a3)
{
    void *v1, *v3, *v4, *v7;
    struct s_145ef7db0_0 *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24;
    uint64_t v10;

    *(uint64_u *)&g_1492515f8 = *(uint64_u *)&g_1492515f8 + 1;
    v1 = *(ptr_u *)&g_1492515f0;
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
        v6 = a3;
        v7 = (void *)a1 + 24;
        do {
            v8 = (struct s_145ef7db0_0 *)a1->f0x8_64;
            v9 = (struct s_145ef7db0_0 *)v8->f0x0_64;
            if (a1 == v9) {
                v10 = v8->f0x10_64 + 24;
                if (*(uint8_t *)v10 == 0) {
                    *(uint8_t *)v7 = 1;
                    *(uint8_t *)v10 = 1;
                    v8->f0x18_8 = 0;
                    v6 = v8;
                    goto continue_b15;
                }
                v11 = (struct s_145ef7db0_0 *)a1->f0x10_64;
                if (v6 == v11) {
                    v12 = (struct s_145ef7db0_0 *)v11->f0x0_64;
                    a1->f0x10_64 = (uint64_t)v12;
                    if (v12->f0x19_8 == 0) {
                        v12->f0x8_64 = (uint64_t)a1;
                        v8 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                    }
                    v11->f0x8_64 = (uint64_t)v8;
                    if (v5->f0x0_64 == (uint64_t)a1) {
                        v13 = v5;
                    } else {
                        v14 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                        v13 = (void *)v14 + ((uint32_t)(v14->f0x0_64 != (uint64_t)a1) << 4);
                    }
                    v13->f0x0_64 = (uint64_t)v11;
                    v11->f0x0_64 = (uint64_t)a1;
                    a1->f0x8_64 = (uint64_t)v11;
                    v8 = (struct s_145ef7db0_0 *)v11->f0x8_64;
                    v9 = (struct s_145ef7db0_0 *)v8->f0x0_64;
                    v6 = a1;
                    a1 = v11;
                }
                a1->f0x18_8 = 1;
                v8->f0x18_8 = 0;
                v15 = (struct s_145ef7db0_0 *)v9->f0x10_64;
                v8->f0x0_64 = (uint64_t)v15;
                if (v15->f0x19_8 == 0) {
                    v15->f0x8_64 = (uint64_t)v8;
                }
                v16 = (struct s_145ef7db0_0 *)v8->f0x8_64;
                v9->f0x8_64 = (uint64_t)v16;
                if (v5->f0x0_64 == (uint64_t)v8) {
                    v17 = v5;
                } else {
                    v17 = v16->f0x10_64 != (uint64_t)v8 ? v16 : (void *)v16 + 16;
                }
                v17->f0x0_64 = (uint64_t)v9;
                v9->f0x10_64 = (uint64_t)v8;
            } else {
                if (v9->f0x18_8 == 0) {
                    *(uint8_t *)v7 = 1;
                    v9->f0x18_8 = 1;
                    v8->f0x18_8 = 0;
                    v6 = v8;
                    goto continue_b15;
                }
                v18 = (struct s_145ef7db0_0 *)a1->f0x0_64;
                if (v6 == v18) {
                    v19 = (struct s_145ef7db0_0 *)v18->f0x10_64;
                    a1->f0x0_64 = (uint64_t)v19;
                    if (v19->f0x19_8 == 0) {
                        v19->f0x8_64 = (uint64_t)a1;
                        v8 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                    }
                    v18->f0x8_64 = (uint64_t)v8;
                    if (v5->f0x0_64 == (uint64_t)a1) {
                        v20 = v5;
                    } else {
                        v21 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                        v20 = v21->f0x10_64 != (uint64_t)a1 ? v21 : (void *)v21 + 16;
                    }
                    v20->f0x0_64 = (uint64_t)v18;
                    v18->f0x10_64 = (uint64_t)a1;
                    a1->f0x8_64 = (uint64_t)v18;
                    v8 = (struct s_145ef7db0_0 *)v18->f0x8_64;
                    v6 = a1;
                    a1 = v18;
                }
                a1->f0x18_8 = 1;
                v8->f0x18_8 = 0;
                v9 = (struct s_145ef7db0_0 *)v8->f0x10_64;
                v22 = (struct s_145ef7db0_0 *)v9->f0x0_64;
                v8->f0x10_64 = (uint64_t)v22;
                if (v22->f0x19_8 == 0) {
                    v22->f0x8_64 = (uint64_t)v8;
                }
                v23 = (struct s_145ef7db0_0 *)v8->f0x8_64;
                v9->f0x8_64 = (uint64_t)v23;
                if (v5->f0x0_64 != (uint64_t)v8) {
                    v24 = (void *)v23 + ((uint32_t)(v23->f0x0_64 != (uint64_t)v8) << 4);
                } else {
                    v24 = v5;
                }
                v24->f0x0_64 = (uint64_t)v9;
                v9->f0x0_64 = (uint64_t)v8;
            }
            v8->f0x8_64 = (uint64_t)v9;
        continue_b15:
            a1 = (struct s_145ef7db0_0 *)v6->f0x8_64;
            v7 = (void *)a1 + 24;
        } while (a1->f0x18_8 == 0);
        v2 = *(ptr_u *)(v1 + 8);
    }
    v2->f0x18_8 = 1;
    return a3;
}
