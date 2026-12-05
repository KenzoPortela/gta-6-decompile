#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d54ad0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/145d15250.h"
#include "unsorted/145ed98a0.h"

void sub_141d54ad0(void)
{
    struct s_141d54ad0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_141d54ad0_32 *)sub_145ed98a0();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    v5 = *(ptr_u *)&g_14ab83ec0;
    do {
        v6 = *(uint32_u *)(v3 + v4);
        if (((v5 == NULL) | (v6 == 0)) == 0) {
            sub_145d15250(v5 + v6, __noarg, __noarg, __noarg);
            v5 = *(ptr_u *)&g_14ab83ec0;
        }
        v4 = v4 + 4;
    } while ((uint64_t)v2 << 2 != v4);
    return;
}
