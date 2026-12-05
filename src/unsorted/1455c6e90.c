#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c6e90.h"
#include "unsorted/1401c2850.h"
#include "unsorted/14127e140.h"
#include "unsorted/14133bda0.h"

uint64_t sub_1455c6e90(void)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    v1 = *(uint64_u *)&g_14abce180;
    v2 = *(uint64_u *)&g_14abce1a8;
    if (v1 == v2) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abce1b8;
    v4 = 0;
    v5 = 0;
    do {
        if (*(uint8_t *)(v3 + v4) != 0) goto continue_b2;
        v6 = 0;
        for (;;) {
            v7 = v6 + 1;
            if (*(uint8_t *)(v3 + 1 + v4 + v6) == 0) {
                v6 = v7;
            } else {
                break;
            }
        }
        v4 = v4 + v7 - 1;
        v5 = v7 > v5 ? v7 : v5;
    continue_b2:
        v4 = v4 + 1;
    } while (v4 < v1 - v2);
    return v5 << 16;
}
