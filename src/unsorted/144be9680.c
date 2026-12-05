#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be9680.h"
#include "unsorted/140001000.h"
#include "unsorted/144eda820.h"

int32_t sub_144be9680(struct s_144be9680_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)(sub_144eda820(a1->f0x9c_32) + 84);
    }
    return v1;
}
