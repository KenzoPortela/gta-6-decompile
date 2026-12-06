#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a0f10.h"
#include "unsorted/140096e60.h"
#include "unsorted/144ea4d00.h"

uint64_t sub_1441a0f10(struct s_1441a0f10_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, &local_c);
        if (local_c == 0x55d14f19) {
            v2 = *(uint64_u *)(sub_144ea4d00() + 232);
            return v2;
        }
    }
    return 0;
}
