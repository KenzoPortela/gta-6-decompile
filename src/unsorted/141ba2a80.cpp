#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba2a80.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/141b36ab0.h"
#include "unsorted/141ba2b30.h"
#include "unsorted/144f96a30.h"

int32_t class_1465c6f60::vf4(struct s_14002dec0_36 *a2)
{
    struct s_141ba2a80_32 *v1;
    struct s_141ba2a80_33 *v2;
    struct s_141ba2a80_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    struct s_141ba2a80_35 *v7;
    struct s_141ba2a80_36 *v8;

    v1 = (struct s_141ba2a80_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141ba2a80_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_141ba2a80_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_14029af50_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x23416dd)   != 0) {
                        return sub_1406d3bd0(v7->f0x2c_32, this->f0x10_32);
                    }
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_141ba2a80_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v8 = (struct s_141ba2a80_36 *)v1->f0x10_64;
    if (v8 == NULL) {
        return 0;
    }
    v7 = (struct s_141ba2a80_35 *)sub_141ba2b30(((struct s_141ba2b30_0 *)(v8->f0x20_64)));
    if (v7 == NULL) {
        return 0;
    }
    return sub_1406d3bd0(v7->f0x2c_32, this->f0x10_32);
}
