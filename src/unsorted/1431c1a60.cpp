#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c1a60.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140a00460.h"
#include "unsorted/1431c1950.h"
#include "unsorted/144d9f7c0.h"

void class_1463d5fe0::vf1()
{
    struct s_140a00f00_0 *v1;

    if (this->f0x20_8 == 0) {
        if (this->f0x18_32 + *(uint32_u *)(this->f0x8_64 + 8) <= *(uint32_u *)&g_14abbef40) {
            this->f0x20_8 = 1;
            v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v1 != NULL) {
                sub_140a00f00(v1, this->f0x1c_32, 0, 0); return;
            }
        }
    }
    return;
}
