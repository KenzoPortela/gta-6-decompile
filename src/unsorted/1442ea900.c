#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ea900.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d5cf0__vf4(uint64_t a1, struct s_1442ea900_1 *a2)
{
    struct s_1442ea900_32 *v1;
    struct s_1442ea900_33 *v2;
    struct s_1442ea900_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v12;
    struct s_1442ea900_35 *v7;
    struct s_1442ea900_36 *v8;
    struct s_1442ea900_37 *v9;

    v1 = (struct s_1442ea900_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ea900_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442ea900_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v6);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x8d3c5cab)   != 0) {
                            return sub_1442c5290(v7);
                        }
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442ea900_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v8 = (struct s_1442ea900_36 *)v1->f0x10_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1442ea900_37 *)v8->f0x20_64;
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x10_64;
        v12 = 0;
        do {
            v7 = *(ptr_u *)(v11 + v12);
            if (v7 != NULL) {
                if ((uint8_t)VCALL(v7, 0)(v7, 0x8d3c5cab)   != 0) {
                    return sub_1442c5290(v7);
                }
            }
            v12 = v12 + 8;
        } while ((uint64_t)v10 << 3 != v12);
    continue_b17:
        v9 = (struct s_1442ea900_37 *)v9->f0x28_64;
    } while (v9 != NULL);
    return 0;
}
