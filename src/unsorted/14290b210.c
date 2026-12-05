#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14290b210.h"
#include "unsorted/1407b4e10.h"
#include "unsorted/1407e93b0.h"
#include "unsorted/1456dcf00.h"
#include "unsorted/14575a080.h"
#include "unsorted/145ebe670.h"

void sub_14290b210(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_147b9846c == 0) {
        *(uint32_u *)&g_147b9846c = (uint32_t)sub_1456dcf00();
    }
    v1 = sub_1407e93f0();
    *(uint32_u *)&g_147b98470 = v1;
    sub_14575a080((uint32_t)v1);
    if (*(uint64_u *)&g_1498cc0e0 == 0) {
        sub_145ebe670(); return;
    }
    return;
}
