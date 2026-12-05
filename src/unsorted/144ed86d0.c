#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed86d0.h"

int8_t sub_144ed86d0(void *a1)
{
    if ((*(uint8_t *)(a1 + 440) & 1) == 0) {
        return 1;
    }
    return ((*(uint8_t *)(a1 + 28) & 8) == 0) & (*(uint8_t *)(a1 + 26) >> 5);
}
