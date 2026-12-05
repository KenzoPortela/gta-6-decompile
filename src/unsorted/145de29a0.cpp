#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de29a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/1407e1410.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d4c0.h"
#include "unsorted/14591dfb0.h"
#include "unsorted/1459e0d70.h"
#include "unsorted/145de46d0.h"

uint64_t sub_145de29a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8e58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14591dfb0)), ((uint64_t)(sub_145de46d0)), ((uint64_t)(sub_1459e0d70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}
