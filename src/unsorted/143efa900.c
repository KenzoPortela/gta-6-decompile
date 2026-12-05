#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efa900.h"
#include "unsorted/143ecd900.h"
#include "unsorted/1440ae940.h"
#include "unsorted/1440aed70.h"
#include "unsorted/144d9a260.h"

void sub_143efa900(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1498fb030;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1498fb030 = 0;
    *(uint8_t *)&g_1498fb038 = 0;
    *(uint8_t *)&g_1498fb040 = 0;
    sub_1440ae940();
    sub_1440aed70();
    *(uint8_t *)&g_1498fb041 = 0;
    return;
}
