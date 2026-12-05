#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0ce70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142d194c0.h"
#include "unsorted/142d19d30.h"
#include "unsorted/142d1a0f0.h"
#include "unsorted/1457696a0.h"
#include "unsorted/145ab1090.h"

uint64_t sub_145d0ce70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1e1a0)), ((uint64_t)(sub_142d194c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ab1090)), ((uint64_t)(sub_142d19d30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457696a0());
    }
    return (uint64_t)v1;
}
