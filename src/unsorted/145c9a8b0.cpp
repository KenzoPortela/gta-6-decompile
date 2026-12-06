#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9a8b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419173c0.h"
#include "unsorted/1422cafa0.h"
#include "unsorted/1422cafb0.h"
#include "unsorted/1457c6650.h"

uint64_t sub_145c9a8b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468511d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468511d0, class_14619db60__vf6);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1419173c0, sub_1422cafb0, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}
