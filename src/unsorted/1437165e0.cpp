#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437165e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144e587b0.h"

int8_t class_1464f9a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437165e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437165e0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = sub_140565290(v1->f0x9c_32, this->f0x14_32) != 0;
    }
    return (v1 != NULL) & v2;
}
