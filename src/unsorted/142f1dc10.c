#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1dc10.h"
#include "unsorted/141db1830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ba8520.h"

void sub_142f1dc10(void)
{
    uint64_t v1;
    uint16_t v2;

    if (*(uint16_u *)&g_14a951642 != 0) {
        v1 = *(uint64_u *)&g_14a951638;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_14a951632;
    if (v2 != 0) {
        sub_145ba8520(*(uint64_u *)&g_14a951628, v2); return;
    }
    return;
}
