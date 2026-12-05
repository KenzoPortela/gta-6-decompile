#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556f6e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140068c00.h"
#include "unsorted/145088850.h"

int8_t sub_14556f6e0(struct s_14556f6e0_0 *a1, struct s_14556f6e0_1 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3, v7, v9;
    void *v4, *v11;
    struct s_14556f6e0_32 *v6, *v10;
    struct s_14556f6e0_33 *v8;

    v1 = sub_1450903f0(a2->f0x34_32);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        do {
            v3 = a2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)a2->f0x10_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5);
                if (v6 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x8d3c5cab)   == 0) goto continue_b6;
                v7 = a1->f0x0_32;
                if (v7 == 0) {
                    *(ptr_u *)a1->f0x8_64 = v6;
                    return 0;
                }
                v8 = (struct s_14556f6e0_33 *)v6->f0x20_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0x2c_32;
                }
                v10 = v9 == v7 ? v6 : NULL;
                *(ptr_u *)a1->f0x8_64 = v10;
                v11 = (void *)a1->f0x8_64;
                return *(uint64_u *)v11 == 0;
            continue_b6:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b7:
            a2 = (struct s_14556f6e0_1 *)a2->f0x28_64;
        } while (a2 != NULL);
        v10 = NULL;
        *(ptr_u *)a1->f0x8_64 = v10;
        v11 = (void *)a1->f0x8_64;
        v2 = *(uint64_u *)v11 == 0;
    }
    return v2;
}
