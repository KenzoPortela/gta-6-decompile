#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424704f0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140890e50.h"
#include "unsorted/144870f50.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144d9a260.h"

void sub_1424704f0(struct s_1407ad8e0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v6, v9;
    uint64_t v3, v7, v10;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    local_6c = a2;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    sub_1407ad8e0(a1, local_48, local_58, local_68);
    v1 = *(ptr_u *)&local_48[8];
    v2 = *(uint32_u *)&local_48[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 8), 255);
            if (v4 != NULL) {
                sub_144876780(v4, &local_6c);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    v5 = *(ptr_u *)&local_58[8];
    v6 = *(uint32_u *)&local_58[4];
    if (v6 != 0) {
        v7 = 0;
        do {
            sub_144874000(*(uint64_u *)(v5 + v7), a2);
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
    }
    v8 = *(ptr_u *)&local_68[8];
    v9 = *(uint32_u *)&local_68[4];
    if (v9 != 0) {
        v10 = 0;
        do {
            sub_144874000(*(uint64_u *)(v8 + v10), a2);
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
