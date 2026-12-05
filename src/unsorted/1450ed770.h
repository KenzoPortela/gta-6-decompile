#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ed770_39 s_14022ef90_0
#define s_1450ed770_32 s_140001550_32
#define s_1450ed770_34 s_1400ff250_0
#define s_1450ed770_41 s_140003a10_33
#define s_1450ed770_42 s_14000bb80_33
#define s_1450ed770_43 s_140003730_35

struct s_1450ed770_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint32_t f0x114_32;
    uint8_t _pad_0x118[176];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[332];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ed770_33) == 800, "");
struct s_1450ed770_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[32];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            union { uint32_t f0x158_32; float f0x158_f32; };
            uint64_t f0x15c_64;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            union { uint32_t f0x180_32; float f0x180_f32; };
            uint32_t f0x184_32;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint64_t f0x19c_64;
            uint8_t _pad_0x1a4[36];
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[8];
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[320];
            uint64_t f0x318_64;
            uint8_t _pad_0x320[32];
            uint8_t f0x340_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint64_t f0x118_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ed770_35) == 833, "");
struct s_1450ed770_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[84];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ed770_36) == 188, "");
struct s_1450ed770_37 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ed770_37) == 348, "");
struct s_1450ed770_38 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ed770_38) == 152, "");
struct s_1450ed770_40 {
    uint8_t _pad_0x0[420];
    uint64_t f0x1a4_64;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[16];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[4];
    uint64_t f0x1cc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ed770_40) == 468, "");

extern uint8_t g_14876f884[];
extern uint32_t g_14876f888;
extern uint32_t g_14876f88c;
extern uint32_t g_14876f890;
extern uint32_t g_14876f894;
extern uint32_t g_14876f898;
extern uint32_t g_14876f89c;
extern uint32_t g_14876f8a4;
extern uint32_t g_14876f8a8;
extern uint32_t g_14876f8ac;
extern uint32_t g_14876f8b0;
extern uint32_t g_14876f8b4;
extern uint32_t g_14876f8b8;
extern uint32_t g_14876f8bc;
extern uint32_t g_14876f8c4;

void sub_1450ed770(void);

#ifdef __cplusplus
}
#endif
