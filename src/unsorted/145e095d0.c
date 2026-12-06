#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e095d0.h"
#include "unsorted/1420c3590.h"
#include "unsorted/144f97130.h"

struct class_1465d1de0 *class_1465d4600__vf1(uint64_t a1, void *a2)
{
    struct class_1465d1de0 *v1;
    v256_t v2;

    v1 = (struct class_1465d1de0 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = *(v256_u *)(a2 + 16);
        *(v256_u *)((void *)v1 + 16) = *(v256_u *)a2;
        *(v256_u *)((void *)v1 + 32) = v2;
        v1->f0x48_8 = 1;
        v1->f0x4c_64 = 0;
        v1->f0x54_32 = 0;
        v1->vt = (void *)&g_1465d1de0;
        v1->f0x58_16 = 0;
        v1->f0x5c_64 = 0;
    }
    return v1;
}
