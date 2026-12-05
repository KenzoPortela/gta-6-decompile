#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f88880.h"
#include "unsorted/1415a1570.h"
#include "unsorted/144eaa5c0.h"

int8_t sub_141f88880(uint32_t a1)
{
    struct s_141f88880_32 *v1;
    uint8_t v2;

    v1 = (struct s_141f88880_32 *)sub_144eaa5c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1f08_64 != 0;
    }
    return v2;
}
