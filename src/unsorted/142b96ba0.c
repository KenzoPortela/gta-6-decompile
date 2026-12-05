#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b96ba0.h"
#include "unsorted/142babd00.h"
#include "unsorted/144d9a260.h"

void sub_142b96ba0(void)
{
    uint64_t v1;

    sub_142babd00();
    v1 = *(uint64_u *)&g_147c17eb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c17eb0 = 0;
    return;
}
