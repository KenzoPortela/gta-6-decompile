#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547a4b0.h"
#include "unsorted/1403534f0.h"

void sub_14547a4b0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        v1 = a1 | *(uint32_u *)&g_14ab75da8;
    } else {
        v1 = ~a1 & *(uint32_u *)&g_14ab75da8;
    }
    *(uint32_u *)&g_14ab75da8 = v1;
    return;
}
