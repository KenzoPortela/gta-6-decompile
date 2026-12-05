#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a3860.h"
#include "unsorted/141dc0cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422a3860(void)
{
    uint64_t v1;
    uint64_t local_10;

    sub_141dc0cb0(&g_1474f8a70);
    v1 = *(uint64_u *)&g_1474f8a78;
    sub_144fc9930(&local_10, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_10);
    *(uint64_u *)&g_1474f8a78 = 0;
    return;
}
