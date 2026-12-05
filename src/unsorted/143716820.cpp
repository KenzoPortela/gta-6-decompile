#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143716820.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143716790.h"
#include "unsorted/143d4b480.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f9890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143716820_32 *v1;
    struct s_143d4b480_0 *v2;
    uint64_t v3;

    v1 = (struct s_143716820_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143d4b480_0 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_143d4b480(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
