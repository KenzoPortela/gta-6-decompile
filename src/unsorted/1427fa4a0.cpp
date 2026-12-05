#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427fa4a0.h"
#include "unsorted/1404ed390.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/144d9a260.h"

void sub_1427fa4a0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1478b1a78 = (void *)&g_1462f8c80;
    if (*(uint16_u *)&g_1478b1aea != 0) {
        v1 = *(uint64_u *)&g_1478b1ae0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1478b1ada != 0) {
        v2 = *(uint64_u *)&g_1478b1ad0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1478b1a78))->dtor(); return;
}
