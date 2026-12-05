#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452dde70.h"

float sub_1452dde70(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 7) {
        return 50.0f;
    }
    if (a1 == 0 || a1 == 3) {
        v1 = 0;
    } else {
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}
