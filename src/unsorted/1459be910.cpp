#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459be910.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/142ac5ce0.h"
#include "unsorted/142ac5d10.h"
#include "unsorted/1432e1d20.h"
#include "unsorted/1432e1d80.h"
#include "unsorted/1432e1d90.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145a4db80.h"

uint64_t sub_1459be910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ae49c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ae49c0, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432e1d20, sub_145a4db80, sub_1457e6b20);
        *(uint64_u *)&g_146ae4925 = sub_1459be980();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be980(void)
{
    return sub_1459be990();
}

uint64_t sub_1459be990(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ae48b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ae48b0, sub_1432e1d90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ac5ce0, sub_142ac5d10, sub_140004380);
    }
    return (uint64_t)v1;
}
