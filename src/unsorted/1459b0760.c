#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b0760.h"
#include "unsorted/140018350.h"
#include "unsorted/1419cd040.h"
#include "unsorted/145026720.h"
#include "unsorted/1456cc490.h"

void sub_1459b0760(struct class_14631eb90 *a1)
{
    struct s_1459b0760_32 *v1;

    v1 = (struct s_1459b0760_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (a1->f0x40_8 == 1) {
            sub_1459b0790(v1->f0xb4_16);
            a1->f0x40_8 = 0;
        }
    }
    return;
}

void sub_1459b0790(uint16_t a1)
{
    sub_145026810(a1); return;
}
