#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5a390.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141374610.h"
#include "unsorted/143503300.h"
#include "unsorted/145d5af10.h"

uint64_t sub_145d5a390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3cb30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3cb30)), ((uint64_t)(sub_1435048f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d5af10)), ((uint64_t)(sub_143504900)), ((uint64_t)(sub_143504930)));
        *(uint64_u *)&g_146b3cab7 = sub_141374610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141374610());
    }
    return (uint64_t)v1;
}
