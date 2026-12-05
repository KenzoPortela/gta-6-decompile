#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d06860.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

int8_t sub_142d06860(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 31);
        if ((uint32_t)v2 != 0) {
            v3 = sub_144dc06c0((uint32_t)v2);
            if ((uint32_t)v3 < (a2 != 0 ? a2 : 0xea60)) {
                return 1;
            }
        }
    }
    return 0;
}
