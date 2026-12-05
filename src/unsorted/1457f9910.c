#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f9910.h"
#include "unsorted/1400b1400.h"
#include "unsorted/14012ac40.h"
#include "unsorted/141039a20.h"
#include "unsorted/1419c24c0.h"

int32_t sub_1457f9910(struct s_1457f9910_0 *a1, struct s_14103ba50_1 *a2)
{
    uint64_t v1;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (a2 == NULL || a1->f0xf80_64 == 0) {
        v1 = 0;
    } else {
        sub_14103ba50(a1->f0x8_64, a2, local_48, local_38, 0);
        v1 = sub_1419c3d70(a1, a2, local_48, local_38, 0);
    }
    return v1;
}
