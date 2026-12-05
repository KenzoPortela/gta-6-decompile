#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142961410.h"
#include "unsorted/141fb6ec0.h"
#include "unsorted/1452a2660.h"

void sub_142961410(uint64_t a1, struct class_146306300 *a2)
{
    if (a2 != NULL) {
        sub_1452a2660((void *)a2 + 8);
        a2->vt = (void *)&g_146306300;
        *(uint128_u *)((void *)a2 + 72) = 0;
    }
    return;
}
