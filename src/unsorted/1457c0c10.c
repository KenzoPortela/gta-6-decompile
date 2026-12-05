#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c0c10.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140f59650.h"
#include "unsorted/1410f15d0.h"
#include "unsorted/141784db0.h"

void sub_1457c0c10(struct s_1457c0c10_0 *a1)
{
    void *v1;
    struct s_1457c0c10_32 *v2;
    uint32_t v3;
    uint8_t local_11[1];

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_140f5a6c0(a1);
    v2 = (struct s_1457c0c10_32 *)a1->f0x10_64;
    v3 = v2->f0x10_32 & 0x1f;
    if (v3 != 16) {
        if (v3 == 15 && v2->f0x18_32 == 11) {
            return;
        }
    } else if (v2->f0x18_32 == 7) {
        return;
    }
    sub_141784f60(local_11, *(uint64_u *)v1);
    return;
}
