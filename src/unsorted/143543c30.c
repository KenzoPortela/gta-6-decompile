#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143543c30.h"
#include "unsorted/14004ca20.h"

int8_t sub_143543c30(struct s_143543c30_0 *a1, int32_t a2)
{
    uint8_t v1, v6;
    int32_t v2;
    void *v3;
    uint32_t v4;
    uint16_t v5;

    v1 = 1;
    if (a2 < 0) {
        return v1;
    }
    v2 = a1->f0x14_32;
    if (v2 > a2) {
        v3 = (void *)a1 + ((uint64_t)(uint32_t)a2 << 6) + 72;
        v4 = ~a2 + v2;
        do {
            v5 = *(uint16_u *)v3;
            v6 = (uint8_t)v5 & 2;
            v1 = v6 == 0;
            if (v6 != 0) break;
            v3 = v3 + 64;
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    return v1;
}
