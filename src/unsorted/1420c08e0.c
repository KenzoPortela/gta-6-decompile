#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c08e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420bdec0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465d8460__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c08e0_32 *v1;
    struct s_1420c08e0_33 *v2;
    struct s_1420c08e0_34 *v3;

    v1 = (struct s_1420c08e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c08e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420c08e0_34 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            return (uint32_t)v3->f0x487_8;
        }
    }
    return 0;
}
