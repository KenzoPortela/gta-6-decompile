#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebf080.h"
#include "unsorted/1404ffca0.h"
#include "unsorted/142975900.h"

void sub_145ebf080(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_147bb9734 & 0xd;
    *(uint32_u *)&g_147bb9730 = ~*(uint32_u *)&g_147bb9730 & 0x12;
    *(uint32_u *)&g_147bb9734 = v1;
    return;
}
