#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144515b20.h"
#include "unsorted/140096e60.h"
#include "unsorted/1409e4c30.h"

int8_t sub_144515b20(uint32_t a1)
{
    struct s_144515b20_32 *v1;
    uint8_t v2;

    v1 = (struct s_144515b20_32 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x80_32 != 1;
    }
    return v2;
}
