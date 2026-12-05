#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144120520.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/141014620.h"
#include "unsorted/14241dc10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1457ede60.h"

void sub_144120520(struct s_144120520_0 *a1)
{
    uint32_t v1;
    struct s_144120520_32 *v2;
    struct s_14004b3f0_0 *v3;

    v1 = a1->f0x4c_32;
    v2 = (struct s_144120520_32 *)sub_141014680(a1->f0xa8_64);
    if (v2 != NULL) {
        v3 = (struct s_14004b3f0_0 *)sub_144dd7510(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1457ede60(v3, v1); return;
        }
    }
    return;
}
