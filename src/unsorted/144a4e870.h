#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4e870_32 s_140001550_32
#define s_144a4e870_33 s_140003a10_33
#define s_144a4e870_34 s_140003fc0_33
#define s_144a4e870_35 s_140003a10_33
#define s_144a4e870_36 s_140003a10_33
#define s_144a4e870_37 s_140003a10_33
#define s_144a4e870_38 s_140003a10_33
#define s_144a4e870_39 s_140003a10_33
#define s_144a4e870_41 s_140003a10_33
#define s_144a4e870_42 s_140003a10_33
#define s_144a4e870_43 s_140003a10_33
#define s_144a4e870_44 s_140003a10_33

struct s_144a4e870_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[16];
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[4];
            uint8_t f0x80_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e870_1) == 129, "");
struct s_144a4e870_40 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[103];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[328];
    uint64_t f0x1bc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e870_40) == 452, "");

struct class_1466cb1e0;
struct s_144a4e870_1;


#ifdef __cplusplus
}
#endif
