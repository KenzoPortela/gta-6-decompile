#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e0900.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

int8_t class_14661b2b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0900_32 *v1;
    struct s_1420e0900_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e0900_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e0900_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10850_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
