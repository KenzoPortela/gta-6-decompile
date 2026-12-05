#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ed1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142caa3a0.h"
#include "unsorted/1443ed170.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661d890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142caab10_0 *v1;
    uint64_t v2;

    v1 = (struct s_142caab10_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_142caab10(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
