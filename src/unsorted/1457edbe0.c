#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457edbe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141979c80.h"
#include "unsorted/145109ec0.h"

int32_t sub_1457edbe0(uint32_t a1, struct s_1457edbe0_1 *a2)
{
    struct s_1457edbe0_32 *v1;
    struct s_1457edbe0_33 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = (struct s_1457edbe0_32 *)sub_141979c80(a1, 28);
        if (v1 != NULL) {
            v2 = (struct s_1457edbe0_33 *)sub_145112f30(v1->f0x90_32);
            if (v2 != NULL) {
                return sub_145113050(v2->f0x1c_32, v2->f0x20_64, a2);
            }
        }
    }
    return 0;
}
