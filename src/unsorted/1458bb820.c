#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bb820.h"
#include "unsorted/140057650.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1448d5e20.h"
#include "unsorted/145831dc0.h"

uint64_t sub_1458bb820(void)
{
    return sub_1458bb830();
}

uint64_t sub_1458bb830(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d83718;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d83718, sub_140a64340);
        *(uint64_u *)&g_146d83601 = sub_140d859a0();
        *(uint64_u *)&g_146d83685 = sub_145831dc0();
    }
    return (uint64_t)v1;
}
