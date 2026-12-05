#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f61a50.h"
#include "unsorted/140090e10.h"
#include "unsorted/144decba0.h"
#include "unsorted/144f61a90.h"

int8_t sub_144f61a50(void *a1)
{
    uint64_t v1;

    v1 = sub_144f61a90(a1);
    if ((uint16_t)v1 != 0xffff) {
        v1 = sub_144decba0(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), (uint16_t)v1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
