#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1ab30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419ec1b0.h"
#include "unsorted/142f18210.h"
#include "unsorted/1457cfed0.h"
#include "unsorted/1459a0970.h"

uint64_t sub_145d1ab30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a61088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a61088)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f18210)), ((uint64_t)(sub_142f18240)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a60ff1 = sub_1457cfed0();
        *(uint64_u *)&g_146a6104d = sub_1419ec1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a09e0());
    }
    return (uint64_t)v1;
}
