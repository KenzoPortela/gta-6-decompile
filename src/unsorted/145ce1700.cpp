#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce1700.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/142ae97a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145821ea0.h"
#include "unsorted/145cec800.h"

uint64_t sub_145ce1700(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146982150;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146982150, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145821ea0, sub_145cec800, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
