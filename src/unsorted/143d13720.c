#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d13720.h"
#include "unsorted/1400b1370.h"

int8_t sub_143d13720(struct s_143d13720_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x34_32;
    if (v1 != a1->f0x30_32) {
        if (v1 == 0) {
            return 1;
        }
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)((void *)a1 + v2 + 56);
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)a2);
            if (v3 == (uint64_t)a2) {
                return rax;
            }
            if (((uint64_t)v1 << 3) - 8 != v2) {
                v2 = v2 + 8;
            } else {
                break;
            }
        }
    } else {
        rax = 0;
    }
    return rax;
}
