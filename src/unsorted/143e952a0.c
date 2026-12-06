#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e952a0.h"
#include "unsorted/1400ea470.h"

void sub_143e952a0(uint8_t a1)
{
    *(uint8_t *)&g_14a1e8940 = (a1 << 7) | (*(uint8_t *)&g_14a1e8940 & 0x7f);
    return;
}
