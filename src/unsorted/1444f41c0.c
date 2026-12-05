#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f41c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/144eda820.h"

int8_t sub_1444f41c0(struct s_1444f41c0_0 *a1)
{
    struct s_1444f41c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1444f41c0_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x10_8 & 8) >> 3;
        }
    }
    return 0;
}
