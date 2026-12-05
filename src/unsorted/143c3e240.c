#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c3e240.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140d2b910.h"

uint64_t sub_143c3e240(struct s_1404b8950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    uint16_t v3;
    uint32_t local_4;

    local_4 = a4;
    v1 = a1 == NULL;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a3 == 0) | v1) != 0) {
        return v2;
    }
    if (a2 > 7) {
        return v2;
    }
    v3 = a5;
    switch ((uint64_t)a2) {
    case 0:
        v4 = a3;
        v2 = sub_1404b8950(a1, v4, &local_4, v3);
        return v2;
    case 1:
        v4 = (uint64_t)a3 | 0x100000000;
        v2 = sub_1404b8950(a1, v4, &local_4, v3);
        return v2;
    case 2:
        v4 = (uint64_t)a3 | 0x200000000;
        v2 = sub_1404b8950(a1, v4, &local_4, v3);
        return v2;
    case 3:
        v5 = 0x300000000;
        v6 = a3;
        break;
    case 4:
        v2 = sub_140d2b910((uint64_t)a3 | 0x400000000, &local_4, v3);
        return v2;
    case 5:
        v5 = 0x500000000;
        v6 = a3;
        break;
    case 6:
        v5 = 0x600000000;
        v6 = a3;
        break;
    case 7:
        v5 = 0x700000000;
        v6 = a3;
        break;
    default:
        __unreachable();
    }
    v4 = v5 | v6;
    v2 = sub_1404b8950(a1, v4, &local_4, v3);
    return v2;
}
