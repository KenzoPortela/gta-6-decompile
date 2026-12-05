#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142083a10.h"
#include "unsorted/140137a60.h"
#include "unsorted/144edf280.h"

int8_t sub_142083a10(uint16_t a1)
{
    struct s_142083a10_32 *v1;
    uint8_t v2;

    v1 = (struct s_142083a10_32 *)sub_144edf280(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4c_8 == 0;
    }
    return v2;
}
