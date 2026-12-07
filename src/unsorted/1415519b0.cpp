#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415519b0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140be86b0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141550380.h"
#include "unsorted/141551c20.h"
#include "unsorted/145072400.h"
#include "unsorted/145311e80.h"

uint64_t class_14652d750::vf8(void *a2, struct s_14003dfb0_32 *a3, struct s_140be86b0_0 *a4)
{
    uint64_t v1;
    uint8_t local_80[24];
    uint8_t local_68[64];

    sub_145072400(((struct s_1400ff690_0 *)(local_68)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 48)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) == 0) {
        v1 = 0;
    } else {
        sub_141550380(this->f0x6c_32, this->f0x70_32, ((struct s_1402ab5e0_0 *)(local_80)), ((struct s_1401013c0_1 *)(local_68)), a3->f0xc4_8);
        v1 = ((uint64_t)(sub_141551c20(a4, a2, ((struct s_1402ab5e0_0 *)(local_80)), ((struct s_1404e9720_34 *)(local_68)))));
    }
    return v1;
}
