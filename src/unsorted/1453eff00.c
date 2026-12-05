#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453eff00.h"
#include "unsorted/1406046c0.h"

int8_t sub_1453eff00(struct s_1453eff00_0 *a1)
{
    if (a1->f0x20_32 == 0) {
        return 0;
    }
    return (a1->f0x24_8 & 2) >> 1;
}
