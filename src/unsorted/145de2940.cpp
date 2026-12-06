#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de2940.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d4c0.h"
#include "unsorted/143503300.h"
#include "unsorted/144099850.h"
#include "unsorted/1440a2bc0.h"
#include "unsorted/1440a2d20.h"

uint64_t sub_145de2940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ca8e08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ca8e08, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1440a2bc0, sub_1440a2d20, sub_143504000);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}
