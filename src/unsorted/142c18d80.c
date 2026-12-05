#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c18d80.h"
#include "unsorted/142c18d50.h"

int8_t sub_142c18d80(struct s_142c18d80_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3, v4;

    v1 = a1->f0x24_8;
    if ((uint8_t)((v1 & 0x40) == 0) != a2) {
        v2 = v1;
    } else {
        if (a2 != 0) {
            v3 = 64;
        } else {
            a1->f0xd8_32 = 0;
            v3 = 0;
        }
        v4 = (v1 & 0xbf) | v3;
        a1->f0x24_8 = v4;
        v2 = v4;
    }
    return v2;
}
