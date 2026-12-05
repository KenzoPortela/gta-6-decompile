#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145763030.h"
#include "unsorted/140005420.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403b4d70.h"
#include "unsorted/14148da30.h"
#include "unsorted/14148dbc0.h"
#include "unsorted/14148dce0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/145762e30.h"
#include "unsorted/145763340.h"

void class_14670d540::vf17(uint64_t a2, struct class_146707380 *a3)
{
    struct s_14148dbc0_0 *v1, *v5;
    struct s_1453588a0_0 *v2;
    uint8_t v3;
    struct s_144d9e2f0_0 *v4;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    if (this->f0x8_64 != 0) {
        return;
    }
    v1 = (struct s_14148dbc0_0 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = (struct s_1453588a0_0 *)a3->f0x48_64;
        sub_1453588a0(v2, &local_48);
        sub_1454f86a0(((struct s_140005030_32 *)(&local_40)), *(uint32_u *)(local_48 + 96), 0);
        sub_1453588a0(v2, &local_50);
        v3 = (uint8_t)sub_145763340(((struct s_1401b17f0_34 *)(local_50)));
        sub_14148dce0(v1, *(uint32_u *)(this->f0x18_64 + 8), 1, a2, v3, local_40);
    }
    this->f0x8_64 = (uint64_t)v1;
    v4 = (struct s_144d9e2f0_0 *)sub_145762e30(a3);
    if (v4 != NULL) {
        v5 = (struct s_14148dbc0_0 *)this->f0x8_64;
        sub_1403b4d70(v4, &local_54);
        sub_14148dbc0(v5, local_54);
        sub_14148dbc0(((struct s_14148da30_0 *)(this->f0x8_64)), 0xff387e65);
    }
    return;
}
