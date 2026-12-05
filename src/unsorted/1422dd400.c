#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422dd400.h"
#include "unsorted/141cbfa10.h"

int32_t sub_1422dd400(struct s_1422dd400_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6;
    uint16_t v2;
    void *v3;
    uint64_t v7;

    v1 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v1;
    v2 = a1->f0x28_16;
    v3 = (void *)a1->f0x20_64;
    v4 = v1;
    v5 = 0xfffffffe;
    for (;;) {
        if (v4 != 0) {
            if ((uint8_t)sub_1422dd4b0(v3, v2, v4) == 0) break;
        }
        v6 = a1->f0x18_32 + 1;
        a1->f0x18_32 = v6;
        if (v5 == 1) {
            v4 = v6;
            break;
        }
        v4 = v6;
        v5 = v5 - 1;
    }
    if (v2 != a1->f0x2a_16) {
        v7 = v2;
    } else {
        sub_141cbfab0((void *)a1 + 32, (uint64_t)v2 + 16, v2);
        v7 = a1->f0x28_16;
        v3 = (void *)a1->f0x20_64;
    }
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v7 << 3)) = v4;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v7 << 3) + 4) = a2;
    a1->f0xb2a_8 = 1;
    return v4;
}

uint64_t sub_1422dd4b0(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (uint32_t)a2 << 3;
    while (*(uint32_u *)v1 != a3) {
        if (v2 == 8) {
            return 0;
        }
        v1 = v1 + 8;
        v2 = v2 - 8;
    }
    v3 = (uint64_t)v1 - (uint64_t)a1;
    return ((v3 >> 3) & 0xffffffffffffff00) | (uint8_t)((int32_t)(uint32_t)(v3 >> 3) > 0);
}
