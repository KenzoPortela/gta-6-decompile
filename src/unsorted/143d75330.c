#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d75330.h"
#include "unsorted/140004200.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"

void sub_143d75330(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)&g_1493f35e0 == 1) {
        v2 = 0;
        for (;;) {
            sub_144e6a930(v1 + 4168, (uint32_t)v2, 7, 0);
            if (*(uint8_t *)&g_1493f35e0 != 1) break;
            if ((uint32_t)v2 < 7) {
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
    }
    sub_144e6a4b0(v1 + 4168, 0xffffffff); return;
}
