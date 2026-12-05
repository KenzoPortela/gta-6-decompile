#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b73e0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1457b7400.h"

int8_t sub_1457b73e0(uint32_t a1)
{
    struct s_1457b73e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1457b73e0_32 *)sub_1457b7400(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x15_8 & 0x40) >> 6;
    }
    return v2;
}
