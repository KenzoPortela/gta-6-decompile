#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d46a50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/1432e1c90.h"
#include "unsorted/1432e1d10.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/1459be910.h"
#include "unsorted/145d500e0.h"

uint64_t sub_145d46a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae4a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae4a48)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e1c90)), ((uint64_t)(sub_145d500e0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ae4a0f = sub_1459be980();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}
