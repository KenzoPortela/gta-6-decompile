#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0150.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14159d770.h"
#include "unsorted/1422e5f10.h"
#include "unsorted/1422e5f20.h"

uint64_t sub_145ca0150(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c31a80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c31a80, class_146546ea0__vf4);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422e5f20, sub_1422e5f50, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14159d770());
    }
    return (uint64_t)v1;
}
