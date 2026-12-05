#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff7250.h"
#include "unsorted/140001000.h"
#include "unsorted/140668d50.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_141ff7250(struct s_141ff7250_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 8) == 0 && (a2 & 0x10) == 0) {
        if ((uint8_t)sub_140668f60(a1, 1) == 0) {
            v1 = sub_144edb730(sub_144fa1860(a1->f0x9c_32), 65);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
