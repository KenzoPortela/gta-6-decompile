#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399bb80.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080400.h"
#include "unsorted/1401e7170.h"
#include "unsorted/144e23700.h"
#include "unsorted/145226d60.h"

int32_t sub_14399bb80(struct s_14399bb80_0 *a1, void *a2)
{
    struct s_14399bb80_32 *v1;
    uint32_t v2;

    v1 = (struct s_14399bb80_32 *)VCALL(a2, 2)(a2);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            if ((uint8_t)sub_145226d60(v2) == 0) {
                return 0;
            }
        }
        return sub_1401e7170(a1->f0x8_64 & 0xfffffffffffffff0, v1);
    }
    return 0;
}
