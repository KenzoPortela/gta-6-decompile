#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f41f0.h"
#include "unsorted/140d3aaf0.h"

int8_t sub_1454f41f0(uint32_t a1, struct s_1454f41f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = a2->f0x30_32;
    v2 = sub_140d3ac00(a2);
    if (v1 == 0) {
        v3 = 0;
    } else if (*(uint32_u *)v2 == a1) {
        v3 = 1;
    } else {
        v4 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)(v2 + (v4 << 2) + 4) != a1) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = v5 < v1;
    }
    return v3;
}
