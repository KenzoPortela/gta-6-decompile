#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc1fe0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141139e40.h"
#include "unsorted/143e51cb0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145dc2420.h"
#include "unsorted/145dc2470.h"

uint64_t sub_145dc1fe0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c61d58;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c61d58, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145dc2420, sub_145dc2470, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}
