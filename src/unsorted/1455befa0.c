#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455befa0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/140cba630.h"
#include "unsorted/141ee7bc0.h"

uint64_t sub_1455befa0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14876a0d8 != 1 || *(uint8_t *)&g_14876a180 != 1) {
        v1 = *(uint64_u *)&g_14a958670 + 40;
    } else {
        v1 = ((uint64_t)*(uint32_u *)&g_14876a128 << 3) + (uint64_t)g_14876a3c0;
    }
    return *(uint64_u *)v1;
}
