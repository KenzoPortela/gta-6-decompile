#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414ec2c0.h"
#include "unsorted/140031d50.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/1450681d0.h"

int32_t sub_1414ec2c0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1414ec2c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1414ec2c0_32 *)sub_1450681d0(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1->f0x10_64 + 848);
        if ((int16_t)v3 > -1) {
            v2 = (v3 >> 17) & 1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
