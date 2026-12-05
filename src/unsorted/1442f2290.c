#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f2290.h"

uint64_t sub_1442f2290(struct s_1442f2290_0 *a1, struct s_1442f2290_1 *a2)
{
    struct s_1442f2290_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5, *v8;
    uint64_t v4, v9;
    struct s_1442f2290_33 *v6;

    if (a2 != NULL) {
        v1 = (struct s_1442f2290_32 *)a2->f0x20_64;
        for (;;) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x10_64;
                v4 = 0;
                do {
                    v5 = *(ptr_u *)(v3 + v4);
                    if (v5 != NULL) {
                        if ((uint8_t)VCALL(v5, 0)(v5, 0x8d3c5cab)   != 0) {
                            return (uint64_t)v5;
                        }
                    }
                    v4 = v4 + 8;
                } while ((uint64_t)v2 << 3 != v4);
            }
            v1 = (struct s_1442f2290_32 *)v1->f0x28_64;
            if (v1 == NULL) {
                return 0;
            }
        }
    }
    if (a1 != NULL) {
        v6 = (struct s_1442f2290_33 *)a1->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v9);
                    if (v5 != NULL) {
                        if ((uint8_t)VCALL(v5, 0)(v5, 0x8d3c5cab)   != 0) {
                            return (uint64_t)v5;
                        }
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_1442f2290_33 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    }
    return 0;
}
