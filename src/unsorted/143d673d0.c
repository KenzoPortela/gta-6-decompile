#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d673d0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1420a02b0.h"

int32_t sub_143d673d0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 6 + 25;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    return sub_1420a02b0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 224), a1);
}
