#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c23e70.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/142afc550.h"

void sub_143c23e70(uint64_t a1)
{
    uint64_t v1, v3, v4;
    struct s_142afeec0_0 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)&g_14aae3b70;
    local_8 = a1;
    if (((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_142afeec0(v2, &local_8);
    return;
}
