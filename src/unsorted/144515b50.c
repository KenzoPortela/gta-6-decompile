#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144515b50.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1409e4c30.h"

int8_t sub_144515b50(uint32_t a1)
{
    struct s_144515b50_32 *v1;
    uint8_t v2;

    v1 = (struct s_144515b50_32 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x78_32 != 1;
    }
    return v2;
}
