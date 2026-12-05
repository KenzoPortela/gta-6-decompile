#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f8e90.h"
#include "unsorted/144ef6280.h"

int8_t sub_1440f8e90(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 129) & 4) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 269) & 4) >> 2;
    }
    return v2;
}
