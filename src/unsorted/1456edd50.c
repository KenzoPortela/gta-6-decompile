#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456edd50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e89c50.h"

int8_t sub_1456edd50(struct s_1456edd50_0 *a1, uint8_t a2)
{
    uint64_t rax;

    if (a2 != 0) {
        rax = sub_144e8a1a0(a1, 55, 0);
        if ((uint8_t)rax != 0) {
            return 1;
        }
    }
    return a1->f0x104_32 == 55;
}
