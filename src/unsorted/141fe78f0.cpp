#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe78f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d40.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140302820.h"
#include "unsorted/1404b3d50.h"
#include "unsorted/1404be590.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144de6250.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/14532b190.h"

int8_t class_1463a3670::vf4(struct s_1404bed30_32 *a2)
{
    struct s_141fe78f0_32 *v1;
    void *v2, *v21;
    struct s_141fe78f0_33 *v3, *v11, *v19;
    struct s_141fe78f0_34 *v4;
    struct s_141fe78f0_35 *v5;
    uint32_t v6, v10, v18, v20;
    struct s_141fe78f0_36 *v7;
    uint64_t v8, v9, v13, v14, v15, v17, v23;
    struct s_144db9200_0 *v12, *v22;
    struct s_141fe78f0_37 *v16;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_141fe78f0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0xc8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140163360_0 *)(*(ptr_u *)v2));
    v4 = (struct s_141fe78f0_34 *)v3->f0x10_64;
    v5 = (struct s_141fe78f0_35 *)sub_1405e63c0(v4->f0x8_32, ((void *)(v4->f0x10_64)), this->f0x14_32);
    if (v5 == NULL) {
        return 0;
    }
    sub_1405e6610(v3, &local_44, ((char *)((void *)this)) + 28, ((char *)((void *)this)) + 24);
    v6 = local_44;
    v7 = (struct s_141fe78f0_36 *)sub_144e63d10(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x688_64;
        v9 = ((uint64_t)(sub_1450021b0(v8)));
        if (v9 != 0) {
            v10 = v5->f0x4_32;
            if (v10 != 0) {
                v11 = ((struct s_140163360_0 *)(*(ptr_u *)v2));
                v12 = (struct s_144db9200_0 *)v5->f0x8_64;
                local_60 = v9;
                v13 = v11->f0x20_64;
                local_64 = v11->f0x18_32;
                local_58 = v13;
                v14 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
                for (;;) {
                    v15 = ((uint64_t)(sub_14532b9f0(local_64, ((void *)(local_58)), v12)));
                    if (v15 == local_60) break;
                    if (v14 == 48) goto L_b5;
                    v12 = ((struct s_140008d40_0 *)(((char *)((void *)v12)) + 48));
                    v14 = v14 - 48;
                }
                if (v6 == 0) {
                    return 1;
                }
                sub_140302820(&local_48, v8);
                if (local_48 == v6) {
                    return 1;
                }
            }
        }
    }
L_b5:
    if (this->f0x20_8 != 1) {
        return 0;
    }
    v16 = (struct s_141fe78f0_37 *)sub_144de6250(v1->f0x9c_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x10_64;
    if (v17 == 0) {
        return 0;
    }
    v18 = v5->f0x4_32;
    if (v18 == 0) {
        return 0;
    }
    v19 = ((struct s_140163360_0 *)(*(ptr_u *)v2));
    v20 = v19->f0x18_32;
    v21 = (void *)v19->f0x20_64;
    v22 = (struct s_144db9200_0 *)v5->f0x8_64;
    v23 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5);
    for (;;) {
        v15 = ((uint64_t)(sub_14532b9f0(v20, v21, v22)));
        if (v15 == v17) break;
        if (v23 == 48) {
            return 0;
        }
        v22 = ((struct s_140008d40_0 *)(((char *)((void *)v22)) + 48));
        v23 = v23 - 48;
    }
    if (v6 == 0) {
        return 1;
    }
    sub_140302820(&local_4c, v16->f0xa0_64);
    if (local_4c == v6) {
        return 1;
    }
    return 0;
}
