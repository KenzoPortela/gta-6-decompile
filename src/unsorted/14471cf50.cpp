#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471cf50.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d520e0.h"
#include "unsorted/144d9a260.h"

void sub_14471cf50(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e44230 = (void *)&g_146670a30;
    if (*(uint16_u *)&g_149e44262 != 0) {
        v1 = *(uint64_u *)&g_149e44258;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e44230))->dtor(); return;
}
