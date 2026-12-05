#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145037a50.h"
#include "unsorted/140058310.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144ad1150.h"
#include "unsorted/145037ab0.h"

void *sub_145037a50(void)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    int32_t v3;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    if (v2 == (uint32_t)v1 + 1) {
        v3 = *(uint32_u *)&g_14a924824;
    } else {
        v4 = v2;
        for (;;) {
            if ((int32_t)v4 > 0) goto continue_145037a9c;
            v5 = *(uint32_u *)&g_14a9246f0;
            *(uint32_u *)&g_14a9246f0 = (uint32_t)v4 == v5 ? (uint32_t)(v4 - 1) : v5;
            if ((uint32_t)v4 == v5) {
                v3 = *(uint32_u *)&g_14a924824;
                *(uint32_u *)&g_14a9246f0 = *(uint32_u *)&g_14a9246f0 + 1;
                break;
            }
        continue_145037a9c:
            pause();
            v4 = *(uint32_u *)&g_14a9246f0;
        }
    }
    return (void *)&g_14a9246f8 + (int64_t)v3 * 12;
}
