#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb40d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1407cae10.h"

int8_t sub_145bb40d0(struct s_145bb40d0_0 *a1, float a2, uint32_t a3)
{
    bool v1;

    v1 = !(a2 > 0.0f);
    if (((a3 == 0) | v1) == 0) {
        a1->f0x10d84_32 = a3 + *(uint32_u *)&g_14abbef40;
        a1->f0x10d80_f32 = a2;
    }
    return v1;
}
