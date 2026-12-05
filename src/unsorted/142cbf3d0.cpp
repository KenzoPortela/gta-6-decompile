#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/141667c00.h"
#include "unsorted/142aec820.h"
#include "unsorted/142cbf360.h"
#include "unsorted/144e6d7e0.h"

void class_146368800::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf3d0_32 *v1;
    uint64_t v2;
    struct s_142cbf3d0_33 *v3;
    struct s_142af1120_0 *v4;

    v1 = (struct s_142cbf3d0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0xc_32)));
    if (v2 != 0) {
        v3 = (struct s_142cbf3d0_33 *)sub_141169b70(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_142af1120_0 *)sub_142af15d0(v3->f0x88_32, ((void *)(v3->f0x90_64)), v2);
            if (v4 != NULL) {
                sub_142af1120(v4); return;
            }
        }
    }
    return;
}
