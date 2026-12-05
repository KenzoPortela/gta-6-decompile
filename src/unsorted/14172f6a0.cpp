#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172f6a0.h"
#include "unsorted/140066170.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141e0fd40.h"

void class_14654fca0::sub_14172f6a0()
{
    this->sub_14172f6b0(); return;
}

void class_14654fca0::sub_14172f6b0()
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    if (*(uint64_u *)&g_1498c17e8 != (uint64_t)this) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = 0;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    sub_141e0fd40(0, &local_8);
    return;
}
