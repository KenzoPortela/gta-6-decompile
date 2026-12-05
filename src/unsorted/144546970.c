#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144546970.h"
#include "unsorted/144da3550.h"
#include "unsorted/1451b4120.h"

int8_t sub_144546970(void)
{
    uint8_t v1;
    uint8_t local_18[16];

    sub_1451b4120(local_18);
    v1 = (uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) ^ 1;
    return v1;
}
