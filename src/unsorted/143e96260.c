#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e96260.h"
#include "unsorted/1400ea470.h"

int8_t sub_143e96260(uint8_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14a1e8940 & 0xbf;
    *(uint8_t *)&g_14a1e8940 = (a1 << 6) | v1;
    return v1;
}
