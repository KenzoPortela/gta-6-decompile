#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143210fb0_32 s_140001550_32
#define s_143210fb0_35 s_143210fb0_34
#define s_143210fb0_36 s_143210fb0_34
#define s_143210fb0_40 s_143210fb0_37
#define s_143210fb0_42 s_143210fb0_37
#define s_143210fb0_38 s_140003a10_33
#define s_143210fb0_39 s_140003fc0_33
#define s_143210fb0_41 s_140003a10_33
#define s_143210fb0_43 s_140003a10_33

struct s_143210fb0_33 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[53];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143210fb0_33) == 88, "");
struct s_143210fb0_34 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[53];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143210fb0_34) == 96, "");
struct s_143210fb0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[44];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143210fb0_37) == 96, "");

struct s_14044f900_0;

void sub_143210fb0(uint64_t a1, struct s_14044f900_0 *a2);

#ifdef __cplusplus
}
#endif
