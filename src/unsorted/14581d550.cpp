#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d550.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141585360.h"
#include "unsorted/144201b70.h"
#include "unsorted/14587b960.h"

uint64_t sub_14581d550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43950)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146d43913 = sub_141585360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587b960());
    }
    return (uint64_t)v1;
}
