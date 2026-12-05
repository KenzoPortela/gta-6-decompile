#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd8100.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/142cd8080.h"
#include "unsorted/144eda820.h"

void class_14635eb60::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cd8100_32 *v2;
    void *v5;
    struct s_140439150_0 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                sub_140439150(v6, 1, this->f0x8_32, -1.0f, 0);
            }
        }
    }
    return;
}
