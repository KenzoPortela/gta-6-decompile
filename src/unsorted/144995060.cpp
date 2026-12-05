#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144995060.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d2a080.h"
#include "unsorted/144d9a260.h"

void sub_144995060(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149fefd90 = (void *)&g_1466aa010;
    if (*(uint16_u *)&g_149fefe72 != 0) {
        v1 = *(uint64_u *)&g_149fefe68;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149fefd90))->dtor(); return;
}
