#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c99b10.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/1422cf700.h"
#include "unsorted/145c9bf40.h"

uint64_t sub_145c99b10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146850010;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146850010, sub_1422cf770);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145c9bf40, sub_1422cf780, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
