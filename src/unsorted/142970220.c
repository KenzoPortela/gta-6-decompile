#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142970220.h"
#include "unsorted/140067900.h"
#include "unsorted/14041aa80.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/142d5e270.h"

void sub_142970220(void *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_142970220_32 *v5;
    struct s_142970220_33 *v6;

    v1 = a2 + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)&g_14a9e8908;
        v6 = (struct s_142970220_33 *)sub_14112c830(v5->f0x500_64, v5->f0x508_16, *(uint32_u *)(a2 + (v3 << 2) + 8));
        if (v6 == NULL) goto continue_b7;
        if (v6->f0x20_16 == 0) goto continue_b7;
        v7 = 0;
        do {
            sub_142d5e270(a1 + 5152, *(uint32_u *)(v6->f0x18_64 + (v7 << 2)));
            v7 = v7 + 1;
        } while (v7 < v6->f0x20_16);
        v4 = *(uint32_u *)v1;
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
