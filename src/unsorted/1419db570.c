#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419db570.h"
#include "unsorted/14439df40.h"

int8_t sub_1419db570(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        for (;;) {
            v3 = sub_14439df40(*(uint32_u *)(a2 + v2));
            v1 = v3 != 0;
            if (v3 == 0) {
                return v1;
            }
            if (((uint64_t)a1 << 2) - 4 != v2) {
                v2 = v2 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}
