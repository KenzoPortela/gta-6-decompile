#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebe670.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1407b4e10.h"
#include "unsorted/1407e92f0.h"
#include "unsorted/1411ca9e0.h"
#include "unsorted/1428da7a0.h"
#include "unsorted/14290b300.h"
#include "unsorted/145400190.h"

void sub_145ebe670(void)
{
    *(ptr_u *)&g_147b98488 = (void *)sub_145400190;
    *(ptr_u *)&g_1498cc0e0 = (void *)&g_147b98488;
    *(ptr_u *)&g_147b98490 = (void *)sub_1407e92f0;
    return;
}

void sub_145ebe6a0(uint64_t a1, struct s_145ebe6a0_1 *a2)
{
    bool v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = a2->f0x2e8_32 == 1;
    if (*(uint8_t *)&g_147b9849c == (uint8_t)v1) {
        return;
    }
    *(uint8_t *)&g_147b9849c = v1;
    v2 = *(uint32_u *)&g_147b984a4;
    if (v2 == 0) {
        if (v1) {
            sub_14290b300(); return;
        }
        return;
    }
    v3 = *(ptr_u *)&g_147b984a8;
    v4 = v2;
    do {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147b984a4 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    } while (v4 != 0);
    if (v1) {
        sub_14290b300(); return;
    }
    return;
}
