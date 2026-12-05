#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fe8b70.h"

int8_t sub_142fe8b70(uint32_t a1, uint8_t a2)
{
    return ~a2 & (a2 >> 1) & (a1 != 1);
}
