#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dfb60.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/143642ac0.h"

uint64_t sub_1457dfb60(void)
{
    return sub_1457dfb70();
}

uint64_t sub_1457dfb70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6e690;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6e690, sub_140979f70);
        sub_141293be0(&g_146b6e639, 0x275822c4);
    }
    return (uint64_t)v1;
}
