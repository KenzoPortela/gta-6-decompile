#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0af40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144350bc0.h"
#include "unsorted/144350c00.h"
#include "unsorted/144350c90.h"
#include "unsorted/145812720.h"

uint64_t sub_145e0af40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce1fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce1fb8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144350bc0)), ((uint64_t)(sub_144350c00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145812720());
    }
    return (uint64_t)v1;
}
