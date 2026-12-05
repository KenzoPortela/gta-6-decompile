#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8bee0.h"
#include "unsorted/140772390.h"

void *sub_141d8bee0(uint32_t a1)
{
    struct s_141d8bee0_32 *v1, *v3;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149a46d30;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
        return (void *)(1 != 0 ? 0 : (v2 > a1 ? 0 : (uint64_t)v3));
    }
    v3 = NULL;
    do {
        if (v1->f0x20_32 >= a1) {
            v3 = v1;
            v1 = (struct s_141d8bee0_32 *)v1->f0x10_64;
        } else {
            v1 = (struct s_141d8bee0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        }
    } while (v1 != NULL);
    if (v3 != NULL) {
        v2 = v3->f0x20_32;
        return (void *)(0 != 0 ? 0 : (v2 > a1 ? 0 : (uint64_t)v3));
    }
    v2 = 0;
    v3 = NULL;
    return (void *)(1 != 0 ? 0 : (v2 > a1 ? 0 : (uint64_t)v3));
}
