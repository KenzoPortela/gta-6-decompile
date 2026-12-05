#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6e1b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a3c0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14363e7f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145857200.h"
#include "unsorted/145ee0920.h"

uint64_t sub_145d6e1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6ffd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6ffd8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363e7f0)), ((uint64_t)(sub_145ee0920)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145857200());
    }
    return (uint64_t)v1;
}
