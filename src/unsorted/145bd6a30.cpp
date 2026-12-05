#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd6a30.h"
#include "unsorted/1400f6360.h"
#include "unsorted/1402b7ec0.h"
#include "unsorted/141dd1ad0.h"
#include "unsorted/142a89780.h"
#include "unsorted/144f97130.h"

void sub_145bd6a30(void)
{
    uint32_t v1;
    struct class_14631cdd0 *v2;

    v1 = *(uint32_u *)&g_147bc7f60 + 1;
    *(uint32_u *)&g_147bc7f60 = v1;
    if (v1 <= 1) {
        v2 = (struct class_14631cdd0 *)sub_144f97130(0x27c0);
        if (v2 != NULL) {
            ((struct class_14631cdd0 *)(v2))->ctor();
        }
        *(ptr_u *)&g_147bc7fc0 = v2;
    }
    return;
}
