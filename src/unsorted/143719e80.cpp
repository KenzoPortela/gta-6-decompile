#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143719e80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080cb0.h"
#include "unsorted/143719e30.h"
#include "unsorted/144e587b0.h"

int8_t class_1464f7c10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719e80_32 *v1;
    uint8_t v2;

    v1 = (struct s_143719e80_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)(v1->f0xfa_8 - 5) < 2;
    }
    return v2;
}
