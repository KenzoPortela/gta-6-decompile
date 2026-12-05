#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b67390_32 s_140578680_32

struct s_142b67390_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[127];
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[11];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[24];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[48];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[95];
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[24];
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[48];
            uint8_t f0x1b0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b67390_0) == 433, "");

struct s_142b67390_0;

uint64_t sub_142b67390(struct s_142b67390_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
