#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144212540.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/144f83460.h"
#include "unsorted/145118000.h"

int32_t class_1465b6350::vf1()
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 32);
    if ((uint8_t)sub_140ea7490(&local_18) == 0) {
        return 0;
    }
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
    if ((uint8_t)sub_140ea7490(&local_28) == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 64);
    if ((uint8_t)sub_140ea7490(&local_38) != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 80);
        if ((uint8_t)sub_140ea7490(&local_48) != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 96);
            if ((uint8_t)sub_145118070(&local_58) != 0) {
                return sub_144f834c0(this->f0x74_32);
            }
        }
    }
    return 0;
}
