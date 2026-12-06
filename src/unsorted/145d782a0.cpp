#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d782a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14167de00.h"
#include "unsorted/1437295e0.h"
#include "unsorted/143729610.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a0a6c0.h"

uint64_t sub_145d782a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b8dd00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b8dd00, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1437295e0, sub_145a0a6c0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de00());
    }
    return (uint64_t)v1;
}
