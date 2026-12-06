#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da7870.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143b990b0.h"
#include "unsorted/1456ea250.h"
#include "unsorted/145863320.h"
#include "unsorted/145da81a0.h"

uint64_t sub_145da7870(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c1f6e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c1f6e0, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145da81a0, sub_143b990b0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145863320());
    }
    return (uint64_t)v1;
}
