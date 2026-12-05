#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556dfe0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140093420.h"
#include "unsorted/142ba9ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

void sub_14556dfe0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint32_t v7, v11, v12;
    uint64_t v8;
    struct s_14556dfe0_32 *v9;
    struct s_14556dfe0_33 *v10;

    if (a1 == NULL) {
        return;
    }
    v1 = a1 + 432;
    do {
        *(uint32_u *)(v1 - 36) = 0;
        v2 = v1 - 32;
        v3 = *(ptr_u *)v2;
        if (((v3 == NULL) | ((uint64_t)v1 - 24 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(v1 - 40) = 8;
        *(uint64_u *)v2 = 0;
        v4 = v1 - 64;
        v5 = *(ptr_u *)v4;
        v6 = v1 - 68;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v5 + v8);
                if (v9 == NULL) goto continue_b7;
                v10 = (struct s_14556dfe0_33 *)v9->f0x18_64;
                v11 = v9->f0x10_32;
                v9->f0x10_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
                if (v10 == NULL) goto continue_b7;
                v12 = v10->f0x10_32;
                v10->f0x10_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            continue_b7:
                v8 = v8 + 8;
            } while ((uint64_t)v7 << 3 != v8);
            v5 = *(ptr_u *)v4;
        }
        *(uint32_u *)v6 = 0;
        if (((v5 == NULL) | ((uint64_t)v1 - 56 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        v1 = v1 - 72;
        *(uint32_u *)v1 = 2;
        *(uint64_u *)v4 = 0;
    } while (v1 != a1);
    if ((uint8_t)sub_144eca830(&g_14a95df18, a1) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), a1); return;
    }
    sub_144eca860(&g_14a95df18, a1); return;
}
