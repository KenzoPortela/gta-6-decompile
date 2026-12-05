#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143015590.h"
#include "unsorted/141527580.h"

int32_t sub_143015590(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;

    if (((a2 == 0) | (a3 == NULL)) == 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_1415276f0(*(uint32_u *)(a1 + v1 + 16), a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if ((uint64_t)a2 * 24 - 24 == v1) {
                return v2;
            }
            v1 = v1 + 24;
        }
    }
    return 0;
}
