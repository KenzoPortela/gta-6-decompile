#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a50c70.h"

int8_t sub_141a50c70(uint32_t a1, uint64_t a2)
{
    return a1 >> ((24 - (uint8_t)((uint32_t)a2 << 3)) & 0x1f);
}
