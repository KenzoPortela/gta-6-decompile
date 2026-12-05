#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/140831430.h"
#include "unsorted/142137330.h"

int32_t sub_14527f5c0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    if (*(uint64_u *)&g_14a02dfd0 == (uint64_t)a1) {
        return *(uint8_t *)(g_1498c15a4 + (a2 + ((uint64_t)a3 << 1) + ((uint64_t)a4 << 3)));
    }
    return 0;
}
