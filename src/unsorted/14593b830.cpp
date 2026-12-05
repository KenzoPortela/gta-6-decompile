#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b830.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142d207f0.h"
#include "unsorted/142d20820.h"
#include "unsorted/142d208f0.h"
#include "unsorted/14593b8a0.h"

uint64_t sub_14593b830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a14b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a14b48)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d207f0)), ((uint64_t)(sub_142d20820)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146a14b21, 0x3bfe1e04);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593b8a0());
    }
    return (uint64_t)v1;
}
