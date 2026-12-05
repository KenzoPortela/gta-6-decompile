#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e5ff0.h"
#include "unsorted/1402b7ec0.h"

void sub_1419e5ff0(void)
{
    void *v1;

    if ((*(uint8_t *)&g_147bc7f90 & 1) != 0) {
        v1 = *(ptr_u *)&g_147bc7f80;
        while (*(uint32_u *)((uint64_t)v1 + 0x12639c) != 0) {
            Sleep(10);
        }
    }
    return;
}
