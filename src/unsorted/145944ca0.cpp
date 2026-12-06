#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145944ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141c69be0.h"
#include "unsorted/143738160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450caf90.h"

int32_t class_1464ed6f0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1;
    struct s_1450caf90_0 *v2;
    uint8_t v3;
    uint32_t v4;
    struct class_1466c9c30 *v5;

    v1 = sub_144e6ea00(a2, 0);
    v2 = (struct s_1450caf90_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v3 = (v2 != NULL) & (v1 != 0);
    v4 = ((uint64_t)this & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = (struct class_1466c9c30 *)sub_14130ca10();
        if (v5 != NULL) {
            ((struct class_1466c9c30 *)(v5))->ctor(v2, 1);
        }
        *(ptr_u *)a3 = v5;
    }
    return v4;
}
