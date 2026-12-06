#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6aab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140cacd20.h"
#include "unsorted/1413a8250.h"
#include "unsorted/144de7c70.h"
#include "unsorted/14501bbd0.h"

struct s_145e6aab0_16 *sub_145e6aab0(struct s_145e6aab0_0 *a1)
{
    uint32_t v1;
    struct s_145e6aab0_16 *v2;

    v1 = a1->f0x6d0_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x720_8) != 0) {
        v2 = (struct s_145e6aab0_16 *)sub_144de7c70(v1);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            return v2;
        }
    }
    return sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
}
