#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145856b40.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/143641630.h"

uint64_t sub_145856b40(void)
{
    return sub_145856b50();
}

uint64_t sub_145856b50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6ed28;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6ed28, sub_140979f70);
        sub_141293be0(&g_146b6ecd1, 0x275822c4);
    }
    return (uint64_t)v1;
}
