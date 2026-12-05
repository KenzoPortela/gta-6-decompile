#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d52180.h"
#include "unsorted/1406141f0.h"
#include "unsorted/14388acf0.h"
#include "unsorted/143cf00f0.h"

void sub_143d52180(uint8_t a1)
{
    bool v1;
    uint32_t v2;
    uint128_t v3;

    if (*(uint8_t *)&g_1492e155c == a1) {
        return;
    }
    v1 = a1 != 0;
    if (v1) {
        if (v1) {
            v2 = 0x3f800000;
            v3 = 0x40400000;
        } else {
            v2 = 0x3f800000;
            v3 = 0xbf800000;
        }
    } else if (a1 == 0) {
        v2 = 0x40400000;
        v3 = 0xbf800000;
    } else {
        v2 = 0x40400000;
        v3 = 0x40400000;
    }
    *(uint8_t *)&g_1492e155c = a1;
    *(uint32_u *)&g_1492e1514 = v2;
    sub_14388cd70(((uint32_t)a1 - 1) | 0x20);
    sub_14388cd90(v3); return;
}
