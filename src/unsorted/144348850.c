#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144348850.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1407ff670.h"
#include "unsorted/1416569d0.h"
#include "unsorted/144345430.h"
#include "unsorted/1447a8bf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/14521d280.h"

void sub_144348850(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149fee550 == 1) {
        v1 = *(uint64_u *)&g_149fee540;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144348870(void)
{
    struct s_144348870_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149aae590;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v2 == 1) {
            sub_14521d280(v1);
            sub_144d9c130(v1, 72); return;
        }
    }
    return;
}

void sub_1443488b0(void)
{
    struct s_1443488b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149aae598;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(v1, 64); return;
        }
    }
    return;
}

void sub_1443488f0(void)
{
    sub_1447a8ec0(&g_149aae5a0); return;
}

void sub_144348900(void)
{
    *(uint64_u *)&g_149aae608 = 2;
    return;
}
