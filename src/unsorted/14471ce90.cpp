#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471ce90.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d49fe0.h"
#include "unsorted/144d9a260.h"

void sub_14471ce90(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a020da8 = (void *)&g_14666eb70;
    if (*(uint16_u *)&g_14a020e12 != 0) {
        v1 = *(uint64_u *)&g_14a020e08;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a020da8))->dtor(); return;
}
