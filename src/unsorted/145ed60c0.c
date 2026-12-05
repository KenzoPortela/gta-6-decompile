#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed60c0.h"
#include "unsorted/140003970.h"
#include "unsorted/1400039c0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/14046ac80.h"

uint64_t sub_145ed60c0(struct s_145ed60c0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_14046dc30_0 *v2;

    sub_140003970((void *)a1 + 136);
    v1 = sub_1400039c0((void *)a1 + 96);
    a1->f0x54_32 = 0;
    v2 = (struct s_14046dc30_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v1 = sub_14046d820((void *)a1 + 80, v2, a1->f0x8_64, a1->f0x24_32, a2);
    }
    return v1;
}
