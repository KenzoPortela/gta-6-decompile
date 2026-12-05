#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143722360.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140340810.h"
#include "unsorted/1437222f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int8_t class_1464f4370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722360_32 *v1;
    struct s_143722360_33 *v2;

    v1 = (struct s_143722360_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143722360_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x210_32 != 0;
        }
    }
    return 0;
}
