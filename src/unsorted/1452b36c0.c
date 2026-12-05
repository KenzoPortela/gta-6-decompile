#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b36c0.h"
#include "unsorted/140329920.h"

int8_t sub_1452b36c0(uint32_t a1)
{
    if (((uint8_t)a1 & 0xe0) != 0) {
        return 0;
    }
    return *(uint64_u *)(g_149ab14c8 + ((uint64_t)(a1 & 0x1f) << 3)) != 0;
}
