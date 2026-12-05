#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cdc10.h"
#include "unsorted/140001000.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141500bb0.h"
#include "unsorted/1419cdc80.h"
#include "unsorted/1419cdf80.h"
#include "unsorted/141bb25c0.h"
#include "unsorted/144f9fd70.h"

void class_1463b4f30::vf9(struct s_1401013c0_1 *a2)
{
    struct s_1419cdc10_32 *v1;
    struct s_141500bb0_0 *v2;

    if (sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64))) != 0) {
        sub_141bb25c0(((struct class_1463b5c60 *)(this)));
    }
    if ((this->f0x10_8 & 1) == 0) {
        this->f0x1a_8 = this->f0x1a_8 & 0xdf;
        return;
    }
    v1 = (struct s_1419cdc10_32 *)sub_144fa45e0(a2, 1);
    if (v1 != NULL) {
        v2 = (struct s_141500bb0_0 *)sub_140a0aa60(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1419cdf80(v2, 0, 3);
        }
    }
    sub_1419cdc80(this);
    this->f0x1a_8 = this->f0x1a_8 & 0xdf;
    return;
}
