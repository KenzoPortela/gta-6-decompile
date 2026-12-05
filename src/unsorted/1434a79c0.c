#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434a79c0.h"

float sub_1434a79c0(uint8_t a1, uint8_t a2)
{
    bool v1;
    uint32_t v2, v3;

    v1 = a1 != 0;
    if (v1) {
        if (v1) {
            v2 = 0x425c0000;
            v3 = 0x41c80000;
            if (a2 == 0) {
                v2 = v3;
            }
            return as_f32(v2);
        }
        v2 = 0x425c0000;
    } else {
        if (a1 != 0) {
            v2 = 0x42820000;
            v3 = 0x41c80000;
            if (a2 == 0) {
                v2 = v3;
            }
            return as_f32(v2);
        }
        v2 = 0x42820000;
    }
    v3 = 0x420c0000;
    if (a2 == 0) {
        v2 = v3;
    }
    return as_f32(v2);
}
