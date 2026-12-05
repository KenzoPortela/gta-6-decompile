#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd21b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14288d2a0.h"
#include "unsorted/14288d2d0.h"
#include "unsorted/14288d380.h"
#include "unsorted/145892240.h"

uint64_t sub_145cd21b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55410)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288d2a0)), ((uint64_t)(sub_14288d2d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145892240());
    }
    return (uint64_t)v1;
}
