#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e987a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d8c270.h"
#include "unsorted/14185b9e0.h"
#include "unsorted/144cabcf0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e9ad10.h"

uint64_t sub_145e987a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de0d60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146de0d60, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144cabcf0, sub_145e9ad10, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14185b9e0());
    }
    return (uint64_t)v1;
}
