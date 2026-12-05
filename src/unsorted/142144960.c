#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144960.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f7500.h"
#include "unsorted/144f9fd70.h"

int8_t sub_142144960(struct s_142144960_0 *a1)
{
    struct s_142144960_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144960_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xe58_8 & 2) >> 1;
        }
    }
    return 0;
}
