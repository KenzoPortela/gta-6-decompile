#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcdf80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144fce000.h"

uint64_t sub_144fcdf80(struct s_144fcdf80_0 *a1)
{
    struct s_144fcdf80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144fcdf80_32 *)sub_144ef6310(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_144fce000(v1->f0x14_32);
        }
    }
    return 0;
}
