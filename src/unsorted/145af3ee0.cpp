#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af3ee0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141d3fdd0.h"
#include "unsorted/1422edf50.h"
#include "unsorted/1422ee670.h"
#include "unsorted/1422ee680.h"
#include "unsorted/1459463a0.h"

uint64_t sub_145af3ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685d998;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14685d998, sub_1422ee670);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1459463a0, sub_1422ee680, sub_1422edf90);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141d3fdd0());
    }
    return (uint64_t)v1;
}
