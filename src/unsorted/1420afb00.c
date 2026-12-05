#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420afb00.h"
#include "unsorted/144e71130.h"

void sub_1420afb00(struct s_1420afb00_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v14;
    void *v3, *v4, *v10, *v11;

    if (a1->f0x11ac_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)a1 + 4528 + v1 * 40;
            sub_144e71130(*(uint32_u *)(v2 + 24));
            *(uint16_u *)(v2 + 30) = 0;
            *(uint32_u *)(v2 + 32) = 0;
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b6;
            v4 = (void *)(v2 + 28);
            memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
            if (*(uint16_u *)v4 == 0) goto continue_b6;
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = *(uint64_u *)v2 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < *(uint16_u *)v4);
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < a1->f0x11ac_32);
    }
    if (a1->f0x122c_32 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = (uint64_t)a1 + 4656 + v8 * 40;
        sub_144e71130(*(uint32_u *)(v9 + 24));
        *(uint16_u *)(v9 + 30) = 0;
        *(uint32_u *)(v9 + 32) = 0;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b13;
        v11 = (void *)(v9 + 28);
        memset(v10, 0, (uint32_t)*(uint16_u *)v11 << 6);
        if (*(uint16_u *)v11 == 0) goto continue_b13;
        v12 = 0;
        v13 = 42;
        do {
            v12 = v12 + 1;
            v14 = *(uint64_u *)v9 + v13;
            *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
            *(uint8_t *)v14 = 0;
            *(uint16_u *)(v14 - 2) = 0xffff;
            v13 = v13 + 64;
        } while (v12 < *(uint16_u *)v11);
    continue_b13:
        v8 = v8 + 1;
    } while (v8 < a1->f0x122c_32);
    return;
}
