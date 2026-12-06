#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f07270.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140323c90.h"
#include "unsorted/141293ec0.h"
#include "unsorted/14519f120.h"

void *class_1463accd0::vf3(void *a2, void *a3)
{
    uint32_t v1;
    struct s_142f07270_32 *v2;
    void *v3;
    uint64_t v4;
    struct class_146600350 *v5;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        v2 = (void *)this + 32;
        *(uint32_u *)a2 = v2->f0x0_32;
        return a2;
    }
    v3 = a3 + 16;
    v2 = (struct s_142f07270_32 *)this->f0x18_64;
    v4 = (uint64_t)v1 << 4;
    do {
        v5 = (struct class_146600350 *)v2->f0x8_64;
        if (v5 == NULL) {
            *(uint32_u *)a2 = v2->f0x0_32;
            return a2;
        }
        if ((uint8_t)sub_14519fae0(v5, v3) != 0) {
            *(uint32_u *)a2 = v2->f0x0_32;
            return a2;
        }
        v2 = (void *)v2 + 16;
        v4 = v4 - 16;
    } while (v4 != 0);
    v2 = (void *)this + 32;
    *(uint32_u *)a2 = v2->f0x0_32;
    return a2;
}
