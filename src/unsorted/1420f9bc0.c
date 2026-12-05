#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f9bc0.h"
#include "unsorted/140047c00.h"
#include "unsorted/144dd3120.h"
#include "unsorted/144dd9c70.h"

void sub_1420f9bc0(uint32_t a1, float a2)
{
    void *v1;
    struct s_1420f9bc0_32 *v2;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        v2 = (struct s_1420f9bc0_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x172feb5a);
        if (v2 != NULL) {
            v2->f0x8c_32 = as_u32(a2);
        }
    }
    return;
}
