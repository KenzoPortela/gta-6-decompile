#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582df30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c236d0.h"
#include "unsorted/1456ea1b0.h"
#include "unsorted/145927220.h"
#include "unsorted/145cf72a0.h"

uint64_t sub_14582df30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e1ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e1ba8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf72a0)), ((uint64_t)(sub_142c236d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469e168f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145928260());
    }
    return (uint64_t)v1;
}
