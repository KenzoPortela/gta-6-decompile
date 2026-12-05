#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14506fe30.h"
#include "unsorted/1409662a0.h"
#include "unsorted/144f56f90.h"
#include "unsorted/14506ff30.h"

void sub_14506fe30(struct s_14506fe30_0 *a1, uint128_t a2, uint8_t a3, struct s_14506ff30_0 *a4)
{
    void *v1;

    if (a1->f0x3f_8 != 0) {
        return;
    }
    a1->f0x3f_8 = a3;
    a1->f0xb8_32 = a2;
    if (a4 == NULL) {
        v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
        if (v1 == NULL) {
            return;
        }
        a4 = (struct s_14506ff30_0 *)sub_144f56f90(v1);
        if (a4 == NULL) {
            return;
        }
    }
    sub_14506ff30(a4, a1->f0x58_64, a2); return;
}
