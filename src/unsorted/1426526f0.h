#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426526f0_32 s_140001440_34
#define s_1426526f0_33 s_14056f5c0_33
#define s_142652880_32 s_140001440_34
#define s_142652f30_0 s_142652b70_0
#define s_142653160_0 s_142652d90_0
#define s_142653270_0 s_142652d90_0
#define s_142652f30_32 s_140001550_32
#define s_142652f30_34 s_140003fc0_33
#define s_142652f30_35 s_140003a10_33
#define s_142652f30_36 s_14056f5c0_33

struct s_1426526f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426526f0_34) == 24, "");
struct s_142652b70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652b70_0) == 16, "");
struct s_142652b70_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[140];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652b70_1) == 168, "");
struct s_142652d00_0 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[209];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652d00_0) == 268, "");
struct s_142652d90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652d90_0) == 156, "");
struct s_142652dc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652dc0_0) == 144, "");
struct s_142652f30_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[140];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652f30_33) == 168, "");
#define s_142652cc0_0 class_146206ab0
#define s_142652ee0_0 class_146206ab0
#define s_142652b20_0 class_1462e6510
#define s_142652af0_0 class_1462e68f0

struct class_146206ab0;
struct class_14659e650;
#define s_142652af0_0 class_1462e68f0
struct class_1462e68f0;
#define s_142652b20_0 class_1462e6510
struct class_1462e6510;
struct s_142652b70_0;
struct s_142652b70_1;
#define s_142652cc0_0 class_146206ab0
struct class_146206ab0;
struct s_142652d00_0;
struct s_142652d90_0;
struct s_142652dc0_0;
struct s_142652b70_0;
struct s_142652d90_0;
struct s_142652d90_0;

extern uint64_t g_1468fa830;
extern uint64_t g_146934998;

int32_t class_146206ab0__vf7(uint64_t a1, void *a2);
struct class_14659e650 *sub_142652ad0(void *a1);
void sub_142652af0(struct s_142652af0_0 *a1);
void sub_142652b20(struct s_142652b20_0 *a1);
struct s_142652b70_1 *sub_142652b70(struct s_142652b70_0 *a1, struct s_142652b70_1 *a2);
void sub_142652cc0(struct s_142652cc0_0 *a1, uint32_t a2);
void sub_142652d00(struct s_142652d00_0 *a1);
void sub_142652d90(struct s_142652d90_0 *a1);
void sub_142652dc0(struct s_142652dc0_0 *a1);
void sub_142652f30(struct s_142652f30_0 *a1, uint32_t a2);
struct class_14659e650 *sub_142653100(void);
struct s_142653270_0 *sub_142653110(void);
void sub_142653140(uint64_t a1, struct s_142653270_0 *a2);
void sub_142653150(uint64_t a1, struct s_142653160_0 *a2);
void sub_142653160(struct s_142653160_0 *a1);
struct s_142653270_0 *sub_142653270(struct s_142653270_0 *a1);

#ifdef __cplusplus
}
#endif
