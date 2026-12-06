#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6be10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f190.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143649b60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457c9ec0.h"
#include "unsorted/145987280.h"

uint64_t sub_145d6be10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6a150;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6a150, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143649b60, sub_145987280, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c9ec0());
    }
    return (uint64_t)v1;
}
