#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143997ff0.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006170.h"
#include "unsorted/143997ea0.h"

int8_t sub_143997ff0(uint32_t a1, void *a2)
{
    uint8_t v1;
    struct s_143997ff0_32 *v2;

    if ((uint8_t)sub_140006170(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143997ff0_32 *)sub_143997ea0(a2, 0);
        v1 = v2->f0x8_8 >> 4;
    }
    return v1;
}
