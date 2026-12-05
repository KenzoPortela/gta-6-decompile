#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458be1c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a5bf10.h"
#include "unsorted/1427f4410.h"
#include "unsorted/1458be220.h"

uint64_t sub_1458be1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969e38)), ((uint64_t)(sub_1427f4830)));
        *(uint64_u *)&g_146969d63 = sub_1458be220();
        *(uint64_u *)&g_146969dff = sub_141a5bf10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458be230());
    }
    return (uint64_t)v1;
}
