#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca1ee0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141752510.h"
#include "unsorted/14233e5d0.h"
#include "unsorted/14233e5e0.h"
#include "unsorted/14233e5f0.h"
#include "unsorted/1458c0c80.h"

uint64_t sub_145ca1ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146865660;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146865660, sub_14233e5d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1458c0c80, sub_14233e5e0, sub_14233e5f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
