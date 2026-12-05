#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144f00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144f9fd70.h"

int8_t sub_142144f00(struct s_142144f00_0 *a1)
{
    struct s_142144f00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144f00_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL && (int8_t)v1->f0xe59_8 < 0) {
            return 1;
        }
    }
    return 0;
}
