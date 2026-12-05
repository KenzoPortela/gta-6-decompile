#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da9df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140adf130.h"
#include "unsorted/14116efe0.h"
#include "unsorted/14116f000.h"
#include "unsorted/143be9070.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1457edbc0.h"

int8_t sub_145da9df0(struct s_143be9660_0 *a1, struct s_145da9df0_1 *a2)
{
    struct s_143be9660_1 *v1;

    v1 = (struct s_143be9660_1 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_143be9660_1 *)sub_1457edbc0(a2);
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_14116efe0(a2) == 0) {
        sub_143be9660(a1, v1, a2);
        return 1;
    }
    return 0;
}
