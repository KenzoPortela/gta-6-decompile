#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458eaef0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142fd3670.h"
#include "unsorted/142fd3710.h"
#include "unsorted/1458eaf50.h"

uint64_t sub_1458eaef0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a7f600;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a7f600, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fd3670, sub_142fd36a0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eaf50());
    }
    return (uint64_t)v1;
}
