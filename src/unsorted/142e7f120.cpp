#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7f120.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d4a1e0.h"
#include "unsorted/144d9a260.h"

void sub_142e7f120(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e3f490 = (void *)&g_14638e290;
    if (*(uint16_u *)&g_149e3f4b2 != 0) {
        v1 = *(uint64_u *)&g_149e3f4a8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e3f490))->dtor(); return;
}
