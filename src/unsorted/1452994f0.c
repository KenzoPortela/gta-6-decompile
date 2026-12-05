#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452994f0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140055660.h"
#include "unsorted/144e8b4f0.h"

int32_t sub_1452994f0(struct s_144e91330_0 *a1)
{
    struct s_1452994f0_32 *v1;
    struct s_140047dc0_0 *v2;
    uint64_t v3;
    uint8_t local_4[4];

    v1 = (struct s_1452994f0_32 *)sub_144e91330(a1);
    if (v1 != NULL) {
        v2 = (struct s_140047dc0_0 *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = sub_140047dc0(v2, 0x2e2f82ad, local_4);
            return v3;
        }
    }
    return 0;
}
