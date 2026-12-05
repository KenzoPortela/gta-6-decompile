#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b02f0.h"
#include "unsorted/140311b30.h"
#include "unsorted/14261dc50.h"

void sub_1455b02f0(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_146adb3c1 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_148562690 == 0;
    }
    if (v1 != 0) {
        *(uint64_u *)&g_148562690 = sub_14261e380();
    }
    return;
}
