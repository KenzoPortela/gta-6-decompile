#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cc100.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442bd230.h"
#include "unsorted/1442bd240.h"
#include "unsorted/1442bd270.h"

uint64_t sub_1458cc100(void)
{
    return sub_1458cc110();
}

uint64_t sub_1458cc110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2da0)), ((uint64_t)(sub_1442bd230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd240)), ((uint64_t)(sub_1442bd270)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
