#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425f5730.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1423c2d20.h"

void sub_1425f5730(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14765b158 != 0) {
        v1 = *(uint32_u *)&g_14765b158;
        *(uint32_u *)&g_14765b158 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14765b160);
        }
        *(uint32_u *)&g_14765b158 = 0;
    }
    return;
}
