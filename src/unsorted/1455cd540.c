#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cd540.h"

int8_t sub_1455cd540(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint64_t v2, v3, v4;
    uint16_t v5;

    v1 = (uint16_t)a3 < (uint16_t)a4;
    if ((uint16_t)a2 == 0xffff) {
        return 0;
    }
    v2 = ((uint64_t)(v1 ? a4 : a3) << 32) | (v1 ? a3 : a4);
    for (;;) {
        v3 = (uint64_t)a1 + ((uint32_t)((uint64_t)(uint16_t)a2 * 9) << 4);
        v4 = *(uint64_u *)v3;
        if (v4 == v2) break;
        v5 = *(uint16_u *)(v3 + ((uint64_t)(v4 <= v2) << 1) + 88);
        if (v5 == 0xffff) {
            a2 = 0xffff;
            break;
        }
        a2 = v5;
    }
    return (uint16_t)a2 != 0xffff;
}
