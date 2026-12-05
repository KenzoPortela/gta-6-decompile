#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef43d0.h"
#include "unsorted/1437cf3b0.h"

void sub_145ef43d0(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_148fe638c & 5;
    *(uint32_u *)&g_148fe6388 = ~*(uint32_u *)&g_148fe6388 & 2;
    *(uint32_u *)&g_148fe638c = v1;
    return;
}
