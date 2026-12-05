#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb75a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14027f120.h"
#include "unsorted/14205f7b0.h"
#include "unsorted/1442fed70.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145d96750.h"

void sub_141cb75a0(struct class_1465c89f0 *a1)
{
    struct s_141cb75a0_32 *v1, *v9;
    uint64_t v2, v3, v7, v13, v17;
    struct s_141cb75a0_34 *v4, *v10;
    uint32_t v5, v11, v15, v16;
    void *v6, *v8, *v12, *v14;
    uint32_t local_4c;

    v1 = (struct s_141cb75a0_32 *)a1->f0x10_64;
    v2 = sub_144db7a60(v1) + 156;
    v3 = sub_144e6ea40(*(uint32_u *)v2);
    if (((v1 == NULL) | (v3 == 0)) != 0) {
        return;
    }
    v4 = (struct s_141cb75a0_34 *)v1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v8, 0)(v8, 0x5c496c1e)   == 0) goto continue_b6;
                v9 = (struct s_141cb75a0_32 *)a1->f0x10_64;
                if (v9 == NULL) {
                    return;
                }
                v10 = (struct s_141cb75a0_34 *)v9->f0x20_64;
                for (;;) {
                    v11 = v10->f0xc_32;
                    if (v11 != 0) {
                        v12 = (void *)v10->f0x10_64;
                        v13 = 0;
                        do {
                            v14 = *(ptr_u *)(v12 + v13);
                            if (v14 == NULL) goto continue_b15;
                            if ((uint8_t)VCALL(v14, 0)(v14, 0x1da56761)   == 0) goto continue_b15;
                            local_4c = 0;
                            sub_14027f120(sub_144e6e9f0(v3), 0x31fbb4b30, &local_4c);
                            v15 = local_4c;
                            v16 = *(uint32_u *)v2;
                            v17 = sub_14205f7b0(v16, 1, v15);
                            if ((uint8_t)v17 == 0) {
                                if ((uint8_t)sub_145d97240(v16, v15) == 0) {
                                    return;
                                }
                                v17 = (uint32_t)v17;
                            }
                            sub_1442fed70(a1, (uint8_t)v17, v15);
                            return;
                        continue_b15:
                            v13 = v13 + 8;
                        } while ((uint64_t)v11 << 3 != v13);
                    }
                    v10 = (struct s_141cb75a0_34 *)v10->f0x28_64;
                    if (v10 == NULL) {
                        return;
                    }
                }
            continue_b6:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        }
        v4 = (struct s_141cb75a0_34 *)v4->f0x28_64;
        if (v4 == NULL) break;
    }
    return;
}
