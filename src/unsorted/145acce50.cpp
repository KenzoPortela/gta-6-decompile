#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acce50.h"
#include "unsorted/14007a980.h"
#include "unsorted/141a15e40.h"
#include "unsorted/141d2b720.h"
#include "unsorted/1443cb3c0.h"

void class_1465f7340::vf7(struct s_141a15e40_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    if (v1 == 1510) {
        if (a2->f0x14_16 > 0x4e1f) {
            sub_1443cb3c0(this, 2, ((uint64_t)(a2))); return;
        }
        sub_141d2b720(this, 2, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
    }
    if (v1 == 1508) {
        if (a2->f0x14_16 > 0x4e1f) {
            sub_1443cb3c0(this, 1, ((uint64_t)(a2))); return;
        }
        sub_141d2b720(this, 1, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
    }
    if (v1 != 1506) {
        return;
    }
    if (a2->f0x14_16 == 0) {
        sub_1443cb3c0(this, 0, ((uint64_t)(a2))); return;
    }
    sub_141d2b720(this, 0, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
}
