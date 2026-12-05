#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea8a20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1422b8610.h"

uint64_t sub_145ea8a20(struct s_145ea8a20_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v5;
    void *v2, *v7, *v8;
    uint64_t v3, v6, v12;
    struct s_145ea8a20_32 *v4;
    struct s_145ea8a20_33 *v9;
    int32_t v10, v11;

    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            if (v4->f0x70_32 == a2) {
                *(uint32_u *)a3 = (uint32_t)(v3 >> 3);
                v5 = a1->f0x1c_32;
                v6 = (uint64_t)v5 << 3;
                v7 = v2 + v6;
                if (v5 == 0) {
                    v8 = v7;
                } else {
                    do {
                        v8 = v2 + v6;
                        v9 = *(ptr_u *)(v8 - 8);
                        if (v9 != NULL && v9->f0x70_32 == a2) goto L_b13;
                        v6 = v6 - 8;
                    } while (v6 != 0);
                    v8 = v2;
                }
            L_b13:
                v10 = ~(uint32_t)(((uint64_t)v7 - (uint64_t)v8) >> 3) + v5;
                *(uint32_u *)a4 = v10;
                v11 = *(uint32_u *)a3;
                if (v11 > v10) break;
                v12 = (uint32_t)v11;
                for (;;) {
                    *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v12 << 3)) + 120) = 1;
                    if ((int32_t)v12 < v10) {
                        v12 = (uint32_t)(v12 + 1);
                    } else {
                        break;
                    }
                }
                break;
            }
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return (uint64_t)v2;
}
