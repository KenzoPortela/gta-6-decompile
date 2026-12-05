#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df5390.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442884d0.h"
#include "unsorted/1442884e0.h"
#include "unsorted/144288520.h"
#include "unsorted/14591d430.h"

uint64_t sub_145df5390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8d48)), ((uint64_t)(class_1465c36d0__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442884e0)), ((uint64_t)(sub_144288520)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d430());
    }
    return (uint64_t)v1;
}
