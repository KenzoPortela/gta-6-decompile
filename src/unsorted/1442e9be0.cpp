#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e9be0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/142bf4660.h"
#include "unsorted/1442e9b50.h"
#include "unsorted/144f96a30.h"

int8_t class_1465caf50::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442e9be0_32 *v1;
    struct s_1442e9be0_33 *v2;
    struct s_1442e9be0_34 *v3;
    uint32_t v4, v11;
    void *v5, *v7, *v12;
    uint64_t v6, v8, v13;
    struct s_1442e9be0_35 *v9;
    struct s_1442e9be0_36 *v10;

    v1 = (struct s_1442e9be0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e9be0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442e9be0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(((char *)(v5)) + v6);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) {
                            v8 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(v7)) + 32)));
                            return (uint8_t)v8 == this->f0x10_8;
                        }
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442e9be0_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v9 = (struct s_1442e9be0_35 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1442e9be0_36 *)v9->f0x20_64;
    for (;;) {
        v11 = v10->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x10_64;
            v13 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v12)) + v13);
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) {
                        v8 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(v7)) + 32)));
                        return (uint8_t)v8 == this->f0x10_8;
                    }
                }
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        }
        v10 = (struct s_1442e9be0_36 *)v10->f0x28_64;
        if (v10 == NULL) {
            return 0;
        }
    }
}
