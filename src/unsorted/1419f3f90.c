#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f3f90.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/1419f4000.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/145803ef0.h"

int8_t sub_1419f3f90(void *a1)
{
    uint64_t v1;
    uint64_t local_50;
    uint8_t local_48[64];

    local_50 = (uint64_t)a1;
    if ((uint32_t)strcmp(a1, "default") == 0) {
        sub_145803ef0(local_48);
    } else {
        sub_144dac8f0(local_48, &local_50, 64);
        sub_1419f4000(local_48, "_draw", 64);
    }
    v1 = sub_1415f2230(local_48);
    return v1;
}
