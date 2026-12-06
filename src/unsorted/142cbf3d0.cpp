#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141169ae0.h"
#include "unsorted/142aec820.h"
#include "unsorted/142cbf360.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146368800::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf3d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142cbf3d0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144e6ea20(a2, this->f0xc_32);
    if (v2 == 0) {
        v1 = (struct s_142cbf3d0_32 *)v2;
    } else {
        v1 = (struct s_142cbf3d0_32 *)sub_141169b70(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_142cbf3d0_32 *)sub_142af15d0(*(uint32_u *)((void *)v1 + 136), *(uint64_u *)((void *)v1 + 144), v2);
            if (v1 != NULL) {
                return sub_142af1120(v1);
            }
        }
    }
    return (uint64_t)v1;
}
