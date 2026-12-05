#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d62e90.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/1410797d0.h"
#include "unsorted/142ee6510.h"
#include "unsorted/1440f8470.h"
#include "unsorted/1440f84b0.h"
#include "unsorted/144da6540.h"

int8_t sub_143d62e90(uint8_t a1, uint8_t a2)
{
    struct s_143d62e90_32 *v1;
    void *v2;
    struct s_143d62e90_33 *v3;
    struct s_1440f8470_0 *v4;
    uint64_t v5, v6, v7;
    int64_t v8, v9;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_140d0c870();
    if (v2 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v3 = (struct s_143d62e90_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1440f8470_0 *)v3->f0x1088_64;
        if (v4 == NULL) {
            return 0;
        }
        if (a1 == 0) {
            v5 = sub_1440f84b0(v4);
        } else {
            v5 = sub_1440f8470(v4);
        }
        if ((uint8_t)v5 != 0) {
            return 0;
        }
    }
    v6 = sub_1410797d0();
    v7 = VCALL(v2, 1)(v2);
    v8 = sub_142ee6510((uint32_t)v7, 0x96f2de61);
    v9 = (uint64_t)(uint8_t)v6 * 3 + 3;
    if (v8 < v9) {
        v8 = sub_142ee6510((uint32_t)v7, 0x545aa73a);
        if (v8 < v9) {
            return 0;
        }
    }
    return 1;
}
