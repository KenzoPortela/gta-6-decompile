#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e952a0.h"
#include "unsorted/1400ea470.h"

int8_t sub_143e952a0(uint8_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14a1e8940 & 0x7f;
    *(uint8_t *)&g_14a1e8940 = (a1 << 7) | v1;
    return v1;
}
