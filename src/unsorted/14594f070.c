#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594f070.h"
#include "unsorted/140001000.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406feaa0.h"

int32_t sub_14594f070(struct s_14070bb10_0 *a1, uint32_t a2)
{
    struct s_14594f070_32 *v1;
    uint32_t v2;

    v1 = (struct s_14594f070_32 *)sub_14594f090(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32 + v1->f0x18_32;
    }
    return v2;
}

uint64_t sub_14594f090(struct s_14070bb10_0 *a1, uint32_t a2)
{
    return sub_14070bb10(a1, a2);
}
