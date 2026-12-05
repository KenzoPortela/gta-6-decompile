#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405bb70.h"
#include "unsorted/14005a2c0.h"
#include "unsorted/1440654c0.h"
#include "unsorted/144d9a260.h"

void sub_14405bb70(void)
{
    uint64_t v1;

    sub_1440654c0();
    v1 = *(uint64_u *)&g_1499a6af0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499a6af0 = 0;
    return;
}
