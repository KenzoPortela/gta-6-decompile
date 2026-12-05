#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143739d00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407cae10.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/143739cb0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1464ed330::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739d00_32 *v2;
    struct s_140d5d560_0 *v3;
    uint32_t v4;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739d00_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d5d560_0 *)sub_144eda700(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = this->f0xc_32;
        if (v4 == 0) {
            sub_140d5d560(v3); return;
        }
        sub_140d5d640(v3, v4); return;
    }
    return;
}
