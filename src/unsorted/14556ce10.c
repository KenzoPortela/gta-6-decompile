#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556ce10.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140140e40.h"
#include "unsorted/1415ba060.h"

int8_t sub_14556ce10(struct s_14556ce10_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t v1, v4, v5, v6, v8;
    bool v2;
    uint32_t v3;
    struct s_1415ba240_0 *v7;
    uint8_t local_18[12];

    v1 = a1->f0x1f2_8;
    v2 = a2 == 0;
    if (v2 || a3 == 0) {
        v3 = v2 ? (uint32_t)(v1 & 4) : 4;
        v4 = ((uint8_t)a4 << 4) | (v1 & 0xe3) | (uint8_t)(a3 == 0 ? (uint32_t)(v1 & 8) : 8) | (uint8_t)v3;
    } else {
        v5 = v1 & 0xe3;
        v4 = ((uint8_t)a4 << 4) | v5 | 0xc;
    }
    a1->f0x1f2_8 = v4;
    if ((uint8_t)a4 != 0) {
        v6 = 32;
    } else {
        if ((v1 & 0x20) != 0) {
            v7 = (struct s_1415ba240_0 *)a1->f0xd8_64;
            if (v7 == NULL) {
                v6 = 0;
                v8 = (v4 & 0xdf) | v6;
                a1->f0x1f2_8 = v8;
                return v8;
            }
            *(uint64_u *)local_18 = 0;
            *(uint32_u *)&local_18[8] = 0;
            sub_1415ba240(v7, local_18);
            v4 = a1->f0x1f2_8;
        }
        v6 = 0;
    }
    v8 = (v4 & 0xdf) | v6;
    a1->f0x1f2_8 = v8;
    return v8;
}
