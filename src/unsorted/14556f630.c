#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556f630.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140299fc0.h"
#include "unsorted/145088850.h"

int8_t sub_14556f630(struct s_14556f630_0 *a1, struct s_14556f630_1 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3, v7;
    void *v4, *v9;
    struct s_14556f630_32 *v6, *v8;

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
                if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   == 0) goto continue_b6;
                v7 = a1->f0x0_32;
                if (v7 == 0) {
                    *(ptr_u *)a1->f0x8_64 = v6;
                    return 0;
                }
                v8 = v6->f0x2c_32 == v7 ? v6 : NULL;
                *(ptr_u *)a1->f0x8_64 = v8;
                v9 = (void *)a1->f0x8_64;
                return *(uint64_u *)v9 == 0;
            continue_b6:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b7:
            a2 = (struct s_14556f630_1 *)a2->f0x28_64;
        } while (a2 != NULL);
        v8 = NULL;
        *(ptr_u *)a1->f0x8_64 = v8;
        v9 = (void *)a1->f0x8_64;
        v2 = *(uint64_u *)v9 == 0;
    }
    return v2;
}
