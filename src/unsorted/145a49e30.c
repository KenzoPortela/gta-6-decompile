#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a49e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1412cc170.h"
#include "unsorted/141cc7a70.h"
#include "unsorted/141cec890.h"
#include "unsorted/143eaf350.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f68b80.h"

void sub_145a49e30(struct s_145a49e30_0 *a1, struct s_145a49e30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v14, v17, v20, v22;
    struct s_145a49e30_32 *v2;
    uint64_t v6, v16, v18;
    uint8_t v7;
    struct s_145a49e30_35 *v9;
    void *v12;
    struct s_145a49e30_37 *v13;
    struct s_145a49e30_33 *v15;
    struct s_145a49e30_34 *v19;
    struct s_145a49e30_36 *v21;
    uint8_t local_f8[44];
    uint32_t local_cc;
    uint8_t local_c8[8];

    a1->f0x0_8 = 255;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_145a49e30_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = v2->f0x5ca4_32;
        if (v5 != 0) {
            v6 = 0;
            v4 = 0;
            v7 = 0;
            do {
                v8 = *(uint32_u *)((void *)v2 + v6 + 0x5ca8);
                if (v8 == 0x1ffff) goto continue_b17;
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) goto continue_b17;
                if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b17;
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) goto continue_b17;
                v13 = (struct s_145a49e30_37 *)sub_144f68b80(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
                if (v13 != NULL) {
                    v14 = v13->f0x5f28_32;
                    sub_140019da0(v13->f0xcc00_32, &local_cc);
                    v7 = (uint8_t)sub_141cc7a70(v13, local_cc, 1, 1);
                    v4 = v14 > v4 ? v14 : v4;
                }
            continue_b17:
                v6 = v6 + 4;
            } while ((uint64_t)v5 << 2 != v6);
            v3 = a2->f0x9c_32;
        } else {
            v4 = 0;
            v7 = 0;
            v3 = v1;
        }
        a1->f0x4_32 = v4;
        a1->f0x8_8 = v7;
    }
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    v15 = (struct s_145a49e30_33 *)sub_144dd7510(v3);
    if (v15 == NULL) {
        return;
    }
    v16 = sub_144eb3780(v15->f0x9c_32);
    if (v16 == 0) {
        return;
    }
    *(uint64_u *)local_c8 = 16;
    sub_141cec890(v16 + 64, local_c8, 0, 0);
    v17 = *(uint32_u *)&local_c8[4];
    if (v17 == 0) {
        a1->f0x4_32 = v4;
        return;
    }
    v18 = 0;
    do {
        v19 = *(ptr_u *)(local_f8 + (v18 << 3) + 56);
        if ((((void *)v19 == a2) | (v19 == NULL)) != 0) goto continue_b9;
        v20 = v19->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v20) == 0) goto continue_b9;
        if (sub_144dd7510(v20) != (uint64_t)v15) goto continue_b9;
        v21 = (struct s_145a49e30_36 *)sub_144f68b80(v20);
        if (v21 != NULL) {
            v22 = v21->f0x5f28_32;
            v4 = v22 > v4 ? v22 : v4;
        }
    continue_b9:
        v18 = v18 + 1;
    } while (v17 != v18);
    a1->f0x4_32 = v4;
    return;
}
