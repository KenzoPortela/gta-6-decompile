#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca1610.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141752510.h"
#include "unsorted/1422fa3e0.h"
#include "unsorted/142348690.h"
#include "unsorted/1423486a0.h"
#include "unsorted/145ca3050.h"

uint64_t sub_145ca1610(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468636e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468636e0, sub_142348690);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ca3050, sub_1423486a0, sub_1422fa3e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
