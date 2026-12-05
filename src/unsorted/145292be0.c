#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145292be0.h"
#include "unsorted/1428d4d50.h"

int8_t sub_145292be0(uint32_t a1)
{
    if (a1 > 127) {
        return 0;
    }
    return (*(uint8_t *)(g_1462fea60 + a1) & 2) >> 1;
}
