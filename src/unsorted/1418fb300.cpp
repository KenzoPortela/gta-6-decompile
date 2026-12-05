#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fb300.h"
#include "unsorted/140051d40.h"
#include "unsorted/14020c490.h"
#include "unsorted/140828960.h"
#include "unsorted/14082a330.h"
#include "unsorted/141293d70.h"
#include "unsorted/1418fb380.h"
#include "unsorted/145054ec0.h"

void class_1465c7620::vf6()
{
    struct s_1418fb300_32 *v1;
    struct s_1418fb300_33 *v2;
    uint8_t v3;

    v1 = (struct s_1418fb300_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1418fb300_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 == 3) {
        v3 = (uint8_t)sub_141293d70(v2->f0x9c_32);
        this->f0x30_8 = v3;
        if (v3 == 0) {
            sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), v2->f0x9c_32, ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9e8c0);
            sub_1418fb380(this);
        }
        sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 96))); return;
    }
    return;
}
