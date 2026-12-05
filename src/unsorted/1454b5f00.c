#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b5f00.h"
#include "unsorted/140cba630.h"

int32_t sub_1454b5f00(struct s_140cc94e0_0 *a1, struct s_140cc94e0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    uint64_t v2;
    uint32_t v3;

    v1 = a5;
    v2 = 0;
    v3 = 0;
    do {
        if (!((a4 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b3;
        v4 = *(uint8_t *)((void *)a2 + (uint64_t)a3 * 20 + 8 + v2);
        if (v4 != 255) {
            v3 = v3 + (uint32_t)sub_140cc94e0(a1, a2, v4, (uint8_t)((((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & 0xb00b0) == 0 ? (uint32_t)4 : 32), 0, v1);
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 20);
    return v3;
}
