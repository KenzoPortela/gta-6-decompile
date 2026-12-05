#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca70d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142379480.h"
#include "unsorted/145873ce0.h"
#include "unsorted/1458bfc30.h"
#include "unsorted/1459b5cb0.h"

uint64_t sub_145ca70d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146886480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146886480)), ((uint64_t)(sub_142379660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459b5cb0)), ((uint64_t)(sub_142379670)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146886447 = sub_1458bfc30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145873d00());
    }
    return (uint64_t)v1;
}
