#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca15a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141279920.h"
#include "unsorted/141752510.h"
#include "unsorted/142348770.h"
#include "unsorted/142348780.h"
#include "unsorted/1423487f0.h"
#include "unsorted/145ca3150.h"

uint64_t sub_145ca15a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468636a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468636a8)), ((uint64_t)(class_1461bd480__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca3150)), ((uint64_t)(sub_142348780)), ((uint64_t)(sub_1423487f0)));
        *(uint64_u *)&g_146863593 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
