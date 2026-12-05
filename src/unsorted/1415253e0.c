#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415253e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int8_t sub_1415253e0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144e92640(v1 + 288, 354);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}
