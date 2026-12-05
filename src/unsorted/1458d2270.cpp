#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d2270.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412903b0.h"
#include "unsorted/14300f580.h"
#include "unsorted/14300f590.h"
#include "unsorted/14300f5c0.h"

uint64_t sub_1458d2270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9a208)), ((uint64_t)(sub_14300f580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f590)), ((uint64_t)(sub_1412903b0)), ((uint64_t)(sub_14300f5c0)));
        *(uint64_u *)&g_146a9a162 = sub_1458d22d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d22d0(void)
{
    return sub_1458d2270();
}
