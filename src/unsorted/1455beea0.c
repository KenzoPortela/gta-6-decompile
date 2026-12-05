#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455beea0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/140cba630.h"
#include "unsorted/141ee7bc0.h"

void *sub_1455beea0(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)&g_14876a0d8 != 1 || *(uint8_t *)&g_14876a180 != 1) {
        v1 = *(ptr_u *)&g_14a958670;
    } else {
        v2 = (1 - (uint64_t)*(uint32_u *)&g_14876a128) << 3;
        if (*(uint64_u *)(g_14876a1f0 + v2) != 0) {
            return *(ptr_u *)(g_14876a210 + v2);
        }
        v1 = *(ptr_u *)(*(uint64_u *)&g_14876a1c8 + 8);
    }
    return *(ptr_u *)(v1 + 40);
}
