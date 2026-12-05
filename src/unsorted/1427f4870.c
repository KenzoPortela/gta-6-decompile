#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f4870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1427f4870(uint32_t a1)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v7;
    struct s_1427f4870_32 *v4, *v5;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    v1 = (void *)sub_144d9c140(8, (int64_t)(int32_t)a1 << 3);
    sub_144fd9d80(local_28);
    memset(v1, 0, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1474f5aa0;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1474f5a98 + (v3 << 3));
            while (v4 != NULL) {
                v5 = (struct s_1427f4870_32 *)v4->f0x10_64;
                v6 = v1 + ((uint64_t)(v4->f0x0_32 % a1) << 3);
                v4->f0x10_64 = *(uint64_u *)v6;
                *(ptr_u *)v6 = v4;
                v4 = v5;
            }
            v3 = v3 + 1;
        } while (v3 != v2);
    }
    *(uint32_u *)&g_1474f5aa0 = a1;
    v7 = *(uint64_u *)&g_1474f5a98;
    sub_144fc9930(&local_28, 0);
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_144fd9d80(local_28);
    *(ptr_u *)&g_1474f5a98 = v1;
    return;
}
