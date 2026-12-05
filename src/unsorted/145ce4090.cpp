#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce4090.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/142ae51c0.h"
#include "unsorted/142ae5210.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14588d0c0.h"
#include "unsorted/145ec1b50.h"

uint64_t sub_145ce4090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698d370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698d370)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae51c0)), ((uint64_t)(sub_145ec1b50)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698d2f7 = sub_14588d130();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
