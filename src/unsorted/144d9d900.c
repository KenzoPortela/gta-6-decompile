#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d9d900.h"
#include "unsorted/140004330.h"
#include "unsorted/140b7a860.h"

void sub_144d9d900(struct s_144d9d900_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v13;
    bool v9;
    uint64_t v10, v12;
    struct s_144d9d900_32 *v11;

    a1->f0x11_8 = 1;
    v1 = a1->f0x2c_32;
    v2 = a1->f0x30_32;
    for (; v1 != v2; v1 = a1->f0x2c_32, v2 = a1->f0x30_32) {
        v3 = a1->f0x28_32;
        v4 = v3 - 1;
        do {
            v5 = a1->f0x2c_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) continue;
            v8 = a1->f0x2c_32;
            v9 = v5 == v8;
            a1->f0x2c_32 = v9 ? v6 : v8;
            if (v5 != v8) continue;
            v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
            v11 = *(ptr_u *)(a1->f0x40_64 + (v10 << 3));
            v12 = a1->f0x38_64 + (v10 << 2);
            v13 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v5 + v3;
            if ((uint8_t)(v11->f0x1c6_8 - 1) > 2) break;
            sub_140004330(v11, v13);
            break;
        } while (v6 <= v7);
    }
    return;
}
