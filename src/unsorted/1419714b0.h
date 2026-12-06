#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419714c0_34 s_14010ab40_32
#define s_1419714c0_35 s_14010ab40_32
#define s_1419714c0_0 s_14036ec40_0
#define s_1419714c0_32 s_14039dc10_41
#define s_1419714c0_1 s_1414887c0_2
#define s_1419714c0_33 s_141800d00_2
#define s_1419714c0_36 s_14024a040_34
#define s_1419714c0_38 s_1408bb260_37
#define s_1419714c0_39 s_14001de10_33
#define s_1419714c0_40 s_140060340_1
#define s_1419714c0_41 s_14001de10_33
#define s_1419714c0_42 s_14039dc10_71
#define s_1419714c0_43 s_14001de10_33
#define s_1419714c0_44 s_14039dc10_72
#define s_1419714c0_45 s_14001de10_33

struct s_1419714c0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[10];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[1];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[42];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[2];
            uint16_t f0x6c_16;
            uint8_t _pad_0x6e[26];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t f0x9a_8;
            uint8_t _pad_0x9b[1];
            uint16_t f0x9c_16;
            uint8_t _pad_0x9e[10];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint16_t f0xb8_16;
            uint8_t _pad_0xba[2];
            uint16_t f0xbc_16;
            uint8_t _pad_0xbe[26];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint16_t f0xe8_16;
            uint8_t _pad_0xea[2];
            uint16_t f0xec_16;
            uint8_t _pad_0xee[26];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint8_t _pad_0x11a[2];
            uint16_t f0x11c_16;
            uint8_t _pad_0x11e[26];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[2];
            uint16_t f0x14c_16;
            uint8_t _pad_0x14e[26];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint16_t f0x17c_16;
            uint8_t _pad_0x17e[10];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[1532];
            uint32_t f0x78c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint8_t f0xa_8;
            uint8_t _pad1_0xb[29];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[60];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[44];
            uint32_t f0x98_32;
            uint8_t _pad1_0x9c[28];
            uint32_t f0xb8_32;
            uint8_t _pad1_0xbc[44];
            uint32_t f0xe8_32;
            uint8_t _pad1_0xec[44];
            uint32_t f0x118_32;
            uint8_t _pad1_0x11c[44];
            uint32_t f0x148_32;
            uint8_t _pad1_0x14c[46];
            uint8_t f0x17a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419714c0_37) == 1936, "");
struct s_1419714c0_46 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419714c0_46) == 56, "");
struct s_1419714c0_47 {
    uint8_t _pad_0x0[708];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t _pad_0x2c8[2];
    uint8_t f0x2ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419714c0_47) == 715, "");

struct class_146697800;
struct s_1414887c0_2;

extern const uint8_t g_14676eec8[];
extern v128_t g_149fee560;

uint64_t sub_1419714b0(struct class_146697800 *a1, struct s_1419714c0_1 *a2);
uint64_t sub_1419714c0(struct class_146697800 *a1, struct s_1419714c0_1 *a2);

#ifdef __cplusplus
}
#endif
