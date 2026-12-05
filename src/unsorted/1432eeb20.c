#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432eeb20.h"

int8_t sub_1432eeb20(struct s_1432eeb20_0 *a1)
{
    if (a1 != NULL) {
        return (*(uint8_t *)(a1->f0x10_64 + 366) & 0x20) >> 5;
    }
    return 0;
}
