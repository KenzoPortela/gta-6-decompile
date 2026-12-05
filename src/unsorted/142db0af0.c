#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db0af0.h"
#include "unsorted/140001000.h"
#include "unsorted/1420e90b0.h"
#include "unsorted/144310d00.h"
#include "unsorted/14520f7a0.h"

int32_t sub_142db0af0(struct s_142db0af0_0 *a1)
{
    struct s_142db0af0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142db0af0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_144310e90(a1) != 0;
    } else {
        v2 = v1->f0x2190_32;
    }
    return v2;
}
