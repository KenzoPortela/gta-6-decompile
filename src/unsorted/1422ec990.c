#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ec990.h"
#include "unsorted/1422ec9d0.h"

void *sub_1422ec990(void *a1)
{
    uint8_t local_14[4];

    sub_1422ec9d0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, local_14)   != 0 ? a1 : NULL;
}
