#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144632fa0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141902860.h"
#include "unsorted/141a8d7d0.h"
#include "unsorted/141d4f1c0.h"
#include "unsorted/144d9a260.h"

void sub_144632fa0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a950520 = (void *)&g_14665a4a0;
    if (*(uint16_u *)&g_14a950822 != 0) {
        v1 = *(uint64_u *)&g_14a950818;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a950520))->dtor(); return;
}
