#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d16ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6450.h"

void sub_145d16ed0(struct s_145d16ed0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_145d16ed0_33 *v5;
    struct s_145d16ed0_34 *v6;

    if ((a1->f0xae_8 & 2) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    }
    v1 = *(ptr_u *)&g_146dd5860;
    v2 = a1->f0x58_16;
    if (v2 >= (uint16_t)*(uint8_t *)(v1 + 125)) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        return;
    }
    if (*(uint8_t *)(v1 + 129) != 1 || v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(*(uint64_u *)(v3 + v4) + 8);
        if (v5 == NULL) goto continue_b8;
        v6 = (struct s_145d16ed0_34 *)sub_144e59150(v5->f0x9c_32);
        if (v6 != NULL) {
            if (((uint32_t)*(uint16_u *)(sub_144ef6450(v6->f0x15c_16) + 116) & 0x160) != 0) break;
        }
    continue_b8:
        v4 = v4 + 8;
        if ((uint32_t)v2 << 3 == v4) {
            return;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    return;
}
