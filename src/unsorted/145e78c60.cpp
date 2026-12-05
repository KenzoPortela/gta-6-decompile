#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e78c60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140a64620.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1448cd0b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145886c60.h"
#include "unsorted/145f31130.h"

uint64_t sub_145e78c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd99d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd99d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cd0b0)), ((uint64_t)(sub_145f31130)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8b4a0 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145886c60());
    }
    return (uint64_t)v1;
}
