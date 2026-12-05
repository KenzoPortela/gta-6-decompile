#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415bcf90.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400c3e00.h"

int8_t sub_1415bcf90(struct s_1415bcf90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1415bcf90_32 *v3;

    v1 = VCALL(a1, 7)(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = (struct s_1415bcf90_32 *)VCALL(a1, 15)(a1, a1->f0x18_32);
        v2 = (v3->f0x24_8 & 2) >> 1;
    }
    return v2;
}
