#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2bf90.h"
#include "unsorted/1408e8930.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/141ee1200.h"
#include "unsorted/144e351b0.h"
#include "unsorted/1455b20a0.h"

void sub_145a2bf90(void)
{
    sub_145a2bfd0();
    sub_145a2bfb0(); return;
}

void sub_145a2bfb0(void)
{
    *(uint16_u *)&g_148d7aaf0 = (uint16_t)sub_1408e8930(0xd29bc56, 0);
    return;
}

void sub_145a2bfd0(void)
{
    *(uint8_t *)&g_146910d52 = (uint8_t)sub_1415f2230("deferred_draw");
    *(uint8_t *)&g_146ade8f0 = (uint8_t)sub_1415f2230("deferredpacked_draw");
    *(uint8_t *)&g_146ade8f1 = (uint8_t)sub_1415f2230("deferredcustom_draw");
    *(uint8_t *)&g_1478a94f0 = 1;
    return;
}
