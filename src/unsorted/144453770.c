#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144453770.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/144daa220.h"

void sub_144453770(struct s_144453770_0 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_146d30fec == 1) {
        v1 = a1->f0x20e90_32;
        a1->f0x20e90_32 = v1 + 0x80000000;
        if (v1 != 0) {
            a1->f0x20e94_32 = v1;
            sub_144daa220(a1->f0x20e98_64, v1); return;
        }
    }
    return;
}
