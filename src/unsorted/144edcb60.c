#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edcb60.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int8_t sub_144edcb60(uint32_t a1)
{
    struct s_144edcb60_32 *v1;
    struct s_144edcb60_33 *v2;

    v1 = (struct s_144edcb60_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144edcb60_33 *)sub_144f3ea40(v1->f0x668_64, 306);
        if (v2 != NULL) {
            return (v2->f0x4dc_8 & 8) >> 3;
        }
    }
    return 0;
}
