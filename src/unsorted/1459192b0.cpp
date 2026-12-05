#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459192b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ea470.h"
#include "unsorted/140321c30.h"
#include "unsorted/140d01e10.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/141bdf310.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/145d0ecf0.h"

void class_146674170::vf133(void *a2)
{
    struct s_141bdf310_0 *v1;
    uint32_t v2;
    struct s_1459192b0_32 *v3;
    struct s_145d0ecf0_0 *v4;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x320_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_141bdf310(v1);
    *(uint8_t *)a2 = v2 != 0;
    if (v2 != 0 && this->f0x280_32 == 0xdd6ffdad && (this->f0x148_8 & 4) == 0) {
        v3 = (struct s_1459192b0_32 *)this->f0x508_64;
        if (v3 != NULL) {
            v4 = (struct s_145d0ecf0_0 *)sub_140d01e10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_145d0ecf0(v4, 1); return;
            }
        }
    }
    return;
}
