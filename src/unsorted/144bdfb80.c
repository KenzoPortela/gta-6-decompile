#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdfb80.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1428552d0.h"
#include "unsorted/144fcd1c0.h"

void sub_144bdfb80(uint32_t a1, uint64_t a2)
{
    struct s_14285b6c0_0 *v1;
    uint32_t local_14;

    v1 = (struct s_14285b6c0_0 *)sub_144fcd1c0(a1);
    if (v1 != NULL) {
        local_14 = 0x3fffff;
        if (sub_1400bf810(a2, &local_14, 0) != 0) {
            sub_14285b6c0(v1, a2);
        }
    }
    return;
}
