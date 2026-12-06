#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f1990.h"
#include "unsorted/140007980.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140551300.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"
#include "unsorted/1458f1a00.h"

int32_t sub_1458f1990(struct s_1458f1990_0 *a1)
{
    struct s_1458f1990_32 *v1;
    struct s_1452feca0_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1458f1990_32 *)a1->f0x3f0_64;
    if (v1 == NULL || (v1->f0x3a_8 & 0x10) == 0) {
        v2 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v2, 0) != 0) {
            v3 = sub_140551f80(v2, v1);
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v3 == 5) {
                return v4;
            }
            if ((uint32_t)sub_1458f1a00(a1) == 5) {
                return v4;
            }
        }
        v4 = 0;
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return v4;
}
