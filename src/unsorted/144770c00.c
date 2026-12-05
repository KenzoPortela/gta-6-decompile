#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144770c00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/1401379f0.h"

void sub_144770c00(struct s_144770c00_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int32_t v2;

    if (a2 < 129) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_1401379f0((int64_t)(int32_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (int64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v3) {
        sub_140018ce0(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
