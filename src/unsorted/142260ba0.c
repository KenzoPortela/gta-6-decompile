#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142260ba0.h"
#include "unsorted/14006abe0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/1454f9210.h"
#include "unsorted/1456c9cf0.h"

uint64_t sub_142260ba0(struct s_142260ba0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t local_18;

    v1 = sub_1456ca000(a1, a2, a3);
    if (v1 != 0 && *(uint8_t *)a4 != 0) {
        v2 = (void *)(v1 + 26);
        local_18 = (uint64_t)a4;
        sub_144dac8f0(v2, &local_18, 160);
        v1 = sub_1454f9210(v2);
        v3 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
        v4 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
    }
    return v1;
}
