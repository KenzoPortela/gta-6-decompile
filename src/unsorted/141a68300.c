#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a68300.h"
#include "unsorted/141a68320.h"

void sub_141a68300(void)
{
    if (*(uint8_t *)&g_14788fad0 == 1) {
        sub_141a68320();
        *(uint8_t *)&g_14788fad0 = 0;
    }
    return;
}
