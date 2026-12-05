#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d64cf0.h"
#include "unsorted/1423fc760.h"

void *sub_141d64cf0(uint32_t a1)
{
    void *v1;

    if (a1 == 0) {
        v1 = (uint8_t)sub_1423fce10() != 0 ? (void *)&g_1475a10a8 : (void *)&g_1475a0f00;
    } else {
        v1 = (void *)&g_1475a0f00;
    }
    return v1;
}
