#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e874a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fc1b90.h"
#include "unsorted/141fc3d20.h"
#include "unsorted/142ac2e60.h"
#include "unsorted/144985e50.h"

uint64_t sub_145e874a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dc2f20;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dc2f20, sub_144985e50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ac2e60, sub_141fc1b90, sub_141fc3d20);
    }
    return (uint64_t)v1;
}
