#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141533080.h"
#include "unsorted/140350170.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140c63c80.h"
#include "unsorted/145162130.h"

int8_t sub_141533080(struct s_141533080_0 *a1)
{
    struct s_141533080_32 *v1, *v3, *v4;
    uint64_t v2, v7;
    uint32_t v5;
    void *v6;
    struct s_141533080_33 *v8;
    uint8_t v9, v10;
    uint8_t local_10[16];

    v1 = (struct s_141533080_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == NULL) {
        return 1;
    }
    v3 = (struct s_141533080_32 *)sub_140350170(local_10);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_141533080_32 *)sub_145162130(v3->f0x9c_32);
    if (v4 == NULL) {
        return 1;
    }
    v5 = v4->f0x3c_32;
    v6 = (void *)v4->f0x40_64;
    if (v5 != 0) {
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v6 + v7);
            v9 = v8->f0x10d_8;
            v10 = v9;
            if ((v9 & 1) != 0) {
                return v10 & 1;
            }
            if (((uint64_t)v5 << 3) - 8 == v7) {
                return v10 & 1;
            }
            v7 = v7 + 8;
        }
    }
    return 0 & 1;
}
