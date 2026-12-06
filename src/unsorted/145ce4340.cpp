#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce4340.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/142ae4c20.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145942a80.h"
#include "unsorted/145cec170.h"

uint64_t sub_145ce4340(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14698e730;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14698e730, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145942a80, sub_145cec170, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
