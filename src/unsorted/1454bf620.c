#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bf620.h"
#include "unsorted/1401bcd70.h"

void sub_1454bf620(void *a1, struct class_14647da00 *a2, uint32_t a3)
{
    void *v1, *v2, *v9, *v11, *v13, *v15;
    uint32_t v3, v5, v6, v7, v10;
    bool v4, v8;
    uint64_t v12, v14;
    uint32_t local_c;

    v1 = a1 + (uint64_t)a3 * 24;
    v2 = v1 + 16;
    v3 = *(uint32_u *)v2;
    v4 = v3 == 0;
    *(uint32_u *)v2 = v4 ? 1 : v3;
    if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
        v5 = 8;
        for (;;) {
            local_c = 0;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v6 = v6 + 1;
                local_c = v6;
            }
            v7 = *(uint32_u *)v2;
            v8 = v7 == 0;
            *(uint32_u *)v2 = v8 ? 1 : v7;
            if ((uint32_t)(v8 ? 0 : (uint64_t)v7) != 1) break;
            v5 = shl32(v5, (uint8_t)(v5 < 1024));
        }
    }
    v9 = v1 + 4;
    v10 = *(uint32_u *)v9;
    if (v10 == 0) {
        *(uint32_u *)v2 = 0;
        return;
    }
    v11 = *(ptr_u *)(v1 + 8);
    v12 = (uint64_t)v10 << 3;
    v13 = v11;
    v14 = v12;
    for (;;) {
        v15 = v13 + 8;
        if (*(uint64_u *)v13 == (uint64_t)a2) break;
        if (v14 == 8) {
            *(uint32_u *)v2 = 0;
            return;
        }
        v13 = v15;
        v14 = v14 - 8;
    }
    memmove(v13, v15, v11 + v12 - (uint64_t)v15);
    *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
    *(uint32_u *)v2 = 0;
    return;
}
