#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415bc90.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/14043b460.h"
#include "unsorted/14043b510.h"

void sub_14415bc90(struct s_14043b460_1 *a1, struct s_14415bc90_1 *a2)
{
    uint32_t v1, v6, v7, v9;
    void *v2;
    uint64_t v3, v4;
    struct s_14415bc90_32 *v5;
    struct s_14415bc90_33 *v8;

    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + 8;
    v3 = (v1 >> 5) & 0x3f;
    v4 = v1 & 0x1f;
    v5 = v2 + (v4 << 2) + (v3 << 2);
    for (;;) {
        if (v5->f0x0_32 != 0x772ebd7e) goto continue_14415bcc9;
        sub_14043b460(v5, a1, 3, 4);
        v6 = a2->f0x4_32;
        if ((v6 >> 12) & 1) {
            v4 = v6 & 0x1f;
            v3 = (v6 >> 5) & 0x3f;
            break;
        }
        return;
    continue_14415bcc9:
        v7 = v5->f0x4_32;
        if (v7 <= 8191) break;
        v5 = (void *)v5 + ((uint64_t)(v7 >> 13) << 2) + 8;
    }
    v8 = v2 + (v4 << 2) + (v3 << 2);
    while (v8->f0x0_32 != 0x5ae1d944) {
        v9 = v8->f0x4_32;
        if (v9 <= 8191) {
            return;
        }
        v8 = (void *)v8 + ((uint64_t)(v9 >> 13) << 2) + 8;
    }
    sub_14043b460(v8, (void *)a1 + 16, 3, 4); return;
}
