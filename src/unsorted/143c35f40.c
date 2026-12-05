#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c35f40.h"
#include "unsorted/140494cd0.h"
#include "unsorted/145b7d8f0.h"

uint64_t sub_143c35f40(void)
{
    *(uint64_u *)&g_14ab4bb04 = 0x3f800000ffffffff;
    *(uint32_u *)&g_14ab4bb0c = 0xffffffff;
    *(uint8_t *)&g_14ab4bb18 = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_145b7d8f0)(3);
}
