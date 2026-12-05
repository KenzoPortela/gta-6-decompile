#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cfde0.h"
#include "unsorted/140007210.h"
#include "unsorted/14007a980.h"
#include "unsorted/144d9a260.h"

void class_1465f7340::vf2()
{
    uint64_t v1, v3, v5, v13;
    void *v2, *v6, *v12;
    struct s_1420cfde0_32 *v4;
    uint32_t v7, v10, v11, v14, v15;
    int32_t v8;
    int64_t v9;

    v1 = 0;
    v2 = ((char *)((void *)this)) + 48;
    do {
        v3 = (uint64_t)this + 32 + v1 * 40;
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = v4->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            sub_144d9c130(((uint64_t)(v4)));
            *(uint64_u *)v3 = 0;
        }
        v6 = (void *)(v3 + 12);
        v7 = *(uint32_u *)v6;
        v8 = v7 - 1;
        if (v8 <= -1) goto continue_b3;
        v9 = (uint32_t)v8;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = ((char *)(v2)) + (v9 << 3);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
                v11 = *(uint32_u *)v6;
            }
            if (v10 != v11) {
                *(uint64_u *)v12 = *(uint64_u *)(v3 + ((uint64_t)(v11 - 1) << 3) + 16);
                v14 = *(uint32_u *)v6;
            } else {
                v14 = v10;
            }
            v15 = v14 - 1;
            *(uint32_u *)v6 = v15;
            if (v9 < 1) break;
            v9 = v9 - 1;
            v10 = v10 - 1;
            v11 = v15;
        }
    continue_b3:
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 40;
    } while (v1 != 16);
    return;
}
