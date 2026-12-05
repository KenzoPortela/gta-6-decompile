#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8dec0.h"
#include "unsorted/140007de0.h"
#include "unsorted/14148da30.h"
#include "unsorted/14148dce0.h"
#include "unsorted/144c8de30.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/145763340.h"

int32_t class_14670db20::vf15(struct s_140007de0_32 *a2)
{
    struct s_14148da30_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_30;

    v1 = (struct s_14148da30_0 *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 == 0) {
            return 1;
        }
        v1 = (struct s_14148da30_0 *)sub_144f97130(80);
        sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), a2->f0x60_32, 0);
        v3 = (uint8_t)sub_145763340(((struct s_1401b17f0_34 *)(a2)));
        sub_14148dce0(v1, *(uint32_u *)(this->f0x8_64 + 56), 2, v2, v3, local_30);
        this->f0x98_64 = (uint64_t)v1;
    }
    v4 = (uint32_t)((uint8_t)sub_14148da30(v1) ^ 1) << 1;
    return v4;
}
