#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459190d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/141c2c080.h"
#include "unsorted/144ef6160.h"

void class_146674170::vf145()
{
    struct s_144ef6160_0 *v1;
    uint8_t v2;

    v1 = (struct s_144ef6160_0 *)this->f0x10_64;
    if (v1 == NULL) {
        ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->vf145(); return;
    }
    if ((uint8_t)sub_145919120(v1) != 0) {
        v2 = this->f0x148_8;
        if ((v2 & 1) == 0) {
            this->f0x148_8 = v2 | 1;
        }
        this->f0x4d0_32 = (uint32_t)sub_1410a9b10(((struct s_1400016d0_33 *)(this->f0x508_64)));
    }
    ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->vf145(); return;
}

int32_t sub_145919120(struct s_144ef6160_0 *a1)
{
    return sub_144ef6160(a1);
}
