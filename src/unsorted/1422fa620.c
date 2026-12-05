#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fa620.h"
#include "unsorted/14148f720.h"

void sub_1422fa620(struct s_1422fa620_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    a1->f0x4_32 = 0;
    return;
}
