#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142103220.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140c70960.h"
#include "unsorted/140e77600.h"
#include "unsorted/142bf4840.h"
#include "unsorted/144227a00.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146644f00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142103220_32 *v1;
    struct s_142bf4840_0 *v2;

    v1 = (struct s_142103220_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142bf4840_0 *)sub_140c70960(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14422bd00(v1, v2);
        }
    }
    return 0;
}
