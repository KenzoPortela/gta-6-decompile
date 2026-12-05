#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8bed0_32 s_1400095a0_32
#define s_144f8bed0_33 s_14003d350_38
#define s_144f8bed0_34 s_1400095a0_32
#define s_144f8bed0_35 s_14003d350_38
#define s_144f8bed0_36 s_1400095a0_32
#define s_144f8bed0_37 s_1400095a0_32
#define s_144f8bed0_38 s_140001550_33
#define s_144f8bed0_39 s_140001550_33

struct s_144f8bed0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[36];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[24];
            uint16_t f0x74_16;
            uint8_t _pad_0x76[6];
            uint8_t f0x7c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8bed0_0) == 125, "");
struct s_144f8bed0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[72];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[24];
            uint16_t f0x74_16;
            uint8_t _pad_0x76[6];
            uint8_t f0x7c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8bed0_1) == 125, "");

struct s_144f8bed0_0;
struct s_144f8bed0_1;

int32_t sub_144f8bed0(struct s_144f8bed0_0 *a1, struct s_144f8bed0_1 *a2);

#ifdef __cplusplus
}
#endif
