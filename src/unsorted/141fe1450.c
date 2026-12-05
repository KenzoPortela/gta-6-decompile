#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe1450.h"
#include "unsorted/141375c80.h"
#include "unsorted/144f4a090.h"
#include "unsorted/145d12220.h"
#include "unsorted/145eccbc0.h"

int32_t sub_141fe1450(struct s_141fe1450_0 *a1)
{
    uint32_t v1, v6, v7, v13, v14, v15, v16, v18;
    void *v2, *v10;
    uint64_t v3, v9;
    int32_t v4, v8, v11, v17;
    uint8_t v5, v12;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x14_32;
    if ((int32_t)(v1 - 1) < 0) {
        return 0;
    }
    v2 = (void *)a1 + 32;
    local_50 = 0xffffffff;
    *(ptr_u *)&local_4c[4] = (void *)a1 + 16;
    v3 = v1 - 2;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = a1->f0x18_32;
        v7 = a1->f0x10_32;
        v8 = v3 + 1;
        v9 = (uint64_t)(uint32_t)(v3 + (v6 - ((uint32_t)(v3 + v6 + 1) < v7 ? 0 : v7)) + 1) * 3376;
        v10 = v2 + v9;
        *(uint32_u *)local_4c = *(uint32_u *)(v10 + 188);
        v11 = (uint32_t)sub_144f4aa40(a1->f0x107f0_64, local_4c);
        if (v11 != -1) {
            v12 = (v4 != -1) & (v4 < v11);
            if ((v5 & 1) != 0) {
                if (((v12 | *(uint8_t *)(v10 + 224)) & 1) == 0) {
                    v4 = *(uint8_t *)(v10 + 226) == 0 ? v11 : v4;
                    goto continue_b6;
                }
            } else if (v12 == 0) {
                v4 = *(uint8_t *)(v10 + 226) == 0 ? v11 : v4;
                goto continue_b6;
            }
        }
        if ((uint32_t)v3 != -1) {
            v13 = a1->f0x18_32;
            v14 = a1->f0x10_32;
            v5 = *(uint8_t *)(v2 + (uint64_t)(v13 - ((uint32_t)(v3 + v13) >= v14 ? v14 : 0) + (uint32_t)v3) * 3376 + 224);
        }
        local_50 = v8;
        if (v11 != -1) {
            v4 = *(uint8_t *)(v10 + 226) == 0 ? v11 : v4;
        } else {
            local_50 = v8;
        }
    continue_b6:
        v3 = (uint32_t)v3 - 1;
    } while (v8 > 0);
    if ((int32_t)local_50 <= -1) {
        return 0;
    }
    v15 = a1->f0x10_32;
    v16 = a1->f0x18_32 - 1;
    for (;;) {
        v17 = local_50;
        if (v17 < 1) break;
        local_50 = v17 - 1;
        v18 = v16 + v17;
        if (*(uint8_t *)(v2 + (uint64_t)(v18 - (v18 < v15 ? 0 : v15)) * 3376 + 226) == 0) {
            if (v17 == 1) break;
            sub_145eccbc0(*(uint64_u *)&local_4c[4], (uint32_t)v17);
            return 0;
        }
    }
    sub_145d12220(*(uint64_u *)&local_4c[4]);
    return 1;
}
