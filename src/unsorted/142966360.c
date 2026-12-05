#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142966360.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/144eda820.h"

float sub_142966360(struct s_142966360_0 *a1)
{
    uint32_t v1;
    struct s_142966360_32 *v2;

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_142966360_32 *)sub_144eda820(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v1 = v2->f0x3b4_32;
        }
    }
    return as_f32(v1);
}
