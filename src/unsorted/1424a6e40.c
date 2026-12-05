#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a6e40.h"
#include "unsorted/140574300.h"
#include "unsorted/14327bf00.h"
#include "unsorted/144dd1230.h"

void sub_1424a6e40(uint32_t a1)
{
    struct s_1424a6e40_32 *v1;

    v1 = (struct s_1424a6e40_32 *)sub_144dd1230(a1);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0 && v1->f0x14_32 != 0) {
        if (v1->f0x18_f32 > -100000000.0f) {
            sub_14327bf00(); return;
        }
    }
    return;
}
