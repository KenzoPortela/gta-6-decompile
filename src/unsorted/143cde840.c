#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cde840.h"
#include "unsorted/140e52d10.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145855030.h"

void sub_143cde840(uint32_t a1, float a2)
{
    struct s_143cde840_32 *v1;

    v1 = (struct s_143cde840_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            v1->f0x74_f32 = f32_max_x86(a2, 0.01f);
        }
    }
    return;
}
