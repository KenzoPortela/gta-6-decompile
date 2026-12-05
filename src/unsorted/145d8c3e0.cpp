#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8c3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140369600.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14169c3e0.h"
#include "unsorted/141801700.h"
#include "unsorted/1424b7950.h"
#include "unsorted/1433f09c0.h"
#include "unsorted/1443987f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fbf8e0.h"

int32_t class_1465ef2c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8c3e0_32 *v1;
    struct s_145d8c3e0_33 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v13;
    struct s_145d8c3e0_34 *v6;
    struct s_145d8c3e0_35 *v7;
    struct s_145d8c3e0_36 *v8;
    struct s_145d8c3e0_37 *v9;
    struct s_145d8c3e0_38 *v10;
    uint32_t v11, v12, v15, v16, v18;
    struct s_145d8c3e0_39 *v14;
    uint16_t v17;
    uint32_t local_44;

    v1 = (struct s_145d8c3e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d8c3e0_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = 0;
    do {
        v6 = ((struct s_145d8c3e0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 == NULL) goto continue_b12;
        v7 = (struct s_145d8c3e0_35 *)v6->f0x10_64;
        if (((v6->f0xfc_32 & 8) | (v7->f0x14_32 & 4)) == 0) goto continue_b12;
        v8 = (struct s_145d8c3e0_36 *)sub_1433f09c0(v6->f0x15c_32, ((struct s_140003ab0_36 *)(v6->f0x160_64)));
        if (v8 != NULL) {
            v9 = (struct s_145d8c3e0_37 *)v8->f0x18_64;
            if (v9 != NULL) goto L_b10;
        }
        v10 = (struct s_145d8c3e0_38 *)sub_14169c3e0(v7, v1);
        if (v10 == NULL) goto continue_b12;
        v11 = v10->f0x8_32;
        if (v11 == 0) goto continue_b12;
        v12 = v6->f0xc0_32;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = 0;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = 0;
            } else {
                v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
        sub_141801af0(&local_44, v1, v11, ((void *)(v13)));
        v9 = (struct s_145d8c3e0_37 *)sub_14058c230(local_44);
        if (v9 == NULL) goto continue_b12;
    L_b10:
        v17 = this->f0x20_16;
        v18 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if (v17 == 0) {
            return v18;
        }
        if ((uint8_t)sub_1424b8e40(v9->f0x48_32, ((void *)(this->f0x18_64)), v17) != 0) {
            return v18;
        }
    continue_b12:
        v5 = v5 + 8;
    } while ((uint64_t)((int64_t)v3 << 3) != v5);
    return 0;
}
