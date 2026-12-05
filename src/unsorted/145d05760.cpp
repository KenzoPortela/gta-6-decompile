#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d05760.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142cc1270.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145982f10.h"
#include "unsorted/145ec67b0.h"

uint64_t sub_145d05760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a02cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a02cf8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cc1270)), ((uint64_t)(sub_145ec67b0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982f70());
    }
    return (uint64_t)v1;
}
