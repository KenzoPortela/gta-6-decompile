#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d55770.h"
#include "unsorted/140001000.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/1415372d0.h"

int8_t sub_143d55770(struct s_143d55770_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4b4_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 != 0) {
        v3 = v1;
    } else {
        a1->f0x4b4_32 = v2;
        v3 = v2;
    }
    return v2 - v3 > 0x7530;
}
