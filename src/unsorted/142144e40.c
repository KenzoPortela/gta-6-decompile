#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144e40.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/144f9fd70.h"

int8_t sub_142144e40(struct s_142144e40_0 *a1)
{
    struct s_142144e40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144e40_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xe5b_8 & 0x40) >> 6;
        }
    }
    return 0;
}
