#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e96780.h"
#include "unsorted/144e967a0.h"

int8_t sub_144e96780(void *a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e967a0(a1) + 52) & 2) >> 1;
    return v1;
}
