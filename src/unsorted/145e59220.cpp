#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e59220.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458323f0.h"
#include "unsorted/14598aa20.h"
#include "unsorted/1459e0ee0.h"
#include "unsorted/145e690d0.h"

uint64_t sub_145e59220(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d444d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d444d8, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14598aa20, sub_145e690d0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145832780());
    }
    return (uint64_t)v1;
}
