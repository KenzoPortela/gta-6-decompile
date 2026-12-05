#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145292c30.h"
#include "unsorted/140467f40.h"
#include "unsorted/145292d30.h"
#include "unsorted/145292ea0.h"

int32_t sub_145292c30(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v9;
    int8_t v8;

    if (a2 <= a3) {
        return 0xffffffff;
    }
    v1 = a3;
    v2 = *(uint8_t *)(a1 + v1);
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (v2 != 123 && v2 != 91) {
        v3 = 0xffffffff;
    } else {
        v4 = a3 + 1;
        if (v4 >= a2) {
            return 0xffffffff;
        }
        v5 = v4;
        v6 = 1;
        do {
            v7 = v5;
            v8 = *(uint8_t *)(a1 + v7);
            if (v8 == 0) break;
            if ((uint8_t)sub_145292d30((uint8_t)v8) != 0) {
                if ((int32_t)v1 < 0) {
                    v7 = 0;
                } else if ((uint8_t)sub_145292ea0(*(uint8_t *)(a1 + (uint32_t)v1)) == 0) {
                    v7 = (uint32_t)sub_140468370(a1, a2, v5) - 1;
                }
            } else if (v2 == (uint8_t)v8) {
                v6 = v6 + 1;
            } else if ((((uint32_t)(v2 == 123) << 5) | 0x5d) == (uint32_t)v8) {
                if (v6 == 1) {
                    return (uint32_t)v1 + 2;
                }
                v6 = v6 - 1;
            }
            v9 = v7 + 1;
            if ((int32_t)v9 < (int32_t)a3) break;
            v5 = v9;
            v1 = (uint32_t)v7;
        } while (v5 < a2);
        v3 = 0xffffffff;
    }
    return v3;
}
