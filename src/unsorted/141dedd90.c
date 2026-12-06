#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dedd90.h"
#include "unsorted/140018bd0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/142928fd0.h"

uint64_t sub_141dedd90(uint32_t a1)
{
    struct s_141dedd90_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_147f00510 + 688);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142929ad0(v1->f0x20_32, v1->f0x28_64, a1);
}
