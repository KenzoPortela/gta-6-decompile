#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145979a10.h"
#include "unsorted/1403495d0.h"
#include "unsorted/144f68b80.h"

int8_t sub_145979a10(uint32_t a1)
{
    struct s_145979a10_32 *v1;
    uint8_t v2;

    v1 = (struct s_145979a10_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xcc8c_8 & 0x20) >> 5;
    }
    return v2;
}
