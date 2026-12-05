#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142040690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/141195380.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/145072460.h"

void class_1464caef0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_142040690_32 *v1;
    uint64_t v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0xf0_8 = 0;
    a2->f0x148_8 = a2->f0x148_8 | 0x80;
    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = ((uint64_t)(sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), this->f0x9d4_16)));
    if (v2 == 0) {
        a2->f0x78_32 = this->f0x9d0_32;
    } else {
        if (*(uint8_t *)(v2 + 473) == 0) {
            this->f0x28_32 = 1;
        }
        a2->f0x78_32 = this->f0x9d0_32;
        if ((*(uint8_t *)(v2 + 58) & 2) != 0) {
            a2->f0x171_8 = 1;
        }
    }
    return;
}
