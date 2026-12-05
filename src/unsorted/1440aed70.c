#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440aed70.h"
#include "unsorted/1440ae940.h"

void sub_1440aed70(void)
{
    if (*(uint8_t *)&g_1499a7a30 != 1) {
        return;
    }
    *(uint8_t *)&g_1499a7a30 = 0;
    sub_1440ae940(); return;
}
