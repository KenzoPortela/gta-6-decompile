#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fab370.h"
#include "unsorted/140007d30.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400746e0.h"

int8_t sub_141fab370(struct s_141fab370_0 *a1, struct s_1400746e0_0 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    uint8_t v3, v6, v7;
    uint8_t local_78[40];
    uint8_t local_50[40];

    *(uint64_u *)&local_50[24] = 0x28fcab603d371ddc;
    *(uint64_u *)&local_50[32] = 0x811896f87f6fc3a2;
    *(uint64_u *)&local_50[8] = 0x679046502708a9fc;
    *(uint64_u *)&local_50[16] = 0x6ab5a17e791e0010;
    a1->f0x2d8_64 = 0xffffffffffffffff;
    v1 = 0;
    for (;;) {
        sub_14006e840(a2, local_50, *(uint32_u *)(local_78 + (v1 << 2) + 64));
        if (*(uint8_t *)local_50 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_50[4];
        }
        a1->f0x2d8_32 = v2;
        v3 = v2 == -1;
        if (((v1 < 3) & v3) != 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    if (a1->f0x2dc_32 != -1) {
        return v3;
    }
    v4 = 0;
    for (;;) {
        sub_14006e840(a2, local_50, *(uint32_u *)(local_78 + (v4 << 2) + 48));
        if (*(uint8_t *)local_50 == 0) {
            v5 = 0xffffffff;
        } else {
            v5 = *(uint32_u *)&local_50[4];
        }
        a1->f0x2dc_32 = v5;
        v6 = v5 == -1;
        if (((v4 < 3) & v6) != 0) {
            v4 = v4 + 1;
        } else {
            v7 = v6;
            break;
        }
    }
    return v7;
}
