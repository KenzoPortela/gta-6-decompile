#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144519fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b0330.h"
#include "unsorted/144da6540.h"

void sub_144519fe0(uint8_t a1, float a2)
{
    struct s_144519fe0_32 *v1;

    v1 = (struct s_144519fe0_32 *)sub_1404b0330(a1);
    if (50.0f >= a2 && a2 >= 1.0f && v1 != NULL) {
        *(float_u *)(sub_144da6540(v1->f0x9c_32) + 408) = a2;
    }
    return;
}
