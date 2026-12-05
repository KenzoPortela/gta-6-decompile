#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335a6c0.h"
#include "unsorted/140229980.h"
#include "unsorted/14329d660.h"

uint64_t sub_14335a6c0(void)
{
    uint64_t v1;

    v1 = sub_140230ff0();
    *(uint8_t *)(v1 + 16) = 0;
    *(uint8_t *)(v1 + 28) = 255;
    return ((uint64_t (*)(FD_ANYARGS))sub_1432a88b0)(0);
}
