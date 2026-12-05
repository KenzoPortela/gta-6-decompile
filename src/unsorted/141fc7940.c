#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc7940.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/144db7b80.h"

int8_t sub_141fc7940(uint32_t a1)
{
    struct s_141fc7940_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fc7940_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x17_8 & 0x20) >> 5;
    }
    return v2;
}
