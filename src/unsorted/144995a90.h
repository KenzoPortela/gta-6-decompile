#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144995a90_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8844];
            uint8_t f0x2290_8;
            uint8_t _pad_0x2291[15];
            uint32_t f0x22a0_32;
            uint8_t _pad_0x22a4[144];
            uint32_t f0x2334_32;
            uint8_t _pad_0x2338[72];
            uint32_t f0x2380_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8856];
            uint64_t f0x22a0_64;
            uint8_t _pad1_0x22a8[140];
            uint64_t f0x2334_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144995a90_0) == 9092, "");
struct s_144995a90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8840];
    uint8_t f0x2290_8;
    uint8_t _pad_0x2291[15];
    uint64_t f0x22a0_64;
    uint8_t _pad_0x22a8[140];
    uint64_t f0x2334_64;
    uint8_t _pad_0x233c[68];
    uint32_t f0x2380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144995a90_1) == 9092, "");

struct s_144995a90_0;
struct s_144995a90_1;

struct s_144995a90_0 *sub_144995a90(struct s_144995a90_0 *a1, struct s_144995a90_1 *a2);

#ifdef __cplusplus
}
#endif
