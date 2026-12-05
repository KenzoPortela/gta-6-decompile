#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413d3700_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[1712];
            uint64_t f0x6d0_64;
            uint64_t f0x6d8_64;
            uint16_t f0x6e0_16;
            uint16_t f0x6e2_16;
            uint8_t _pad_0x6e4[4];
            uint32_t f0x6e8_32;
            uint8_t _pad_0x6ec[4];
            uint64_t f0x6f0_64;
            uint64_t f0x6f8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3700_0) == 1792, "");
struct s_1413d39e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d39e0_0) == 30, "");

struct s_1413d3700_0;
struct s_1413d39e0_0;

struct s_1413d3700_0 *sub_1413d3700(struct s_1413d3700_0 *a1);
struct s_1413d39e0_0 *sub_1413d39e0(struct s_1413d39e0_0 *a1);

#ifdef __cplusplus
}
#endif
