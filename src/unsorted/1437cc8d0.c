#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437cc8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/142058e20.h"

int32_t sub_1437cc8d0(uint64_t a1, struct s_1437cc8d0_1 *a2)
{
    struct s_142058e20_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_142058e20_0 *)a2->f0x48_64;
        if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            return sub_142058e20(v1);
        }
    }
    return 0;
}
