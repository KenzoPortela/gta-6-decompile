#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaf600.h"
#include "unsorted/1427cb890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"

void sub_143eaf600(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint16_t v2, v8;
    void *v3, *v5, *v6, *v9, *v11, *v12;
    uint64_t v4, v7, v10, v13;
    uint8_t local_78[84];

    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0xfffffff;
    *(uint64_u *)&local_78[48] = 0;
    *(uint32_u *)&local_78[56] = 0;
    *(uint8_t *)&local_78[40] = 1;
    *(uint64_u *)&local_78[72] = 0;
    *(uint32_u *)&local_78[80] = 0;
    *(uint8_t *)&local_78[64] = 1;
    if ((uint8_t)sub_1427cb890(a2, a3, local_78) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)local_78;
    }
    v2 = *(uint16_u *)&local_78[82];
    *(uint32_u *)a1 = v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_78[72];
        v4 = 0;
        do {
            v5 = v3 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v8 = *(uint16_u *)&local_78[58];
    if (v8 == 0) {
        sub_14512ab80(&local_78[8]);
        return;
    }
    v9 = *(ptr_u *)&local_78[48];
    v10 = 0;
    do {
        v11 = v9 + v10;
        *(uint32_u *)(v11 + 12) = 0;
        v12 = v11 + 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(v11 + 8) = 0;
        *(uint64_u *)v12 = 0;
        v10 = v10 + 24;
    } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v10);
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    sub_14512ab80(&local_78[8]);
    return;
}
