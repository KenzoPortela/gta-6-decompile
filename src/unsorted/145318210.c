#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145318210.h"
#include "unsorted/14006fe50.h"
#include "unsorted/145318280.h"

int8_t sub_145318210(struct s_145318210_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;

    if ((uint8_t)sub_145318280(a1->f0x8_64 & 0xfffffffffffffff0, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        v4 = (uint64_t)v1 * 3;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v3 + 20) == a2;
            v4 = v5;
            if (v5) {
                return v4;
            }
            if ((uint64_t)v1 * 24 - 24 == v3) {
                return v4;
            }
            v3 = v3 + 24;
        }
    }
    return 0;
}
