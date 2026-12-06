#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145103270_32 s_14024a9a0_32
#define s_145103270_34 s_1410378d0_34

struct s_145103270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145103270_0) == 32, "");
struct s_145103270_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145103270_33) == 16, "");
struct s_145103270_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[256];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[264];
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145103270_35) == 272, "");

struct s_145103270_0;

uint64_t sub_145103270(struct s_145103270_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
