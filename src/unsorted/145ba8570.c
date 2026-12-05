#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba8570.h"
#include "unsorted/141db1830.h"
#include "unsorted/142f1dc10.h"
#include "unsorted/144d9a260.h"

void sub_145ba8570(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14a951638;
    v2 = sub_144d9c140(8, (uint64_t)a1 << 3);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14a951642 = a1;
    *(uint64_u *)&g_14a951638 = v2;
    return;
}
