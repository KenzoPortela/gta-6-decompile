#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523e460.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14005c700.h"
#include "unsorted/144e28db0.h"

int8_t sub_14523e460(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14523e460_32 *v1;
    bool v2;

    v1 = (struct s_14523e460_32 *)sub_144e28fc0(a1, a2, 13);
    v2 = v1 != NULL;
    if (v2) {
        *(uint8_t *)a3 = (uint8_t)((uint32_t)v1->f0xc_16 >> 13) & 1;
    }
    return v2;
}
