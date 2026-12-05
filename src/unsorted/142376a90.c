#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142376a90.h"
#include "unsorted/145470560.h"

void sub_142376a90(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v12;
    uint64_t v4, v6, v10, v14;
    void *v5, *v11, *v13;
    uint32_t v7, v8, v9, v15, v16, v17;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = a3 - 1;
    *(uint64_u *)&local_70[40] = a4;
    *(uint64_u *)&local_70[32] = a3;
    local_88 = a2;
    *(uint64_u *)&local_70[24] = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_88;
        do {
            v4 = v3 << 1;
            v5 = a1 + (v3 << 4);
            v6 = *(uint64_u *)(v5 + 16);
            local_78 = *(uint64_u *)(v5 + 8);
            local_80 = v6;
            sub_145472600(local_70, &local_80);
            v7 = *(uint32_u *)&local_70[12];
            v8 = *(uint32_u *)((uint64_t)(v7 & 0xf) * 536 + ((uint64_t)(v7 >> 4) * 8592 + *(uint64_u *)local_70) + 548);
            sub_145472600(local_70, &local_78);
            v9 = *(uint32_u *)&local_70[12];
            a2 = v8 >= *(uint32_u *)((uint64_t)(v9 & 0xf) * 536 + ((uint64_t)(v9 >> 4) * 8592 + *(uint64_u *)local_70) + 548) ? v4 + 2 : v4 + 1;
            *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a2 << 3));
            v3 = a2;
        } while (v3 < v2);
    }
    v10 = *(uint64_u *)&local_70[32];
    if (((uint8_t)v10 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_70[24];
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v10 << 3) - 8);
    }
    v11 = *(ptr_u *)&local_70[40];
    if (a2 <= (int64_t)local_88) {
        v12 = a2;
        *(uint64_u *)(a1 + (v12 << 3)) = *(uint64_u *)v11;
        return;
    }
    do {
        v12 = (a2 - 1) >> 1;
        v13 = a1 + (v12 << 3);
        v14 = *(uint64_u *)v13;
        local_78 = *(uint64_u *)v11;
        local_80 = v14;
        sub_145472600(local_70, &local_80);
        v15 = *(uint32_u *)&local_70[12];
        v16 = *(uint32_u *)((uint64_t)(v15 & 0xf) * 536 + ((uint64_t)(v15 >> 4) * 8592 + *(uint64_u *)local_70) + 548);
        sub_145472600(local_70, &local_78);
        v17 = *(uint32_u *)&local_70[12];
        if (v16 >= *(uint32_u *)((uint64_t)(v17 & 0xf) * 536 + ((uint64_t)(v17 >> 4) * 8592 + *(uint64_u *)local_70) + 548)) {
            v12 = a2;
            *(uint64_u *)(a1 + (v12 << 3)) = *(uint64_u *)v11;
            return;
        }
        *(uint64_u *)(a1 + (a2 << 3)) = *(uint64_u *)v13;
        a2 = v12;
    } while (a2 > (int64_t)local_88);
    *(uint64_u *)(a1 + (v12 << 3)) = *(uint64_u *)v11;
    return;
}
