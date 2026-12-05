#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b9050.h"
#include "unsorted/140140340.h"
#include "unsorted/1410be4b0.h"
#include "unsorted/144d9a260.h"

void sub_1431b9050(void)
{
    uint64_t v1;

    sub_1410be4b0(&g_14800f080);
    v1 = *(uint64_u *)&g_14800f090;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14800f0a0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14800f090 = 0;
    return;
}
