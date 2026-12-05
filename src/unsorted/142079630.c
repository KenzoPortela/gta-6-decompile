#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142079630.h"
#include "unsorted/1400bd420.h"
#include "unsorted/144ee4df0.h"

int32_t sub_142079630(struct s_142079630_0 *a1)
{
    uint32_t v1;
    struct s_142079630_32 *v2;

    if ((uint8_t)sub_144ee5370(a1->f0x18_64) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_142079630_32 *)a1->f0x8_64;
        if (v2 == NULL || v2->f0x180_8 == 0) {
            v1 = 0;
        } else {
            v1 = 3;
        }
    }
    return v1;
}
