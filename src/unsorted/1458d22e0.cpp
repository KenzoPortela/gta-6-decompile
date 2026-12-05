#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d22e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143336bc0.h"
#include "unsorted/143336bd0.h"

uint64_t sub_1458d22e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b12978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b12978)), ((uint64_t)(sub_143336bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143336bd0)), ((uint64_t)(sub_143336c00)), ((uint64_t)(sub_143336c10)));
        *(uint64_u *)&g_146b128ff = sub_1458d2340();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d2340(void)
{
    return sub_1458d22e0();
}
