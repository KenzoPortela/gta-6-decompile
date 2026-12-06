#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147fb0.h"
#include "unsorted/140057650.h"
#include "unsorted/140096e60.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/143152ea0.h"
#include "unsorted/144d9f880.h"

uint64_t class_146712330::vf16()
{
    struct s_142147fb0_32 *v1;
    void *v2, *v4;
    struct s_144d9f880_0 *v3;

    v1 = (struct s_142147fb0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
        v1 = (struct s_142147fb0_32 *)sub_144d9f880(v3, *(uint64_u *)&g_146dd9c58);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_142147fb0_32 *)this->f0x8_64;
            v4 = (void *)v1->f0x38_64;
            if (v4 != NULL) {
                return sub_1431536c0(v4 + 16);
            }
        }
    }
    return (uint64_t)v1;
}
