#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d303a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/1431728b0.h"
#include "unsorted/143172940.h"
#include "unsorted/1457cb340.h"

uint64_t sub_145d303a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146abea98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146abea98, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431728b0, sub_1431728e0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb340());
    }
    return (uint64_t)v1;
}
