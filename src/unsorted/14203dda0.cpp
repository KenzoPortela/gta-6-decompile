#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203dda0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140d2b690.h"
#include "unsorted/141cc16c0.h"
#include "unsorted/144e6d7e0.h"

void class_14647be90::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203dda0_32 *v1;
    uint64_t v2, v7, v10, v13, v16, v19, v22, v26, v28;
    struct s_14017c310_0 *v3;
    int32_t v4;
    uint16_t v5, v8, v11, v14, v17, v20, v24;
    struct s_14203dda0_38 *v6;
    struct s_14203dda0_39 *v9;
    struct s_14203dda0_40 *v12;
    struct s_14203dda0_35 *v15;
    struct s_14203dda0_37 *v18;
    struct s_14203dda0_33 *v21;
    void *v23;
    struct s_14203dda0_36 *v25;
    struct s_14203dda0_34 *v27;

    v1 = (struct s_14203dda0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = this->f0x10_32;
    if (v4 < 918680079) {
        if (v4 == -1076818914) {
            v5 = this->f0x20_16;
            if (v5 == 0) {
                return;
            }
            v6 = (struct s_14203dda0_38 *)(this->f0x18_64 + 4);
            v7 = (uint64_t)((uint32_t)v5 << 2) * 3;
            do {
                sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v6)) - 4) | 0x500000000, v6, v6->f0x4_16);
                v6 = ((struct s_14000cce0_39 *)(((char *)((void *)v6)) + 12));
                v7 = v7 - 12;
            } while (v7 != 0);
            return;
        }
        if (v4 == -610786702) {
            v8 = this->f0x20_16;
            if (v8 == 0) {
                return;
            }
            v9 = (struct s_14203dda0_39 *)(this->f0x18_64 + 4);
            v10 = (uint64_t)((uint32_t)v8 << 2) * 3;
            do {
                sub_140d2b690((uint64_t)*(uint32_u *)(((char *)((void *)v9)) - 4) | 0x400000000, v9, v9->f0x4_16);
                v9 = ((struct s_14000cce0_39 *)(((char *)((void *)v9)) + 12));
                v10 = v10 - 12;
            } while (v10 != 0);
            return;
        }
        if (v4 == -408367631) {
            v11 = this->f0x20_16;
            if (v11 == 0) {
                return;
            }
            v12 = (struct s_14203dda0_40 *)(this->f0x18_64 + 4);
            v13 = (uint64_t)((uint32_t)v11 << 2) * 3;
            do {
                sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v12)) - 4) | 0x200000000, v12, v12->f0x4_16);
                v12 = ((struct s_14000cce0_39 *)(((char *)((void *)v12)) + 12));
                v13 = v13 - 12;
            } while (v13 != 0);
            return;
        }
    } else {
        if (v4 == 918680079) {
            v14 = this->f0x20_16;
            if (v14 == 0) {
                return;
            }
            v15 = (struct s_14203dda0_35 *)(this->f0x18_64 + 4);
            v16 = (uint64_t)((uint32_t)v14 << 2) * 3;
            for (;;) {
                sub_14017c310(v3, *(uint32_u *)(((char *)((void *)v15)) - 4), v15, v15->f0x4_16);
                if (v16 == 12) {
                    return;
                }
                v15 = ((struct s_14000cce0_39 *)(((char *)((void *)v15)) + 12));
                v16 = v16 - 12;
            }
        }
        if (v4 == 2005278622) {
            v17 = this->f0x20_16;
            if (v17 == 0) {
                return;
            }
            v18 = (struct s_14203dda0_37 *)(this->f0x18_64 + 4);
            v19 = (uint64_t)((uint32_t)v17 << 2) * 3;
            do {
                sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v18)) - 4) | 0x600000000, v18, v18->f0x4_16);
                v18 = ((struct s_14000cce0_39 *)(((char *)((void *)v18)) + 12));
                v19 = v19 - 12;
            } while (v19 != 0);
            return;
        }
        if (v4 == 1176408751) {
            v20 = this->f0x20_16;
            if (v20 == 0) {
                return;
            }
            v21 = (struct s_14203dda0_33 *)(this->f0x18_64 + 4);
            v22 = (uint64_t)((uint32_t)v20 << 2) * 3;
            do {
                sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v21)) - 4) | 0x100000000, v21, v21->f0x4_16);
                v21 = ((struct s_14000cce0_39 *)(((char *)((void *)v21)) + 12));
                v22 = v22 - 12;
            } while (v22 != 0);
            return;
        }
    }
    v23 = (void *)this->f0x18_64;
    v24 = this->f0x20_16;
    if (v4 == 1558773785) {
        if (v24 != 0) {
            v25 = ((struct s_14000cce0_39 *)(((char *)(v23)) + 4));
            v26 = (uint64_t)((uint32_t)v24 << 2) * 3;
            do {
                sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v25)) - 4) | 0x700000000, v25, v25->f0x4_16);
                v25 = ((struct s_14000cce0_39 *)(((char *)((void *)v25)) + 12));
                v26 = v26 - 12;
            } while (v26 != 0);
        }
    } else if (v24 != 0) {
        v27 = ((struct s_14000cce0_39 *)(((char *)(v23)) + 4));
        v28 = (uint64_t)((uint32_t)v24 << 2) * 3;
        do {
            sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v27)) - 4) | 0x300000000, v27, v27->f0x4_16);
            v27 = ((struct s_14000cce0_39 *)(((char *)((void *)v27)) + 12));
            v28 = v28 - 12;
        } while (v28 != 0);
    }
    return;
}
