#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db0950.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/141154e20.h"
#include "unsorted/141212ad0.h"

uint64_t sub_145db0950(struct s_145db0950_0 *a1)
{
    struct s_145db0950_32 *v1;
    uint64_t v2;

    v1 = (struct s_145db0950_32 *)sub_141212ad0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = sub_141154e20(a1, v1);
        if ((uint8_t)v2 == 0) {
            return VCALL(v1, 0)(v1, 1);
        }
        v1 = (struct s_145db0950_32 *)v2;
    }
    return (uint64_t)v1;
}
