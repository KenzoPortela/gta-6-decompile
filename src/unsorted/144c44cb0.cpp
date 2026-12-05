#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c44cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f85a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/144c44af0.h"

void class_146708370::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c44cb0_32 *v1;
    struct s_144c44cb0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (((a2 != 0) & (a3 == 0)) != 1) {
        return;
    }
    v1 = (struct s_144c44cb0_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c44cb0_33 *)sub_1400f85a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x28_64;
            v5 = 0;
            do {
                v6 = v5 + 8;
                v7 = *(uint64_u *)(((char *)(v4)) + v5) + 112;
                *(uint32_u *)v7 = *(uint32_u *)v7 & 0xffffefff;
                v5 = v6;
            } while ((uint64_t)v3 << 3 != v5);
        }
    }
    return;
}
