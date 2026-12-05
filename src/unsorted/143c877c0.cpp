#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c877c0.h"
#include "unsorted/140b2a1e0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141956af0.h"
#include "unsorted/141d5d4e0.h"
#include "unsorted/144d9a260.h"

void sub_143c877c0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1492dd218 = (void *)&g_14653d9d0;
    if (*(uint16_u *)&g_1492dd2c2 != 0) {
        v1 = *(uint64_u *)&g_1492dd2b8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1492dd2b2 != 0) {
        v2 = *(uint64_u *)&g_1492dd2a8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492dd218))->dtor(); return;
}
