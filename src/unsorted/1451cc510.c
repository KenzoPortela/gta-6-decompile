#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451cc510.h"
#include "unsorted/1400fac80.h"

void sub_1451cc510(void *a1, uint32_t a2)
{
    void *v1;
    float v2;

    v1 = a1 + (uint64_t)a2 * 304;
    v2 = *(float_u *)(v1 + 284);
    if (v2 == 1.0f) {
        return;
    }
    if (v2 != 0.0f) {
        if (*(uint8_t *)(v1 + 272) != 0 || *(uint8_t *)(v1 + 273) == 1) {
            sub_1400fac80(v1 + 256, v2); return;
        }
    }
    return;
}
