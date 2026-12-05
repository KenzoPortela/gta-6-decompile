#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bb600.h"
#include "unsorted/143253de0.h"

int8_t sub_1455bb600(uint16_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 1) & 0x40) >> 6;
}
