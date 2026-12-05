#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14361a260.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1406ed890.h"
#include "unsorted/140e28840.h"
#include "unsorted/144d9a260.h"

void sub_14361a260(void *a1, uint32_t a2, struct s_140e2daf0_0 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint64_t local_178;
    uint8_t local_140[44];
    uint8_t local_30[16];

    ((struct class_14671ce60 *)((struct class_14671ce60 *)&local_178))->ctor();
    if ((uint8_t)sub_14361a310(a2, a3, ((uint64_t)(&local_178)))   == 0 || *(uint8_t *)&local_140[24] != 1) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&local_140[40];
        if (v2 != 0) {
            v1 = v2;
        } else {
            v1 = *(uint32_u *)&local_140[16];
        }
    }
    *(uint32_u *)a1 = v1;
    local_178 = (uint64_t)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_30)));
    v3 = *(uint64_u *)&local_30[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    local_178 = (uint64_t)&g_14671ce40;
    class_14671ce10__dtor((struct class_14671ce10 *)local_140);
    return;
}

int8_t sub_14361a310(uint32_t a1, struct s_140e2daf0_0 *a2, uint64_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_140e2daf0(a2, a1, 0, ((void *)(a3)))   == 1;
    return v1;
}
