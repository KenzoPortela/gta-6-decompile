#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acc0d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/144ca6f50.h"
#include "unsorted/144ca6f60.h"
#include "unsorted/144ca6fd0.h"
#include "unsorted/144ca7070.h"
#include "unsorted/1458b7960.h"

uint64_t sub_145acc0d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de80a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146de80a0, sub_144ca6f50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_144ca6f60);
        *(uint64_u *)&g_146de8027 = sub_145acc130();
    }
    return (uint64_t)v1;
}

uint64_t sub_145acc130(void)
{
    return sub_145acc140();
}

uint64_t sub_145acc140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de7f20;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146de7f20, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144ca6fd0, sub_144ca7000, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b7ca0());
    }
    return (uint64_t)v1;
}
