#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7c850.h"
#include "unsorted/140054df0.h"
#include "unsorted/1450498a0.h"

void sub_144e7c850(void *a1)
{
    if (*(uint8_t *)a1 == 1) {
        sub_1450498a0(a1 + 4);
    }
    *(uint8_t *)a1 = 1;
    sub_140054df0(a1 + 4, 0, 0, 0, 0);
    return;
}
