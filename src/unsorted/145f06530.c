#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f06530.h"

void *sub_145f06530(struct s_145f06530_0 *a1, struct s_145f06530_1 *a2)
{
    void *v1, *v4, *v8;
    struct s_145f06530_33 *v2;
    uint32_t v3, v7;
    uint64_t v5, v9;
    struct s_145f06530_32 *v6;

    if (a2 == NULL) {
        if (a1 == NULL) {
            v1 = NULL;
        } else {
            v2 = (struct s_145f06530_33 *)a1->f0x20_64;
            do {
                v3 = v2->f0xc_32;
                if (v3 == 0) goto continue_b14;
                v4 = (void *)v2->f0x10_64;
                v5 = 0;
                do {
                    v1 = *(ptr_u *)(v4 + v5);
                    if (v1 != NULL) {
                        if ((uint8_t)VCALL(v1, 0)(v1, 0xb29ebe07)   != 0) {
                            return v1;
                        }
                    }
                    v5 = v5 + 8;
                } while ((uint64_t)v3 << 3 != v5);
            continue_b14:
                v2 = (struct s_145f06530_33 *)v2->f0x28_64;
            } while (v2 != NULL);
            v1 = NULL;
        }
    } else {
        v6 = (struct s_145f06530_32 *)a2->f0x20_64;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b17;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v1 = *(ptr_u *)(v8 + v9);
                if (v1 != NULL) {
                    if ((uint8_t)VCALL(v1, 0)(v1, 0xb29ebe07)   != 0) {
                        return v1;
                    }
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b17:
            v6 = (struct s_145f06530_32 *)v6->f0x28_64;
        } while (v6 != NULL);
        v1 = NULL;
    }
    return v1;
}
