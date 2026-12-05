#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ccbf0.h"
#include "unsorted/140467f40.h"
#include "unsorted/140468420.h"
#include "unsorted/141be65c0.h"
#include "unsorted/141be6680.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1458cccc0.h"

int32_t sub_1458ccbf0(struct s_140468420_0 *a1, void *a2)
{
    uint8_t v1;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48;

    sub_141be6680(a1, &local_48, 32);
    v1 = local_48;
    if (v1 != 116) {
        if (v1 != 45) {
            if (v1 == 102) goto L_1458ccc73;
            if ((uint8_t)(v1 - 48) > 9) {
                return 0xffffffff;
            }
        }
        *(uint64_u *)local_50 = 0;
        strtol(&local_48, local_50, 0);
        if (*(uint8_t *)*(uint64_u *)local_50 == 46) {
            sub_1428d5840(a1, local_58);
            *(uint32_u *)a2 = *(uint32_u *)local_58;
            return 1;
        }
        sub_1458cccc0(a1, local_58);
        *(uint64_u *)a2 = *(uint64_u *)local_58;
        return 0;
    }
L_1458ccc73:
    sub_141be65c0(a1, local_50);
    *(uint8_t *)a2 = *(uint8_t *)local_50;
    return 2;
}
