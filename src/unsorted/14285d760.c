#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14285d760.h"
#include "unsorted/142d07810.h"

uint64_t sub_14285d760(uint8_t a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return sub_142d08570(a2);
    }
    return sub_142d086d0(a2);
}
