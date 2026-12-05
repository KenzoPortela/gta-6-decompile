#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be6af0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_144be6af0(uint32_t a1)
{
    struct s_144be6af0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144be6af0_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xe6f_8 & 0x40) >> 6;
    }
    return v2;
}
