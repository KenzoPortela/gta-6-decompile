#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142081760.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140038190.h"
#include "unsorted/14003aff0.h"
#include "unsorted/144e3f970.h"

int32_t sub_142081760(struct s_142081760_0 *a1, struct s_142081760_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   != 0) {
            v1 = sub_140038190(a1, a2->f0x20_32);
            return sub_144e3f970(a1->f0x170_64, (uint16_t)v1);
        }
    }
    return 0;
}
