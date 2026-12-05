#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142076860.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/1403c96c0.h"
#include "unsorted/140adf130.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144f662d0.h"

void sub_142076860(uint32_t a1)
{
    struct s_142076860_32 *v1;
    struct s_1403c96c0_0 *v2;

    v1 = (struct s_142076860_32 *)sub_14152eca0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f662d0(v1) == 0) {
            v2 = (struct s_1403c96c0_0 *)sub_140adfb80(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1403c96c0(v2, 0); return;
            }
        }
    }
    return;
}
