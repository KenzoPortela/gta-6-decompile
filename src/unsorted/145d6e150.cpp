#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6e150.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/1415c2fd0.h"
#include "unsorted/14363e880.h"
#include "unsorted/14363e8e0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ee0940.h"

uint64_t sub_145d6e150(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6ff30;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6ff30, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14363e880, sub_145ee0940, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415c2fd0());
    }
    return (uint64_t)v1;
}
