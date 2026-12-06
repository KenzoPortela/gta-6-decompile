#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d67660.h"
#include "unsorted/140001000.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1449f83f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"

uint64_t sub_143d67660(struct s_143d67660_0 *a1)
{
    struct s_143d67660_32 *v1;
    uint64_t local_10;

    v1 = (struct s_143d67660_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_143d67660_32 *)sub_144e238f0(v1->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_143d67660_32 *)sub_1449f83f0(a1->f0xfa_8);
            local_10 = (uint64_t)v1;
            if (v1 != NULL) {
                v1 = (struct s_143d67660_32 *)sub_1412129f0(a1, &local_10);
            }
        }
    }
    return (uint64_t)v1;
}
