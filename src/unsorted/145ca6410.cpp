#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca6410.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142272a40.h"
#include "unsorted/14237e3a0.h"
#include "unsorted/14576ef80.h"

uint64_t sub_145ca6410(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146884110;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146884110, class_1461c9af0__vf6);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237e790, sub_14237e7c0, sub_14237e670);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef80());
    }
    return (uint64_t)v1;
}
