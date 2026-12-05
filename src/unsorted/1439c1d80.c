#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c1d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140531240.h"

int32_t sub_1439c1d80(uint8_t a1)
{
    return *(uint32_u *)((a1 & 0x20) != 0 ? (uint64_t)&g_14ab5d010 : (uint64_t)&g_14abbef40);
}
