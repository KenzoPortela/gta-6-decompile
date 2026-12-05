#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcc150.h"
#include "unsorted/1400189b0.h"

void sub_142bcc150(struct s_142bcc150_0 *a1, struct s_142bcc150_1 *a2)
{
    struct s_142bcc150_1 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    if (a2 != NULL) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
    }
    v1 = (struct s_142bcc150_1 *)a1->f0x200_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x200_64 = (uint64_t)a2;
    return;
}
