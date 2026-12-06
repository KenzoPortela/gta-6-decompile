#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bc390_0 s_14003d350_38
#define s_1452bc3a0_33 s_140005030_32
#define s_1452bc3a0_35 s_140701fb0_32
#define s_1452bc3a0_36 s_1400262f0_0
#define s_1452bc3a0_37 s_140001140_32

struct s_1452bc3a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bc3a0_0) == 25, "");
struct s_1452bc3a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bc3a0_32) == 41, "");
struct s_1452bc3a0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[110];
            uint8_t f0x7b_8;
            uint8_t _pad_0x7c[15];
            uint8_t f0x8b_8;
            uint8_t _pad_0x8c[5];
            uint8_t f0x91_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bc3a0_34) == 146, "");

struct s_14003d350_38;
struct s_1452bc3a0_0;

int8_t sub_1452bc390(struct s_1452bc390_0 *a1);
int8_t sub_1452bc3a0(struct s_1452bc3a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
