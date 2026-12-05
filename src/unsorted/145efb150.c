#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efb150.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140f601f0.h"
#include "unsorted/143bf40e0.h"
#include "unsorted/144de6250.h"

void sub_145efb150(struct s_145efb150_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145efb150_32 *v5;
    struct s_145efb150_33 *v6;
    struct s_145efb150_34 *v7;
    struct s_145efb150_36 *v8, *v9, *v10;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = (struct s_145efb150_33 *)v5->f0xf8_64;
        if (v6 != NULL) {
            v7 = (struct s_145efb150_34 *)sub_144de6250(v6->f0x9c_32);
            if (v7 != NULL && v7->f0x10_64 == v3) {
                if ((uint8_t)a2 == 0) {
                    if ((v6->f0x34_8 & 1) == 0) {
                        v8 = (struct s_145efb150_36 *)v6->f0x38_64;
                        if (v8 != NULL) {
                            v8->f0x19_8 = v8->f0x19_8 | 0x10;
                        }
                    }
                } else if (*(uint8_t *)(sub_140f601f0(v5->f0x70_8) + 229) != 1) {
                    if ((v6->f0x34_8 & 1) != 0) {
                        v9 = (struct s_145efb150_36 *)v6->f0x38_64;
                        if (v9 != NULL) {
                            v9->f0x19_8 = v9->f0x19_8 & 0xef;
                        }
                    }
                } else {
                    v10 = (struct s_145efb150_36 *)v6->f0x38_64;
                    if (v10 != NULL) {
                        v10->f0x19_8 = v10->f0x19_8 | 0x10;
                    }
                    VCALL(v6, 60)(v6, 4, 0, 0);
                }
            }
        }
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) break;
        a2 = (uint32_t)a2;
    }
    return;
}
