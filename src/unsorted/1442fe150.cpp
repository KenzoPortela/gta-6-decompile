#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fe150.h"
#include "unsorted/140001000.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14384aa10.h"
#include "unsorted/143854460.h"
#include "unsorted/1442fde90.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e58940.h"

void class_1465c8d00::vf14()
{
    struct s_1442fe150_32 *v1;
    uint32_t v2;
    struct s_143850e30_0 *v3;

    v1 = (struct s_1442fe150_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_143850e30_0 *)sub_144e58940(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_14385bc10(v2) != 0) {
                sub_143850e30(v3, v1, 1); return;
            }
        }
    }
    return;
}
