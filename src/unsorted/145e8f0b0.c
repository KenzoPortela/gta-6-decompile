#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8f0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_145e8f0b0(struct s_145e8f0b0_0 *a1)
{
    struct s_145e8f0b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145e8f0b0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL && (int8_t)v1->f0xe64_8 < 0) {
            return 1;
        }
    }
    return 0;
}
