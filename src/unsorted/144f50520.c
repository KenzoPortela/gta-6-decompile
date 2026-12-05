#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f50520.h"

int8_t sub_144f50520(float a1, void *a2, uint32_t a3, float a4)
{
    uint64_t v1, v2;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = a3;
        v2 = 0;
        while (!(*(float_u *)(a2 + (v2 << 2)) > a4 * a1)) {
            v2 = v2 + 1;
            if (v1 == v2) {
                return *(uint8_t *)(g_146186890 + v1);
            }
        }
        v1 = (uint32_t)v2;
    }
    return *(uint8_t *)(g_146186890 + v1);
}
