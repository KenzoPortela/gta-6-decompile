#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142062400.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/1411ccba0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"

void class_14651ad40::vf31()
{
    int8_t v1;
    struct s_142062400_33 *v2;
    struct s_142062400_34 *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x2a8_8;
    if (v1 < 0) {
        this->f0x2a8_8 = v1 & 0x7f;
    }
    v2 = (struct s_142062400_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_142062400_34 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            v3->f0x28e2_8 = v3->f0x28e2_8 & 0x79;
        }
    }
    sub_140c30d70(((struct class_146417b70 *)(this)));
    sub_144ecf9b0(); return;
}
