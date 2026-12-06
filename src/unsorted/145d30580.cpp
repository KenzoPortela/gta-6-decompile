#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d30580.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/1431722b0.h"
#include "unsorted/1431723c0.h"
#include "unsorted/1458714f0.h"

uint64_t sub_145d30580(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146abec08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146abec08, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431722b0, sub_1431722f0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458714f0());
    }
    return (uint64_t)v1;
}
