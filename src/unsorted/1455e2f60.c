#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455e2f60.h"
#include "unsorted/140003fc0.h"

void sub_1455e2f60(struct s_1455e2f60_0 *a1)
{
    struct s_1455e2f60_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455e2f60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v1->f0x8_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = v1->f0xc_32;
        v1->f0xc_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}
