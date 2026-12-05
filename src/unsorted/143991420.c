#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143991420.h"
#include "unsorted/140007210.h"
#include "unsorted/143981e50.h"
#include "unsorted/144ef6280.h"

void sub_143991420(struct s_143991420_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3, v5;
    void *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = 0;
    v3 = *(uint32_u *)a2;
    v4 = (void *)&g_149097100;
    do {
        if (!((v3 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b7;
        v5 = *(uint32_u *)v4;
        if ((v5 >> 16) & 1) {
            v6 = ((v5 >> 3) & 0x1fffdffc) + ((uint64_t)a1 + 528);
        } else {
            v7 = sub_144ef6280(*(uint32_u *)(v1 + 156));
            if (v7 == 0) goto continue_b7;
            v6 = v7 + ((v5 >> 3) & 0x1fff9ffc) + 16;
        }
        *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
        v3 = *(uint32_u *)a2;
    continue_b7:
        v2 = v2 + 1;
        v4 = v4 + 4;
    } while (v2 != 21);
    return;
}
