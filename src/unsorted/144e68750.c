#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e68750.h"
#include "unsorted/140096e60.h"

uint64_t sub_144e68750(struct s_144e68750_0 *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x38_64 + (int64_t)a2 * 2230112;
    return sub_144e68780(*(uint64_u *)(v1 + 168), *(uint8_t *)(v1 + 0x2d1c0));
}

uint64_t sub_144e68780(uint64_t a1, uint8_t a2)
{
    return (a2 & 1) == 0 ? a1 : 0;
}
