#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc1c60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14043a7c0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141139e40.h"
#include "unsorted/143e51fd0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145877860.h"
#include "unsorted/145a47010.h"

uint64_t sub_145dc1c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c61708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c61708)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51fd0)), ((uint64_t)(sub_145a47010)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c6168f = sub_145877860();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}
