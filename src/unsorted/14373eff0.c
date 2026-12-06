#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373eff0.h"
#include "unsorted/1412db420.h"
#include "unsorted/141cecbb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145893eb0.h"
#include "unsorted/145a4c9e0.h"

void sub_14373eff0(void)
{
    struct s_14373eff0_32 *v1;

    if (*(uint64_u *)&g_148effc20 != 0) {
        sub_145893eb0();
        v1 = *(ptr_u *)&g_148effc20;
        if (v1 != NULL) {
            sub_145a4c9f0(v1->f0x8_64, v1->f0x12_16);
            sub_144d9c130(v1, 24);
        }
        *(uint64_u *)&g_148effc20 = 0;
    }
    return;
}
