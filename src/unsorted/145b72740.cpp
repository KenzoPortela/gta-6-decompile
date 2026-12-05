#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b72740.h"
#include "unsorted/14056e730.h"

void class_1463a0480::vf20()
{
    sub_145b72750(((struct s_14056f380_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_145b72750(struct s_145b72750_0 *a1)
{
    int32_t v1, v6, v7;
    void *v2, *v5, *v8;
    uint64_t v3;
    struct s_145b72750_32 *v4;
    int64_t v9;

    v1 = a1->f0x38_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_145b72750_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        v5 = (void *)v4->f0x8_64;
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 1)(v5, 0)   == 0) {
                VCALL(v5, 14)(v5);
            }
        }
        v4 = (struct s_145b72750_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            v6 = a1->f0x38_32;
            v7 = v3 + 1;
            if (v7 < v6) {
                v8 = (void *)a1->f0x30_64;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v4 = ((struct s_145b72750_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                    if (v4 != NULL) break;
                    if (v9 < v6) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v9 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}
