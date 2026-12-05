#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f99220.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140cb74c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e92640.h"
#include "unsorted/14522f810.h"
#include "unsorted/145245780.h"

int32_t class_146284830::vf8()
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_141f99220_32 *v3;
    struct s_141f99220_33 *v6;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_141f99220_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e23920(v4) != 0) {
        return v2;
    }
    v5 = sub_144da10f0(v4);
    if (v5 == 0) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5 + 288)), 348) != -1) {
        v6 = (struct s_141f99220_33 *)sub_144de6230(v4);
        if (v6 != NULL && v6->f0x30_8 == 3) {
            return v2;
        }
    }
    return 0;
}
