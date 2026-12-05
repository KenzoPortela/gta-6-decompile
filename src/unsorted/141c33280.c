#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c33280.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140229980.h"
#include "unsorted/14332e730.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e68150.h"
#include "unsorted/145eda6a0.h"

void sub_141c33280(struct s_141c33280_0 *a1)
{
    struct s_141c33280_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v14, v16;
    struct s_141c33280_36 *v3;
    void *v5, *v6;
    uint64_t v7, v13;
    struct s_141c33280_37 *v9;
    struct s_141c33280_33 *v11;
    struct s_141c33280_34 *v15;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141c33280_32 *)sub_144db6340(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x140_32;
        if (v2 != 0) {
            v3 = (struct s_141c33280_36 *)sub_145eda6a0();
            v4 = v3->f0x4_32;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14ab83ec0;
                if (v5 != NULL) {
                    v6 = (void *)v3->f0x8_64;
                    v7 = 0;
                    do {
                        v8 = *(uint32_u *)(v6 + v7);
                        if (v8 == 0) goto continue_141c33388;
                        v9 = *(ptr_u *)(v5 + v8 + 16);
                        if (v9 == NULL || v9->f0x8_32 != v2) goto continue_141c33388;
                        v10 = v9->f0xc_32;
                        if (v10 == 0) goto L_b3;
                        sub_14332fdd0(a1, v10);
                        goto L_b3;
                    continue_141c33388:
                        v7 = v7 + 4;
                    } while ((uint64_t)v4 << 2 != v7);
                }
            }
        }
    }
L_b3:
    v11 = (struct s_141c33280_33 *)sub_144e68150(a1->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x304_32;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    v14 = v12;
    do {
        v15 = *(ptr_u *)(v11->f0x308_64 + (v13 << 3));
        if (v15 == NULL) goto continue_b9;
        v16 = *(uint32_u *)(v15->f0x10_64 + 16);
        sub_140019da0(v16, &local_3c);
        if (local_3c != 0) {
            sub_140019da0(v16, &local_40);
            sub_14332fdd0(a1, local_40);
            v14 = v11->f0x304_32;
        }
    continue_b9:
        v13 = v13 + 1;
    } while (v13 < v14);
    return;
}
