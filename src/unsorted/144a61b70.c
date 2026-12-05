#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a61b70.h"

int8_t sub_144a61b70(uint8_t a1, uint8_t a2)
{
    return (~a2 | (a1 >> 1)) & 1;
}
