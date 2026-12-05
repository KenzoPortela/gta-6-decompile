#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c95a0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1407f5140.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145047db0.h"

int8_t sub_1456c95a0(uint32_t a1)
{
    struct s_144ec2da0_0 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_10[8];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_144ec2da0(v1, local_10, 0xecf287500000000);
        v3 = *(uint32_u *)&local_10[4];
        if ((uint8_t)sub_1407f5c70(v3) == 0) {
            v2 = 0;
        } else {
            v4 = sub_1450487d0(*(uint32_u *)local_10, v3);
            v2 = (uint32_t)v4 == 1;
        }
    }
    return v2;
}
