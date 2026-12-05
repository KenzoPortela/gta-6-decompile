#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141978a20.h"
#include "unsorted/140001000.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

void sub_141978a20(struct s_141978a20_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v6, *v9, *v12;
    uint64_t v2, v3, v4, v5, v8, v10, v13;
    struct s_1450caf90_0 *v7;
    uint16_t v11;
    struct s_1450cb0e0_0 *v14;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    local_44 = a2;
    v2 = (int64_t)a2 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 == NULL) goto continue_b5;
            v7 = *(ptr_u *)(v1 + v5);
            *(ptr_u *)v6 = v7;
            if (v7 != NULL) {
                sub_1450caf90(v7, v6);
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 << 3 != v5);
    }
    if (a3 != (uint32_t)a2) {
        v8 = v4 << 3;
        v9 = (void *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
            }
            v9 = v9 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint32_t)v11 << 3;
        do {
            v14 = *(ptr_u *)v12;
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v12);
            }
            *(uint64_u *)v12 = 0;
            v12 = v12 + 8;
            v13 = v13 - 8;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
