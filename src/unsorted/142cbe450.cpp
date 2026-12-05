#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbe450.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1414c1780.h"
#include "unsorted/1416f53f0.h"
#include "unsorted/1416f5440.h"
#include "unsorted/142cbe3e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"

void class_146368cd0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbe450_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1416f5440_0 *v4;

    v1 = (struct s_142cbe450_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0xc_32;
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v3 = (void *)VCALL(v1, 45)(v1, 1);
        if (v3 != NULL) {
            v4 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v3, 44)(v3))), 0xe61709e7);
            if (v4 != NULL) {
                sub_1416f53f0(v4, v2); return;
            }
        }
    }
    return;
}
