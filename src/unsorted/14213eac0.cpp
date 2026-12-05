#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213eac0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140253860.h"
#include "unsorted/140280e60.h"
#include "unsorted/140500370.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14160d980.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"

void class_1466d6640::vf31()
{
    struct s_14213eac0_33 *v1;
    struct s_14160e510_0 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (this->f0x208_32 != 0) {
        sub_140255b70();
        this->f0x208_32 = 0;
    }
    v1 = (struct s_14213eac0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14160e510_0 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            sub_14160e510(v2);
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_144ecf9b0(); return;
}
