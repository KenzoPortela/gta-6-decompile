#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d58a0.h"
#include "unsorted/140b70d80.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141e714d0.h"
#include "unsorted/144d9a260.h"

void sub_1433d58a0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14928dbd0 = (void *)&g_1463fe620;
    *(uint32_u *)&g_14928dc44 = 0;
    v1 = *(uint64_u *)&g_14928dc48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14928dc40 = 0;
    *(uint64_u *)&g_14928dc48 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_14928dbd0))->dtor(); return;
}
