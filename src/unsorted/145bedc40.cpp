#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bedc40.h"
#include "unsorted/14016d020.h"
#include "unsorted/141718370.h"
#include "unsorted/141de8c20.h"
#include "unsorted/14434bfa0.h"
#include "unsorted/144f97130.h"

void *sub_145bedc40(void *a1, void *a2)
{
    struct class_1465e9600 *v1;
    uint64_t local_38;
    uint8_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = (struct class_1465e9600 *)sub_144f97130(48);
    if (v1 == NULL) {
        local_30 = 0;
        local_38 = (uint64_t)&local_28;
        v1 = NULL;
    } else {
        ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
        local_30 = 0;
        local_38 = (uint64_t)&local_28;
        v1->vt = ((struct class_1465e9600_vtbl *)((void *)&g_1465e9600));
    }
    sub_141de8c20(a1, ((struct class_1465e7f20 *)(v1)), 0, 0x275822c4, local_38, local_30);
    return a1;
}
