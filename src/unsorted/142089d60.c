#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142089d60.h"
#include "unsorted/144e9e800.h"

void sub_142089d60(void *a1, void *a2, float a3)
{
    *(uint32_u *)a1 = 0;
    *(float_u *)a2 = a3;
    if (*(float_u *)a1 > a3) {
        sub_144e9ec20(a1, a2); return;
    }
    return;
}
