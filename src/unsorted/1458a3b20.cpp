#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a3b20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142339150.h"
#include "unsorted/1423393e0.h"
#include "unsorted/1457c3dd0.h"
#include "unsorted/1458a3bb0.h"
#include "unsorted/1458f8390.h"

uint64_t sub_1458a3b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866c70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142339170)), ((uint64_t)(sub_1423391a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146866b21 = sub_1458a3bb0();
        *(uint64_u *)&g_146866b7d = sub_1458a3bc0();
        *(uint64_u *)&g_146866bd9 = sub_1457c3dd0();
        *(uint64_u *)&g_146866c35 = sub_1458a3bd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f8390());
    }
    return (uint64_t)v1;
}
