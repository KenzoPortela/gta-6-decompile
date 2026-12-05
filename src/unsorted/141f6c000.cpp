#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6c000.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/141033690.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141874700.h"
#include "unsorted/141874a50.h"
#include "unsorted/1419f86d0.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/14530d380.h"
#include "unsorted/14105b8c0.h"

void class_1461bd1e0::vf15()
{
    struct s_1411cf320_0 *v1;
    struct s_14050c330_0 *v2;
    uint8_t local_38[24];

    v1 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_38[8] = this->f0x78_32;
    *(uint64_u *)&local_38[16] = sub_144fb5bf0(((void *)(this->f0x80_64)), 0xffffffff);
    *(ptr_u *)local_38 = (void *)&g_146317120;
    v2 = (struct s_14050c330_0 *)sub_1411cf280(v1, local_38);
    *(ptr_u *)local_38 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_38[16])));
    if (v2 != NULL) {
        sub_14066b310(((struct class_1461a9290 *)(((char *)((void *)this)) + 192)), v2);
        ((struct class_1461a9ca0 *)(this))->sub_141874700(v1, v2, __noarg);
        ((struct class_1461a9ca0 *)(this))->sub_141874a50(v1, v2, ((struct s_14148ff70_34 *)(((char *)((void *)this)) + 136)));
    }
    return;
}
