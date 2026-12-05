#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a76eb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ddc680.h"
#include "unsorted/141293be0.h"
#include "unsorted/1424a1860.h"
#include "unsorted/142eb5400.h"
#include "unsorted/142eb5410.h"
#include "unsorted/142eb5450.h"
#include "unsorted/142eb5470.h"
#include "unsorted/142eb54e0.h"
#include "unsorted/142eb54f0.h"
#include "unsorted/145853c90.h"

uint64_t sub_145a76eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a51fc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a51fc8)), ((uint64_t)(sub_142eb5400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb5410)), ((uint64_t)(sub_142eb5450)), ((uint64_t)(sub_142eb5470)));
        *(uint64_u *)&g_146a51e87 = sub_145a76f30();
        *(uint64_u *)&g_146a51f4b = sub_145853c90();
        sub_141293be0(&g_146a51e43, 0xafef2a99);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a76f30(void)
{
    return sub_145a76f40();
}

uint64_t sub_145a76f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a51e10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a51e10)), ((uint64_t)(sub_142eb54e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_142eb54f0)));
        *(uint64_u *)&g_146a51d95 = sub_145853c90();
    }
    return (uint64_t)v1;
}
