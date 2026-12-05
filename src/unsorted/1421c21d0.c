#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c21d0.h"
#include "unsorted/145ebb040.h"

void sub_1421c21d0(void)
{
    if (*(uint8_t *)&g_14712b604 == 0) {
        *(uint8_t *)&g_14712b604 = 1;
        sub_145ebb040();
        *(uint8_t *)&g_147127fbf = *(uint8_t *)&g_147127fbf | 1;
    }
    return;
}
