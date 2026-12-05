#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a0710.h"
#include "unsorted/140051960.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401017a0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140d2db90.h"
#include "unsorted/14203ab70.h"

int32_t sub_1436a0710(struct s_1436a0710_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1404f60e0_0 *v3;
    struct s_14203ab70_1 *v4;

    v1 = sub_1401017a0(a1->f0x0_64, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1404f60e0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1404f63b0(v3, 0) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1404f60e0(v3, 0) != 0) {
        return v2;
    }
    v4 = (struct s_14203ab70_1 *)a1->f0x58_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_14203ab70(a1->f0x0_64, v4) != 0) {
            return v2;
        }
    }
    return 0;
}
