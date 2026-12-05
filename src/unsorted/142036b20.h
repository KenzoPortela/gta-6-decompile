#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142036b20_32 s_1400065c0_32
#define s_142036b20_33 s_140308e40_1

struct s_142036b20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[7];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142036b20_0) == 45, "");
struct s_142036b20_1 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142036b20_1) == 200, "");

struct s_142036b20_0;
struct s_142036b20_1;

int32_t sub_142036b20(struct s_142036b20_0 *a1, struct s_142036b20_1 *a2);

#ifdef __cplusplus
}
#endif
