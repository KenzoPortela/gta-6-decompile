#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eed230.h"
#include "unsorted/14004bc60.h"

uint64_t sub_144eed230(struct class_14659e730 *self)
{
    uint8_t v1;

    v1 = *(uint8_t *)(self->f0x8_64 + 29);
    if (v1 > 3) {
        return 0;
    }
    return *(uint64_u *)(g_1465a1fe0 + ((uint64_t)v1 << 3));
}
