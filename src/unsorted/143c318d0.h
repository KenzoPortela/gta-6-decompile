#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c318d0_33 s_142aeacc0_0
#define s_143c318d0_32 s_142afc5f0_32
#define s_143c318d0_35 s_141dcda90_37
#define s_143c318d0_36 s_140609a20_1

struct s_143c318d0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[172];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[6];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[6];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[6];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c318d0_34) == 234, "");

uint64_t sub_143c318d0(void);

#ifdef __cplusplus
}
#endif
