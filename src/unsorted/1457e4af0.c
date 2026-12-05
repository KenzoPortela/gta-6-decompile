#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e4af0.h"
#include "unsorted/140001000.h"
#include "unsorted/141045f60.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/141966950.h"
#include "unsorted/141966a00.h"

void sub_1457e4af0(struct class_1465176b0 *a1, struct s_141966a00_1 *a2)
{
    uint16_t v1;
    struct class_1466e4b60 *v2;
    uint64_t v3;

    v1 = a1->f0x168_16;
    if (v1 != 0) {
        v2 = (struct class_1466e4b60 *)a1->f0x160_64;
        v3 = (uint64_t)v1 * 688;
        do {
            sub_141966a00(v2, a2);
            v2 = (void *)v2 + 688;
            v3 = v3 - 688;
        } while (v3 != 0);
    }
    sub_141966950((void *)a1 + 352);
    a1->f0x100_8 = a1->f0x100_8 & 0xfe;
    return;
}
