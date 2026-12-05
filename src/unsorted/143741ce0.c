#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143741ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140e28840.h"
#include "unsorted/141226960.h"

int32_t sub_143741ce0(uint32_t a1, struct s_1412295e0_2 *a2, struct s_1412295e0_0 *a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 12 - 12;
        do {
            v1 = sub_1412295e0(a3, a4, a2);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            a2 = (void *)a2 + 12;
            v2 = v2 - 12;
        } while (v2 != -12);
    }
    return v1;
}
