#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a728a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/1432ddac0.h"
#include "unsorted/1432ddb30.h"
#include "unsorted/1432ddc60.h"
#include "unsorted/1432ddc70.h"
#include "unsorted/1432ddd20.h"
#include "unsorted/1432ddd30.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145ed8e40.h"

uint64_t sub_145a728a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aed5c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aed5c8, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432ddac0, sub_145ed8e40, sub_1457e6b20);
        *(uint64_u *)&g_146aed54f = sub_145a72910();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72910(void)
{
    return sub_145a72920();
}

uint64_t sub_145a72920(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aed500;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aed500, sub_1432ddc60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432ddc70, sub_1432ddca0, sub_1432ddcb0);
        *(uint64_u *)&g_146aed47e = sub_145a72980();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72980(void)
{
    return sub_145a72990();
}

uint64_t sub_145a72990(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aed3a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aed3a8, sub_1432ddd20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432ddd30, sub_1432ddd60, sub_140004380);
    }
    return (uint64_t)v1;
}
