#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d01130.h"
#include "unsorted/1403acc30.h"
#include "unsorted/140a85da0.h"

int8_t sub_142d01130(struct s_142d01130_0 *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4;
    struct s_142d01130_0 *v5;
    int64_t v6;
    void *v7;
    uint32_t local_1c;

    sub_1403acf50(&local_1c, a3);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v2 = a2;
    v3 = v1;
    do {
        v4 = v2;
        v5 = a1;
        v6 = v2;
        do {
            v4 = v4 >> 1;
            v7 = (void *)v5 + v4 * 88;
            if (*(uint32_u *)v7 < v3) {
                v4 = ~v4 + v6;
                v5 = v7 + 88;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 == v2 * 88 + (uint64_t)a1 || v5->f0x0_32 != v3) break;
        if ((v5->f0xc_8 & 1) != 0) {
            return 1;
        }
        v8 = v5->f0x8_32;
        local_1c = v8;
        v3 = v8;
    } while (v3 != 0);
    return 0;
}
