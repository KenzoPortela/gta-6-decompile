#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d95b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/145044160.h"

int8_t sub_1451d95b0(struct s_1451d95b0_0 *a1)
{
    struct s_1451d95b0_32 *v1;

    v1 = (struct s_1451d95b0_32 *)sub_1450449c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v_shl64x2(v_zext32to64x2(v1->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return 1;
        }
    }
    return a1->f0x37_8 & 1;
}
