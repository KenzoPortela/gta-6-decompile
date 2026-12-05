#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145598370.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420eab70.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466069b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_145598370_32 *v2;
    struct s_145598370_33 *v3;

    v1 = this->f0x18_64;
    v2 = (struct s_145598370_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 != NULL) {
        v3 = (struct s_145598370_33 *)v2->f0x20_64;
        if (v3 != NULL && v3->f0x60_64 == v1) {
            return 1;
        }
    }
    return 0;
}
