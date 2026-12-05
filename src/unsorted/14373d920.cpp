#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373d920.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/142ce9e70.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146358840::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fe0030_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140fe0030_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        if (v2 != 0) {
            v3 = sub_140fe0030(v1);
            return v3 == v2;
        }
    }
    return 0;
}
