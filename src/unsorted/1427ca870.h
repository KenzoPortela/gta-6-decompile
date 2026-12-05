#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ca870_35 s_141c349b0_32
#define s_1427ca870_39 s_141de9210_0
#define s_1427ca870_1 s_141faa7e0_0
#define s_1427ca870_37 s_142774ea0_0
#define s_1427ca870_0 s_140001550_33
#define s_1427ca870_34 s_1400682f0_33
#define s_1427ca870_36 s_14059f250_1
#define s_1427ca870_38 s_1400682f0_33
#define s_1427ca870_40 s_140001550_33

struct s_1427ca870_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ca870_32) == 58, "");
struct s_1427ca870_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[4];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[7];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint8_t _pad_0x9c[4];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[7];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[22];
            uint16_t f0x82_16;
            uint8_t _pad1_0x84[20];
            uint32_t f0x98_32;
            uint8_t _pad1_0x9c[22];
            uint16_t f0xb2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ca870_33) == 180, "");

struct s_140001550_33;
struct s_141faa7e0_0;

void sub_1427ca870(struct s_1427ca870_0 *a1, struct s_1427ca870_1 *a2);
int32_t sub_1427cb3c0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
