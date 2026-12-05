#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea64a0_32 s_140001550_32
#define s_143ea64a0_34 s_140001830_35
#define s_143ea64a0_35 s_140003a10_33

struct s_143ea64a0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea64a0_33) == 52, "");

int32_t sub_143ea64a0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
