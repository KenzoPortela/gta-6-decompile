#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9a920.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141f6a490.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/1422c9e70.h"
#include "unsorted/1422c9f10.h"
#include "unsorted/1457c6650.h"

uint64_t sub_145c9a920(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146851498;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146851498, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f6a490, sub_1422c9e70, sub_14224e6e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}
