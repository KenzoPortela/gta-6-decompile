#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92b50.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141c38e60.h"
#include "unsorted/144d9a260.h"

void sub_143a92b50(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14924f680 = (void *)&g_146526de0;
    if (*(uint16_u *)&g_14924f69a != 0) {
        v1 = *(uint64_u *)&g_14924f690;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14924f680))->dtor(); return;
}
