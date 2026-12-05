#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cee320.h"
#include "unsorted/140003c30.h"
#include "unsorted/140051d40.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/1410f1500.h"
#include "unsorted/1450efd40.h"

void class_146330fe0::vf31()
{
    struct s_145cee320_32 *v1;
    struct s_145cee320_33 *v2;

    v1 = (struct s_145cee320_32 *)this->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_145cee320_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfb;
        }
    }
    sub_140c30d20(((struct class_14632f570 *)(this))); return;
}
