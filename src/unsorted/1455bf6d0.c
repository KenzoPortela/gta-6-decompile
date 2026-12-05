#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bf6d0.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/140229980.h"

int32_t sub_1455bf6d0(int8_t a1)
{
    uint64_t v1;

    if ((a1 & 0x10) != 0) {
        v1 = *(uint64_u *)&g_1487703a0 + 56;
    } else if ((a1 & 0x20) != 0) {
        v1 = *(uint64_u *)&g_1487703a0 + 60;
    } else if ((a1 & 0x40) != 0) {
        v1 = *(uint64_u *)&g_1487703a0 + 64;
    } else if (a1 < 0) {
        v1 = *(uint64_u *)&g_1487703a0 + 68;
    } else {
        v1 = (uint64_t)&g_148d47528;
    }
    return *(uint32_u *)v1;
}
