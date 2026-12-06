#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a53c00.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14583ef70.h"

void *sub_142a53c00(struct s_142a53c00_0 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)sub_14583f240(a1->f0x8_64, a1->f0x10_16);
    if (v1 == NULL) {
        return v1;
    }
    return VCALL(v1, 4)(v1, rdx);
}
