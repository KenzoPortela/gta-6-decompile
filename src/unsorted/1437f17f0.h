#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437f1c70_46 s_14002eb40_35
#define s_1437f17f0_32 s_14018d860_34
#define s_1437f17f0_33 s_14000bb80_34
#define s_1437f17f0_35 s_1400d0610_34
#define s_1437f17f0_37 s_140b0a890_39
#define s_1437f1c70_32 s_1400dd220_37
#define s_1437f1c70_33 s_1400095a0_32
#define s_1437f1c70_34 s_140003340_34
#define s_1437f1c70_37 s_140039400_35
#define s_1437f1c70_40 s_140066dc0_40
#define s_1437f1c70_41 s_1400095a0_32
#define s_1437f1c70_42 s_1400095a0_32
#define s_1437f1c70_43 s_140103a80_32
#define s_1437f1c70_44 s_14000bb80_34
#define s_1437f1c70_45 s_140036d30_32
#define s_1437f1c70_47 s_14153a3d0_44
#define s_1437f1c70_48 s_1402e61b0_35
#define s_1437f26b0_32 s_1400095a0_32
#define s_1437f26b0_33 s_14002d130_34

struct s_1437f17f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[1];
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f17f0_0) == 172, "");
struct s_1437f17f0_34 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[5];
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f17f0_34) == 235, "");
struct s_1437f17f0_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f17f0_36) == 1096, "");
struct s_1437f1c70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[7];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[32];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[48];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[2];
            uint16_t f0x9c_16;
            uint8_t f0x9e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f1c70_0) == 159, "");
struct s_1437f1c70_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f1c70_35) == 16, "");
struct s_1437f1c70_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f1c70_36) == 40, "");
struct s_1437f1c70_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f1c70_38) == 16, "");
struct s_1437f1c70_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f1c70_39) == 40, "");
struct s_1437f1c70_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f1c70_49) == 24, "");

struct s_1437f17f0_0;
struct s_1437f1c70_0;

int32_t sub_1437f17f0(struct s_1437f17f0_0 *a1);
int8_t sub_1437f1c70(struct s_1437f1c70_0 *a1, uint8_t a2);
int8_t sub_1437f26b0(uint32_t a1, void *a2);
int8_t sub_1437f2710(uint32_t a1, void *a2);
void *sub_1437f2740(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
