#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444322e0.h"
#include "unsorted/1402ac110.h"
#include "unsorted/140989c90.h"

void sub_1444322e0(void)
{
    uint64_t v1;

    v1 = sub_1402ac110(*(uint64_u *)&g_149dd71b0);
    if (v1 != 0) {
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}
