#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d64f20.h"
#include "unsorted/14003aff0.h"
#include "unsorted/142b06d20.h"

void sub_141d64f20(void *a1, struct s_141d64f20_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_142b06d20(a2->f0x20_32);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
