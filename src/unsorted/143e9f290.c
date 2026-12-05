#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9f290.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"

int8_t sub_143e9f290(uint32_t a1, uint32_t a2)
{
    struct s_143e9f290_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    bool v5;

    if (a2 + 1 <= 1) {
        return 0;
    }
    v1 = (struct s_143e9f290_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v3 + (v4 << 3)) == a2;
        v1 = (struct s_143e9f290_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v5);
        if (v5) {
            return (uint64_t)v1;
        }
        if ((uint64_t)v2 - 1 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
