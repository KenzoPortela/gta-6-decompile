#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cdba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/140adf130.h"
#include "unsorted/1419cdc10.h"
#include "unsorted/141b6fbe0.h"
#include "unsorted/144f9fd70.h"

void class_1463b57f0::vf9(struct s_1401013c0_1 *a2, struct s_1401013c0_1 *a3, uint8_t a4)
{
    struct s_1419cdba0_32 *v1;
    struct s_141b6fbe0_0 *v2;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf9(a2);
    if (a4 != 0) {
        this->f0x2948_32 = this->f0x2948_32 & 0xfefffe7b;
    }
    v1 = (struct s_1419cdba0_32 *)sub_144fa45e0(a3, 1);
    if (v1 != NULL) {
        v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141b6fbe0(v2, 59, 0); return;
        }
    }
    return;
}
