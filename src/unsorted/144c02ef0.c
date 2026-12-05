#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c02ef0.h"
#include "unsorted/14018aa50.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"

uint64_t sub_144c02ef0(struct s_144c02ef0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1 == NULL;
    if (((a2 > 6) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_144fb28c0(a1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_1453df200(a1->f0x30_8);
    if (v2 != 0) {
        v2 = VCALL(a1, 45)(a1, 1);
        if (v2 != 0) {
            v2 = sub_1452cd000(VCALL(v2, 44)(v2), 0xe41402ca);
            if (v2 != 0) {
                *(uint32_u *)(v2 + 600) = a2;
            }
        }
    }
    return v2;
}
