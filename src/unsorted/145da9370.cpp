#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da9370.h"
#include "unsorted/140001000.h"
#include "unsorted/143b9eb90.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"

int8_t class_146533640::vf4()
{
    struct s_145da9370_32 *v1;
    uint32_t v2;
    struct s_145da9370_33 *v3;

    v1 = (struct s_145da9370_32 *)this->vt->vf8(this);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) == 0) {
            v3 = (struct s_145da9370_33 *)sub_144e59150(v2);
            return (v3->f0x2b_8 & 8) == 0;
        }
    }
    return 0;
}
