#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143345030.h"
#include "unsorted/1417896e0.h"
#include "unsorted/14333ab00.h"
#include "unsorted/14333ac50.h"

uint64_t sub_143345030(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    v1 = sub_14333ab70(&g_14856e208, a1 == 1);
    if (a1 == 8) {
        v2 = *(uint16_u *)&g_14856e240;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14856e238;
            v4 = (uint32_t)v2 << 3;
            v5 = 0;
            do {
                v1 = sub_14333ad70(*(uint64_u *)(v3 + v5));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    return v1;
}
