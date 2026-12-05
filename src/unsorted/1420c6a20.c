#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c6a20.h"
#include "unsorted/144f39a00.h"

int8_t sub_1420c6a20(uint32_t a1)
{
    struct s_1420c6a20_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420c6a20_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x777_8;
    }
    return v2;
}
