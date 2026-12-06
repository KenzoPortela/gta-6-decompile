#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206fe30.h"
#include "unsorted/140001000.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/1420c6540.h"
#include "unsorted/145440dc0.h"

void sub_14206fe30(struct class_146523ca0 *a1)
{
    struct s_14206fe30_32 *v1;
    uint64_t v2;

    v1 = (struct s_14206fe30_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145440dc0(v1->f0x9c_32) != 0) {
        v2 = sub_1420c6540(v1);
        a1->f0x973_8 = (a1->f0x973_8 & 0xfe) | ((uint8_t)v2 ^ 1);
    } else {
        a1->f0x973_8 = a1->f0x973_8 & 0xfe;
    }
    return;
}
