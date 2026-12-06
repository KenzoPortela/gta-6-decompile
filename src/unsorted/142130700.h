#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142130700_35 s_14036ec40_0
#define s_142130700_33 s_1411aca00_34

struct s_142130700_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130700_1) == 36, "");
struct s_142130700_32 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130700_32) == 15192, "");
struct s_142130700_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130700_36) == 68, "");
#define s_142130700_37 class_1465e3520
#define s_142130700_34 class_146696f80

struct class_1466a1e60;
struct s_142130700_1;


#ifdef __cplusplus
}
#endif
