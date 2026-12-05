#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ac250.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141752510.h"
#include "unsorted/14234f910.h"

uint64_t sub_1458ac250(void)
{
    return sub_1458ac260();
}

uint64_t sub_1458ac260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862588)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
