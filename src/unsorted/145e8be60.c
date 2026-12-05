#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8be60.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400bf270.h"
#include "unsorted/141979370.h"
#include "unsorted/145305070.h"

int32_t sub_145e8be60(uint64_t a1)
{
    struct s_145e8be60_32 *v1;
    struct s_145e8be60_33 *v2;
    struct s_145e8be60_34 *v3;
    uint32_t v4;

    v1 = (struct s_145e8be60_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 5) {
        return 0;
    }
    v2 = (struct s_145e8be60_33 *)v1->f0xf8_64;
    if (v2 == NULL) {
        v3 = (struct s_145e8be60_34 *)sub_1453051b0(v1->f0x280_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x2c_32;
        }
    } else {
        v4 = v2->f0x845_8;
    }
    return v4;
}
