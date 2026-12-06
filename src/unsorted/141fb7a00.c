#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb7a00.h"
#include "unsorted/140077680.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/140fb1160.h"
#include "unsorted/144f91750.h"

void sub_141fb7a00(struct s_141fb7a00_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141fb7a00_32 *v1;

    if (a2 != 4) {
        return;
    }
    if ((a3 & 0x40) != 0) {
        v1 = (struct s_141fb7a00_32 *)sub_144f91750(a4);
        if (v1 != NULL && (v1->f0x5c_8 & 0x40) != 0) {
            sub_140fb1b80(a1, 1, a1->f0x94_32); return;
        }
    }
    return;
}
