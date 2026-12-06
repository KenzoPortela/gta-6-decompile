#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce6160.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140af4e10.h"
#include "unsorted/140af4e40.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458d3400.h"
#include "unsorted/145ceb7f0.h"

uint64_t sub_145ce6160(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146996608;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146996608, sub_140af4e10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ceb7f0, sub_145ceb830, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3400());
    }
    return (uint64_t)v1;
}
