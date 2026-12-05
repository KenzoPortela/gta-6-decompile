#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f8470.h"
#include "unsorted/1405767a0.h"

uint64_t sub_1419f8470(uint32_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_1405767a0((uint8_t)(a2 == 1 ? a1 : 0));
}
