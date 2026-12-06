#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9a110.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/1422ce970.h"

uint64_t sub_145c9a110(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146850408;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146850408, class_14619cc80__vf8);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422ce9f0, sub_1422cea20, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
