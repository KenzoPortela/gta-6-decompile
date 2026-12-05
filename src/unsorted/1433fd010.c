#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433fd010.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1401a7520.h"
#include "unsorted/144ffa950.h"

int8_t sub_1433fd010(struct class_146401200 *a1, struct s_144ffb0b0_0 *a2)
{
    uint8_t v1, v2, v3, v4;

    v1 = a1->f0x642_8 >> 4;
    v2 = (a1->f0x644_8 >> 1) ^ v1;
    if ((v2 & 1) == 0) {
        v3 = v2;
    } else {
        sub_144ffb0b0(a2, 0x22aeb6c9, v1 & 1);
        v4 = (a1->f0x644_8 & 0xfd) | ((v1 << 1) & 2);
        a1->f0x644_8 = v4;
        v3 = v4;
    }
    return v3;
}
