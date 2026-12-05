#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d5150.h"
#include "unsorted/140118560.h"
#include "unsorted/1448aa100.h"

int8_t sub_1455d5150(struct s_1455d5150_0 *a1, struct s_1455d5150_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    if (a2->f0x13_8 <= 1) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)((void *)a1 + (v2 << 3) + 0x16128) == (uint64_t)a2;
            if ((((uint64_t)v1 - 1 == v2) | v3) != 1) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
        return v3;
    }
    return 0;
}
