#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589b700.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/143614e30.h"
#include "unsorted/143614e40.h"
#include "unsorted/143614e70.h"

uint64_t sub_14589b700(void)
{
    return sub_14589b720();
}

uint64_t sub_14589b710(void)
{
    return sub_14589b770();
}

uint64_t sub_14589b720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b59370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b59370)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_14589b770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b59570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b59570)), ((uint64_t)(sub_143614e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143614e40)), ((uint64_t)(sub_143614e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
