#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f93f80.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144ed0b20.h"

int8_t sub_141f93f80(struct s_141f93f80_0 *a1)
{
    struct s_141f93f80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141f93f80_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            return v1->f0x204_8 == 1;
        }
    }
    return 0;
}
