#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452dd1d0.h"
#include "unsorted/140080df0.h"

int8_t sub_1452dd1d0(int32_t a1, struct s_1452dd1d0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 < 1) {
        v1 = 0;
    } else {
        if (a2->f0x50_32 != 0) {
            return 1;
        }
        v2 = (uint32_t)a1;
        v3 = 0;
        v4 = (void *)a2 + 240;
        for (;;) {
            if (v2 - 1 == v3) {
                v3 = v2;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 == 0) {
                v4 = v4 + 160;
            } else {
                break;
            }
        }
        v1 = v3 < v2;
    }
    return v1;
}
