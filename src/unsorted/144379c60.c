#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144379c60.h"
#include "unsorted/1420cb7c0.h"

int8_t sub_144379c60(uint64_t a1, struct s_144379c60_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x1b8_64;
    }
    return v1 == a1;
}
