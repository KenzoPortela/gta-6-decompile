#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585e4a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1409dd790.h"
#include "unsorted/14190a010.h"
#include "unsorted/1419db790.h"
#include "unsorted/145268620.h"
#include "unsorted/14585e500.h"

int32_t sub_14585e4a0(void)
{
    struct s_14585e4a0_32 *v1;
    uint64_t v2;
    struct s_14585e4a0_33 *v3;
    uint32_t v4;
    uint64_t local_10;

    if ((uint32_t)sub_145268620() <= 3) {
        v1 = (struct s_14585e4a0_32 *)sub_1419db790();
        if (v1 != NULL) {
            v2 = sub_145268620();
            sub_14585e500(v1->f0x78_64, &local_10, (uint32_t)v2);
            v3 = (struct s_14585e4a0_33 *)local_10;
            if (v3 != NULL) {
                v4 = ((uint64_t)&local_10 & 0xffffffffffffff00) | (uint8_t)(v3->f0x10_64 != 0);
                sub_14190a010(v3);
                return v4;
            }
        }
    }
    return 0;
}
