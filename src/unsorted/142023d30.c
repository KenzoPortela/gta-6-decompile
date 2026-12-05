#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142023d30.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_142023d30(struct s_142023d30_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_142023d30_32 *v2;

    if ((a2 & 4) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_142023d30_32 *)sub_144fa1860(a1->f0x9c_32);
        v1 = (v2->f0x1580_8 & 0x20) >> 5;
    }
    return v1;
}
