#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9edd0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141f6aea0.h"
#include "unsorted/1420ab5c0.h"
#include "unsorted/143a952c0.h"

uint64_t sub_145d9edd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf9d40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf9d40, sub_143a952c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab5c0, sub_141f6aea0, sub_140004380);
    }
    return (uint64_t)v1;
}
