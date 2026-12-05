#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145849b80.h"
#include "unsorted/140080df0.h"
#include "unsorted/140127220.h"
#include "unsorted/140d64c60.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451ad2b0.h"

int32_t sub_145849b80(struct s_145849b80_0 *a1)
{
    void *v1;
    struct s_144efaf60_0 *v2;
    struct s_145849b80_32 *v3;
    uint32_t v4;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        v2 = (struct s_144efaf60_0 *)VCALL(a1, 47)(a1);
        if (v2 != NULL) {
            v3 = (struct s_145849b80_32 *)sub_144efaf60(v2, v1);
            if (v3 != NULL) {
                return v3->f0x50_32;
            }
        }
    }
    v4 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v4;
}
