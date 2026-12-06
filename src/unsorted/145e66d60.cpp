#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e66d60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144253960.h"
#include "unsorted/144600dd0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14584a660.h"
#include "unsorted/145f247d0.h"

uint64_t sub_145e66d60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d66150;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d66150, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144600dd0, sub_145f247d0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584a6f0());
    }
    return (uint64_t)v1;
}
