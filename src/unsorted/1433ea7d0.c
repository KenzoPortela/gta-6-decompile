#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ea7d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140198500.h"
#include "unsorted/1415372d0.h"
#include "unsorted/144d9a260.h"

int32_t sub_1433ea7d0(struct s_1433ea7d0_0 *a1, struct s_1433ea7d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5;
    struct s_1433ea7d0_32 *v2;
    uint64_t v3, v7, v8, v9;
    void *v6;
    uint64_t local_48;
    uint64_t local_40;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1433ea7d0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    do {
        sub_140198500(v2->f0x8_64, &local_40);
        if (local_40 != a3) goto continue_1433ea833;
        sub_140198500(v2->f0x10_64, &local_48);
        if (local_48 != a4) goto continue_1433ea833;
        v4 = (a4 & 0xffffffffffffff00) | 1;
        if ((uint64_t)v2 + 64 == (uint64_t)a2) {
            return v4;
        }
        a2->f0x4_32 = 0;
        v5 = v2->f0x44_32;
        if (v5 == 0) {
            return v4;
        }
        v6 = (void *)v2->f0x48_64;
        v7 = (uint64_t)v5 << 4;
        if (a2->f0x0_32 < v5) {
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = 0;
            a2->f0x0_32 = 0;
            v9 = sub_144d9c140(16, v7);
            a2->f0x8_64 = v9;
            if (v9 == 0) {
                __trap("bp");
            }
            a2->f0x0_32 = v5;
        }
        memcpy(a2->f0x8_64, v6, v7);
        a2->f0x4_32 = v5;
        return v4;
    continue_1433ea833:
        v2 = (void *)v2 + 96;
        v3 = v3 - 96;
    } while (v3 != 0);
    return 0;
}
