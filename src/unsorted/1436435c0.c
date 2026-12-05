#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436435c0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401e6ac0.h"

void sub_1436435c0(uint32_t a1, struct s_1436435c0_1 *a2, struct class_14647ba30 *a3)
{
    struct s_1436435c0_1 *v1;
    uint32_t v2, v4, v5, v6, v8;
    bool v3, v7;
    void *v9, *v11, *v13;
    uint64_t v10, v12;
    uint32_t local_24;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = v1->f0x10_32;
        v3 = v2 == 0;
        v1->f0x10_32 = v3 ? 1 : v2;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            do {
                local_24 = 0;
                v5 = 0;
                for (;;) {
                    if (v5 >= v4) break;
                    v5 = v5 + 1;
                    local_24 = v5;
                }
                v6 = v1->f0x10_32;
                v7 = v6 == 0;
                v1->f0x10_32 = v7 ? 1 : v6;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
            } while ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1);
        }
        v8 = v1->f0x4_32;
        if (v8 == 0) goto continue_b14;
        v9 = (void *)v1->f0x8_64;
        v10 = (uint64_t)v8 << 3;
        v11 = v9;
        v12 = v10;
        for (;;) {
            v13 = v11 + 8;
            if (*(uint64_u *)v11 == (uint64_t)a3) break;
            if (v12 == 8) goto continue_b14;
            v11 = v13;
            v12 = v12 - 8;
        }
        memmove(v11, v13, v9 + v10 - (uint64_t)v13);
        v1->f0x4_32 = v1->f0x4_32 - 1;
    continue_b14:
        v1->f0x10_32 = 0;
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != (uint64_t)a2 + (uint64_t)a1 * 24);
    return;
}
