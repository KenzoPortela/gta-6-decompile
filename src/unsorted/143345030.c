#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143345030.h"
#include "unsorted/1417896e0.h"
#include "unsorted/14333ab00.h"
#include "unsorted/14333ac50.h"

void sub_143345030(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    sub_14333ab70(&g_14856e208, a1 == 1);
    if (a1 == 8) {
        v1 = *(uint16_u *)&g_14856e240;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14856e238;
            v3 = 0;
            do {
                sub_14333ad70(*(uint64_u *)(v2 + v3));
                v3 = v3 + 8;
            } while ((uint32_t)v1 << 3 != v3);
        }
    }
    return;
}
