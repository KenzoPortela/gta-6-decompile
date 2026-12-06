#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb0a40.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1422e1540.h"
#include "unsorted/14256d2d0.h"
#include "unsorted/14256d2e0.h"

uint64_t sub_145cb0a40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468b2bc0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468b2bc0, sub_14256d2d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14256d2e0, sub_1422e1800, sub_140004380);
    }
    return (uint64_t)v1;
}
