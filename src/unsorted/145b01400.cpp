#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b01400.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141293be0.h"
#include "unsorted/141306ac0.h"
#include "unsorted/142252320.h"
#include "unsorted/1422a4640.h"
#include "unsorted/1422a4670.h"
#include "unsorted/1422f2620.h"
#include "unsorted/14238d2f0.h"
#include "unsorted/1424a4a20.h"
#include "unsorted/1425c5a40.h"
#include "unsorted/1425c5a50.h"
#include "unsorted/145766960.h"
#include "unsorted/145eb67d0.h"

uint64_t sub_145b01400(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bd108)), ((uint64_t)(sub_145eb6ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_1468bcfed = sub_145b014b0();
        *(uint64_u *)&g_1468bd089 = sub_145b014c0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b014b0(void)
{
    return sub_145b014d0();
}

uint64_t sub_145b014c0(void)
{
    return sub_145b01520();
}

uint64_t sub_145b014d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bce90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bce90)), ((uint64_t)(sub_1425c5a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bcf98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bcf98)), ((uint64_t)(sub_1425c5a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_1468bcefd, 0x9bda129680fad936);
        sub_141293be0(&g_1468bcf25, 0x1d632ba1);
        sub_141293be0(&g_1468bcf4d, 0x1d632ba1);
        sub_141293be0(&g_1468bcf75, 0x1d632ba1);
    }
    return (uint64_t)v1;
}
