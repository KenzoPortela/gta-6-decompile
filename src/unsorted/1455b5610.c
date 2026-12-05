#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b5610.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/14507f850.h"
#include "unsorted/145402560.h"

void sub_1455b5610(struct s_1455b5610_0 *a1, struct s_1455b5610_1 *a2)
{
    struct s_1455b5610_0 *v1;
    uint32_t v2;

    v1 = (struct s_1455b5610_0 *)a2->f0x8_64;
    if (((v1 == a1) | (v1 == NULL)) == 0) {
        sub_1454025c0(v1, a2);
        v1 = (struct s_1455b5610_0 *)a2->f0x8_64;
    }
    if (v1 == NULL) {
        a2->f0x8_64 = (uint64_t)a1;
        a2->f0x0_64 = a1->f0x70_64;
        a1->f0x70_64 = (uint64_t)a2;
        v2 = a1->f0x78_32;
        a1->f0x78_32 = v2 + 1;
        a2->f0x10_32 = v2;
    }
    return;
}
