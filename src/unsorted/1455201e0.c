#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455201e0.h"

int8_t sub_1455201e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = v1 * 9;
        for (;;) {
            v4 = *(uint32_u *)(a2 + v2 + 52) == a3;
            v3 = v4;
            if (v4) {
                return v3;
            }
            if (v1 * 72 - 72 == v2) {
                return v3;
            }
            v2 = v2 + 72;
        }
    }
    return 0;
}
