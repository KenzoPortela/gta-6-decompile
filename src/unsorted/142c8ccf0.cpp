#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c8ccf0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d8caf0.h"
#include "unsorted/144d9a260.h"

void sub_142c8ccf0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e41ed0 = (void *)&g_14634d210;
    if (*(uint16_u *)&g_149e41eea != 0) {
        v1 = *(uint64_u *)&g_149e41ee0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e41ed0))->dtor(); return;
}
