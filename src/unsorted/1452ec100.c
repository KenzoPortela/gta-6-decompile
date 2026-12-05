#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ec100.h"

int8_t sub_1452ec100(void *a1, uint8_t a2)
{
    return (*(uint8_t *)(a1 + ((uint64_t)a2 << 2) + 84) & 0xef) != 0;
}
