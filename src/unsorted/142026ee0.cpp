#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142026ee0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/142026d10.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"

void class_146413570::vf31()
{
    struct s_142026ee0_33 *v1;
    struct s_142026ee0_34 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_142026ee0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142026ee0_34 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v2->f0x2524_8 = 0;
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_144ecf9b0(); return;
}
