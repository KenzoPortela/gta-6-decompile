#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc29b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/142cc2920.h"
#include "unsorted/144e6d7e0.h"

struct s_1400016d0_33 *class_1463670f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_140d91ee0_0 *v1;
    uint32_t v2;

    v1 = (struct s_140d91ee0_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            return sub_140d91ee0(v1, v2, 0);
        }
    }
    return v1;
}
