#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144734ab0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/14522be80.h"

int8_t sub_144734ab0(uint32_t a1)
{
    struct s_144734ab0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144734ab0_32 *)sub_14522be80(a1);
    if (v1 == NULL || v1->f0x1680_8 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
