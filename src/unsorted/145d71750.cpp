#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d71750.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416422c0.h"
#include "unsorted/142513000.h"
#include "unsorted/1436cc580.h"
#include "unsorted/1436cc5c0.h"
#include "unsorted/1436cc620.h"

uint64_t sub_145d71750(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d318d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d318d8, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1436cc580, sub_1436cc5c0, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416422c0());
    }
    return (uint64_t)v1;
}
