#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e270.h"

void sub_14574e270(struct s_14574e270_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 1;
    v1 = a1->f0x410_32;
    if ((v1 >> 25) & 1) {
        if (a3 >= 3) {
            v2 = 1;
            for (;;) {
                v3 = a2 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
                *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                if ((uint32_t)((uint32_t)(2 - (a3 < 5 ? a3 : 5)) + v2 + 1) != 1) {
                    v2 = (uint32_t)v2 + 1;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((v1 >> 21) & 1) {
            v4 = 3;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = a1->f0x1dc_32;
        if (v5 - 9 < 3) {
            if (((uint8_t)~v5 & 0xa) != 0) {
                if (a3 <= 3) {
                    return;
                }
                v4 = 13;
            } else {
                v4 = ((uint64_t)(a3 > 2) << 2) + 3;
            }
        } else {
            if (v5 != 5) {
                return;
            }
            v4 = 3;
        }
        *(uint32_u *)a2 = v4;
    }
    return;
}
