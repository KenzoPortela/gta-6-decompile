#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d12eb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140127220.h"
#include "unsorted/140ca8610.h"
#include "unsorted/1435302a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145b4bc70.h"

void sub_141d12eb0(struct class_146399310 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    sub_140004b40(&g_148766360);
    v1 = a1->vt->vf48(a1);
    v2 = a1->f0x2b50_32;
    if (((v2 != 0) & (v1 == 0)) == 1) {
        v3 = sub_1435314d0(v2, 4);
        if (v3 != 0) {
            sub_145b4bc70(a1, v3);
        }
    }
    sub_144d9dab0(&g_148766360); return;
}
