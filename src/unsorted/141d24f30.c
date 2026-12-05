#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d24f30.h"
#include "unsorted/14018ad80.h"

int8_t sub_141d24f30(uint8_t a1)
{
    uint8_t v1;

    v1 = ~*(uint8_t *)&g_14aa31c53 & a1 & *(uint8_t *)&g_14aa31c52;
    *(uint8_t *)&g_149e52d64 = v1;
    return v1;
}
