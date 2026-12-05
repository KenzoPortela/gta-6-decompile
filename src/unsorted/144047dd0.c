#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144047dd0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144d9a260.h"

void sub_144047dd0(void)
{
    uint64_t v1;

    sub_14033be30();
    v1 = *(uint64_u *)&g_14999b190;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14999b190 = 0;
    return;
}
