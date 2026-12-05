#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca1cf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14233fe10.h"
#include "unsorted/14233fe20.h"
#include "unsorted/1458dffd0.h"

uint64_t sub_145ca1cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146865240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146865240)), ((uint64_t)(class_1461b6090__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233fe20)), ((uint64_t)(sub_14233fe50)), ((uint64_t)(sub_14233fe60)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dffd0());
    }
    return (uint64_t)v1;
}
