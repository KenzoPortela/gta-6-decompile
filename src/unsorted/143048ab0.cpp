#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143048ab0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/14165d6a0.h"
#include "unsorted/141d51ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145965f40.h"

void sub_143048ab0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_148efeb90 = (void *)&g_1463bf6f0;
    sub_1459662f0(((struct s_140003fc0_0 *)(&g_148efec78)));
    v1 = *(uint64_u *)&g_148efec80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148efec80 = 0;
    sub_1459662f0(((struct s_140003fc0_0 *)(&g_148efec68)));
    v2 = *(uint64_u *)&g_148efec70;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148efec70 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_148efeb90))->dtor(); return;
}
