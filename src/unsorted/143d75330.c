#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d75330.h"
#include "unsorted/140004200.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"

int32_t sub_143d75330(void *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)&g_1493f35e0 == 1) {
        v2 = v1 + 4168;
        v3 = 0;
        for (;;) {
            sub_144e6a930(v2, (uint32_t)v3, 7, 0);
            if (*(uint8_t *)&g_1493f35e0 != 1) break;
            if ((uint32_t)v3 < 7) {
                v3 = (uint32_t)(v3 + 1);
            } else {
                break;
            }
        }
    }
    return sub_144e6a4b0(v1 + 4168, 0xffffffff);
}
