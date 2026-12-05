#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350d60.h"
#include "unsorted/14018d860.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591410.h"
#include "unsorted/140b83ec0.h"

int8_t sub_142350d60(void *a1, struct s_142350d60_1 *a2)
{
    uint32_t v1;
    struct s_140b844a0_0 *v2;
    uint64_t local_18;

    v1 = a2->f0x14c_32;
    if (v1 == 0x2e95ba1e) {
        local_18 = 0x14f5fcdc2e95ba1e;
        v2 = (struct s_140b844a0_0 *)sub_1405934a0(a2, &local_18);
        if (v2 != NULL) {
            sub_140b844a0(v2, *(uint8_t *)a1);
        }
    }
    return v1 == 0x2e95ba1e;
}
