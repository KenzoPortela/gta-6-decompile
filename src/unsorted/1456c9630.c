#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c9630.h"
#include "unsorted/145419390.h"

void sub_1456c9630(void *a1, void *a2)
{
    uint8_t local_118[176];
    uint8_t local_68[80];

    memcpy(local_118, a1, 176);
    sub_145419390(local_68, a1 + 176);
    memcpy(a1, a2, 256);
    memcpy(a2, local_118, 256);
    return;
}
