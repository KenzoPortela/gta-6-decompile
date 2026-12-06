#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1ffb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141731da0.h"
#include "unsorted/1419bf330.h"
#include "unsorted/142ef0900.h"
#include "unsorted/142ef0910.h"

uint64_t sub_145d1ffb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a72d68;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a72d68, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1419bf330, sub_142ef0900, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141731da0());
    }
    return (uint64_t)v1;
}
