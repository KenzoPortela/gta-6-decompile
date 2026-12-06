#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9a80.h"
#include "unsorted/14031f740.h"
#include "unsorted/1407c2e40.h"
#include "unsorted/1415a7cf0.h"
#include "unsorted/142226040.h"

void sub_145ea9a80(struct s_145ea9a80_0 *a1)
{
    void *v1;
    struct s_1422269b0_16 *v2;

    if ((a1->f0x1d_8 & 4) != 0) {
        v1 = *(ptr_u *)&g_1474fa598;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0) {
            if (*(uint64_u *)(a1->f0x8_64 + 32) == 0) {
                v2 = (struct s_1422269b0_16 *)sub_1422269b0(1);
                *(ptr_u *)(a1->f0x8_64 + 32) = v2;
            }
        }
    }
    return;
}
