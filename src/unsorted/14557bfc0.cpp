#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557bfc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142045a30.h"
#include "unsorted/144e587b0.h"

int8_t class_1464fa370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557bfc0_32 *v1;
    struct s_14557bfc0_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_14557bfc0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14557bfc0_33 *)v1->f0x20_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x60_64;
        }
        v4 = v3 == this->f0x18_64;
    } else {
        v4 = 0;
    }
    return v4;
}
