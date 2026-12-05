#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145566f90.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400746e0.h"

void sub_145566f90(uint32_t a1, void *a2, struct s_140047dc0_0 *a3, struct s_1400746e0_0 *a4)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v7;
    uint16_t v5, v8;
    uint8_t local_2c[4];

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = v1 << 4;
    if (a4 != NULL) {
        v3 = 0;
        for (;;) {
            *(uint32_u *)local_2c = 0xffffffff;
            v4 = a2 + v3;
            if ((uint8_t)sub_1400746e0(a4, *(uint32_u *)(v4 + 28), local_2c) == 0) {
                v5 = 0;
            } else {
                v5 = *(uint16_u *)local_2c;
            }
            *(uint16_u *)(v4 + 64) = v5;
            v3 = v3 + 80;
            if (v2 + (v1 << 6) == v3) {
                return;
            }
        }
    }
    v6 = 0;
    do {
        *(uint32_u *)local_2c = 0xffffffff;
        v7 = a2 + v6;
        if ((uint8_t)sub_140047dc0(a3, *(uint32_u *)(v7 + 28), local_2c) == 0) {
            v8 = 0;
        } else {
            v8 = *(uint16_u *)local_2c;
        }
        *(uint16_u *)(v7 + 64) = v8;
        v6 = v6 + 80;
    } while (v2 + (v1 << 6) != v6);
    return;
}
