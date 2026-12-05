#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca2370.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141279920.h"
#include "unsorted/142337510.h"
#include "unsorted/1458655e0.h"
#include "unsorted/1458d4e60.h"

uint64_t sub_145ca2370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867160)), ((uint64_t)(class_1461b8300__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458655e0)), ((uint64_t)(sub_1423375e0)), ((uint64_t)(sub_1423375f0)));
        *(uint64_u *)&g_146867127 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4e60());
    }
    return (uint64_t)v1;
}
