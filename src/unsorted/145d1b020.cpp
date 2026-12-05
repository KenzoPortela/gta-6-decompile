#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1b020.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14159d980.h"
#include "unsorted/1419ec1b0.h"
#include "unsorted/142f14e30.h"
#include "unsorted/142f14e40.h"
#include "unsorted/1458bed00.h"

uint64_t sub_145d1b020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a61aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a61aa8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14159d980)), ((uint64_t)(sub_142f14e30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a61a41 = sub_1419ec1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bed00());
    }
    return (uint64_t)v1;
}
