#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142365df0.h"
#include "unsorted/1406d6ca0.h"

void sub_142365df0(uint8_t a1)
{
    if (*(uint8_t *)&g_14751aa90 != a1) {
        *(uint8_t *)&g_14ab76d38 = 1;
        *(uint32_u *)&g_14ab76bb8 = 0;
    }
    *(uint8_t *)&g_14751aa90 = a1;
    return;
}
