#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544ed40.h"
#include "unsorted/14156e140.h"
#include "unsorted/144d9f7c0.h"

void sub_14544ed40(uint32_t a1)
{
    struct s_14544ed40_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14544ed40_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x149c_32;
        if ((v1->f0xf44_8 & 4) != 0) {
            v2 = v3 - 3 < 2;
        } else {
            v2 = v3 == 3;
        }
    }
    sub_14544edb0();
    return;
}

float sub_14544edb0(void)
{
    return *(float_u *)&g_1478b0594;
}
