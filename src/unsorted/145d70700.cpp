#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d70700.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1403df820.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1415dbd60.h"
#include "unsorted/14203eef0.h"
#include "unsorted/143679280.h"
#include "unsorted/145890fb0.h"

uint64_t sub_145d70700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78d18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203eef0)), ((uint64_t)(sub_143679280)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b78c97 = sub_1415dbd60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890fb0());
    }
    return (uint64_t)v1;
}
