#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142138fd0.h"
#include "unsorted/140e8e830.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/1453617d0.h"

int32_t sub_142138fd0(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_14a030b84 == 0) {
        return 0xffffffff;
    }
    v1 = (void *)&g_14a030bb4;
    v2 = 0;
    do {
        if ((uint8_t)sub_14116e0b0(*(uint32_u *)(v1 - 4), *(uint8_t *)v1) != 0) goto continue_b4;
        if ((uint32_t)sub_1453617d0(*(uint32_u *)(v1 - 32), *(uint8_t *)v1) == 2) {
            return v2;
        }
    continue_b4:
        v2 = v2 + 1;
        v1 = v1 + 320;
    } while (v2 < *(uint32_u *)&g_14a030b84);
    return 0xffffffff;
}
