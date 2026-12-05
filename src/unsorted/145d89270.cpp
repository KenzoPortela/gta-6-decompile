#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d89270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143717070.h"
#include "unsorted/144e587b0.h"
#include "unsorted/1450563d0.h"

int8_t class_1464f9530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d89270_32 *v1;
    struct s_145d89270_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_145d89270_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d89270_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        v4 = v2->f0x10_32 & v3;
        if (this->f0x18_8 == 1) {
            return v4 != 0;
        }
        return v4 == v3;
    }
    return 0;
}
