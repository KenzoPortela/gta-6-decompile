#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443be990.h"
#include "unsorted/140001000.h"
#include "unsorted/140b971c0.h"
#include "unsorted/14138ba40.h"

int32_t sub_1443be990(uint32_t a1, struct s_1443be990_1 *a2)
{
    struct s_14138ba40_1 *v1;

    if (a2->f0x30_8 != 2 || (uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return 0;
    }
    v1 = (struct s_14138ba40_1 *)sub_140b977f0(a1);
    return sub_14138ba40(a2, v1);
}
