#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9d370.h"
#include "unsorted/140051d40.h"
#include "unsorted/140b6f7e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/145403e20.h"
#include "unsorted/14542bb30.h"

int8_t class_146263340::vf107()
{
    struct s_141f9d370_32 *v1;

    v1 = (struct s_141f9d370_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return 1;
        }
    }
    return sub_14542bf00(this);
}
