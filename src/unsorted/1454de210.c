#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454de210.h"
#include "unsorted/140031d50.h"
#include "unsorted/144a41130.h"

int8_t sub_1454de210(struct s_1454de210_0 *a1)
{
    uint64_t v1, v5, v6;
    uint16_t v2;
    uint8_t v3;
    void *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = *(uint16_u *)&g_14a02db00;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a02daf8;
        if (*(uint64_u *)(*(uint64_u *)v4 + 8) == v1) {
            v3 = 1;
        } else {
            v5 = 0;
            for (;;) {
                if ((uint64_t)v2 - 1 == v5) {
                    v6 = v2;
                    break;
                }
                v6 = v5 + 1;
                if (*(uint64_u *)(*(uint64_u *)(v4 + (v5 << 3) + 8) + 8) == v1) break;
                v5 = v6;
            }
            v3 = v6 < v2;
        }
    }
    return v3;
}
