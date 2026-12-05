#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144395350.h"
#include "unsorted/1400525e0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145074600.h"
#include "unsorted/1453d3ca0.h"

int32_t sub_144395350(struct s_144d9e2f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;
    uint64_t local_28;

    sub_144debac0(&local_28, sub_144d9e2f0(a1, 0x3020481a));
    if ((uint8_t)sub_1453d3ca0(local_28, a2) == 0) {
        v1 = 0;
    } else {
        sub_144debac0(&local_30, sub_144d9e2f0(a1, 0x30b55908));
        v1 = sub_145075d60(local_30, a3);
    }
    return v1;
}
