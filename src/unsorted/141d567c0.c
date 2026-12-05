#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d567c0.h"

uint64_t sub_141d567c0(struct s_141d567c0_0 *a1, struct s_141d567c0_1 *a2)
{
    uint64_t v1;
    bool v2;
    struct s_141d567c0_1 *v3;

    v1 = a2->f0x20_64;
    v2 = v1 == 0;
    a2->f0x20_64 = v2 ? (uint64_t)&a1->f0x138_64 : v1;
    if (-v1 != 0) {
        return v2 ? 0 : v1;
    }
    v3 = (struct s_141d567c0_1 *)a1->f0x140_64;
    if (v3 == NULL) {
        a1->f0x140_64 = (uint64_t)a2;
    } else {
        v3->f0x10_64 = (uint64_t)a2;
        v3 = (struct s_141d567c0_1 *)a1->f0x140_64;
        a2->f0x18_64 = (uint64_t)v3;
        a1->f0x140_64 = (uint64_t)a2;
        if (a1->f0x138_64 != 0) {
            a1->f0x148_64 = a1->f0x148_64 + 1;
            return (uint64_t)v3;
        }
    }
    a1->f0x138_64 = (uint64_t)a2;
    a1->f0x148_64 = a1->f0x148_64 + 1;
    return (uint64_t)v3;
}
