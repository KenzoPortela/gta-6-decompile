#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d52ae0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143337240.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145823a70.h"
#include "unsorted/145946890.h"

uint64_t sub_145d52ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10938)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143337950)), ((uint64_t)(sub_145946890)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b108ff = sub_145823a70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145823a70());
    }
    return (uint64_t)v1;
}
