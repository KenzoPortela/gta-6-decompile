#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be4ff0.h"
#include "unsorted/140072420.h"
#include "unsorted/143efb540.h"

int32_t sub_142be4ff0(struct s_142be4ff0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_143efd970(a1->f0x8_64 + v3, a2, a3));
            v3 = v3 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v3);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
