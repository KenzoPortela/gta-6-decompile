#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2aaf0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eaa5c0.h"

int32_t class_14634c7b0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_142c2aaf0_32 *v2;
    struct s_142c2aaf0_33 *v3;

    v1 = sub_144e6ea00(a2, 0);
    v2 = (struct s_142c2aaf0_32 *)sub_144e6ea20(a2, 1);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    if (v2->f0x30_8 == 4) {
        v3 = (struct s_142c2aaf0_33 *)sub_144eaa5c0(v2->f0x9c_32);
        if (v3 != NULL) {
            return (uint32_t)((*(uint8_t *)(v3->f0x1f08_64 + 4552) & 2) >> 1);
        }
    }
    return 0;
}
