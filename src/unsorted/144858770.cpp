#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144858770.h"
#include "unsorted/140007d70.h"
#include "unsorted/1406b9ef0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141dcae60.h"
#include "unsorted/142457b10.h"
#include "unsorted/14259e340.h"
#include "unsorted/144d9a260.h"

void sub_144858770(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14aa46bb0 = (void *)&g_146682ca0;
    if (*(uint16_u *)&g_14aa4bb9a != 0) {
        v1 = *(uint64_u *)&g_14aa4bb90;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(ptr_u *)&g_14aa46cc0 = (void *)&g_146682e00;
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa48940)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa48930)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa48920)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14aa46bb0))->dtor(); return;
}
