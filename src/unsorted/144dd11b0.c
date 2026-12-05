#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144de6250.h"

int8_t sub_144dd11b0(uint32_t a1)
{
    struct s_144dd11b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144dd11b0_32 *)sub_144de6250(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14c_8 != 0;
    }
    return v2;
}
