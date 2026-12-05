#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c4d7f0.h"
#include "unsorted/140004850.h"
#include "unsorted/140b69280.h"
#include "unsorted/140b69400.h"

void sub_145c4d7f0(struct s_140b69400_0 *a1, struct s_145c4d7f0_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint32_t v4, v5;
    struct s_140b69400_0 *v6;

    sub_140b69400(a1);
    v1 = a2->f0x54_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a2->f0x118_64 + (v2 << 2));
        v5 = v4 >> 26;
        if (v5 > 33) goto continue_b15;
        switch ((uint64_t)v5) {
        case 0:
            v6 = a1;
            break;
        case 1: case 2: case 3: case 5: case 6: case 7: case 13: case 14: case 15: case 18: case 19: case 22: case 23: case 27:
            goto continue_b15;
        case 4:
            v6 = (void *)a1 + 8;
            break;
        case 8:
            v6 = (void *)a1 + 20;
            break;
        case 9:
            v6 = (void *)a1 + 44;
            break;
        case 10:
            v6 = (void *)a1 + 72;
            break;
        case 11:
            v6 = (void *)a1 + 76;
            break;
        case 12:
            v6 = (void *)a1 + 40;
            break;
        case 16:
            v6 = (void *)a1 + 24;
            break;
        case 17:
            v6 = (void *)a1 + 28;
            break;
        case 20:
            v6 = (void *)a1 + 32;
            break;
        case 21:
            v6 = (void *)a1 + 36;
            break;
        case 24:
            v6 = (void *)a1 + 4;
            break;
        case 25:
            v6 = (void *)a1 + 48;
            break;
        case 26:
            v6 = (void *)a1 + 52;
            break;
        case 28:
            v6 = (void *)a1 + 12;
            break;
        case 29:
            v6 = (void *)a1 + 16;
            break;
        case 30:
            v6 = (void *)a1 + 56;
            break;
        case 31:
            v6 = (void *)a1 + 60;
            break;
        case 32:
            v6 = (void *)a1 + 64;
            break;
        case 33:
            v6 = (void *)a1 + 68;
            break;
        default:
            __unreachable();
        }
        sub_140b69330(v6, (uint8_t)(v4 >> 7) & 0x3f, ((v4 >> 13) & 0x7f) + 112, a2->f0x94_8);
        v3 = a2->f0x54_8;
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
