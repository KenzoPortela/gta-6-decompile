#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143604280.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142557070.h"
#include "unsorted/143604270.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1451a5aa0.h"

void *class_146478500::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143604280_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_143604280_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
    } else {
        sub_142557070(a2, v1);
        v3 = *(uint32_u *)a2;
        if (v3 == 0x42e0899c) {
            if (sub_144f3ec20(v1, 2) != 0) {
                v2 = 0x210e0eef;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v4 = sub_1451a5aa0(v1);
            v2 = 0x210e0eef;
        } else {
            if (v3 != 0) {
                return a2;
            }
            v4 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
            v2 = 0x210e0eef;
        }
        if ((uint8_t)v4 == 0) {
            return a2;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
