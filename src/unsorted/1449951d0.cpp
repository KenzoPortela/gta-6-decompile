#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449951d0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141dff970.h"
#include "unsorted/144d9a260.h"

void sub_1449951d0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a01b310 = (void *)&g_1466b22f0;
    if (*(uint16_u *)&g_14a01b32a != 0) {
        v1 = *(uint64_u *)&g_14a01b320;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a01b310))->dtor(); return;
}
