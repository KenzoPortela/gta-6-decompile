#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429855a0.h"
#include "unsorted/140003730.h"
#include "unsorted/142985510.h"
#include "unsorted/144e40400.h"
#include "unsorted/144e8b4f0.h"

void sub_1429855a0(int32_t a1, void *a2)
{
    struct s_1429855a0_32 *v1;
    void *v2;
    uint128_t local_18;

    v1 = (struct s_1429855a0_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            local_18 = *(uint128_t *)a2;
            sub_144e90470(v2, &local_18);
        }
    }
    return;
}
