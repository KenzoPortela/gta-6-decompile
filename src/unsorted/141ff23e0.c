#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff23e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/145088850.h"

int8_t sub_141ff23e0(struct s_141ff23e0_0 *a1, struct s_141ff23e0_1 *a2)
{
    uint64_t v1, v5, v7, v8;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v6, *v9;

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
                if ((uint8_t)VCALL(v6, 0)(v6, 0x287804cb)   == 0) goto continue_b6;
                if (a1->f0x0_32 != 0) {
                    v7 = VCALL(v6, 9)(v6);
                    v8 = (uint32_t)v7 == a1->f0x0_32 ? (uint64_t)v6 : 0;
                    *(uint64_u *)a1->f0x8_64 = v8;
                    v9 = (void *)a1->f0x8_64;
                    return *(uint64_u *)v9 == 0;
                }
                *(ptr_u *)a1->f0x8_64 = v6;
                return 0;
            continue_b6:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b7:
            a2 = (struct s_141ff23e0_1 *)a2->f0x28_64;
        } while (a2 != NULL);
        v8 = 0;
        *(uint64_u *)a1->f0x8_64 = v8;
        v9 = (void *)a1->f0x8_64;
        v2 = *(uint64_u *)v9 == 0;
    }
    return v2;
}
