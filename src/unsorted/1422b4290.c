#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b4290.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "unsorted/1411fc9a0.h"
#include "unsorted/1411fccf0.h"
#include "unsorted/142316fd0.h"
#include "unsorted/144d9db40.h"

uint64_t sub_1422b4290(struct s_1422b4290_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = sub_144d9db40(a1->f0x8_64);
    if ((uint8_t)v1 != 0) {
        sub_1411fccf0(a1, "Swatch_e");
        v2 = a1->f0x24_32;
        sub_142317470(a1, 0xffffffff, 0xffffffff, ((uint32_t)(uint8_t)v2 << 16) | ((v2 & 0xff00ff00) | ((v2 >> 16) & 0xff)), 0);
        sub_1456c9a50(a1, a1->f0x20_32);
        local_18 = *(uint128_t *)((void *)a1 + 16);
        v1 = sub_1411fcb90(a1, &local_18);
    }
    return v1;
}
