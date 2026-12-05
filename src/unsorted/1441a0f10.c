#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a0f10.h"
#include "unsorted/140096e60.h"
#include "unsorted/144ea4d00.h"

void sub_1441a0f10(struct s_1441a0f10_0 *a1)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, &local_c);
        if (local_c == 0x55d14f19) {
            sub_144ea4d00();
            return;
        }
    }
    return;
}
