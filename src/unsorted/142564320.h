#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142564320_40 s_1400b2bd0_32
#define s_142564320_41 s_1400b2cf0_1
#define s_142564320_38 s_1400b3550_1
#define s_142564320_48 s_1400b3550_1
#define s_142564320_32 s_140049890_33
#define s_142564320_33 s_140049890_34
#define s_142564320_34 s_140001440_32
#define s_142564320_35 s_140116260_33
#define s_142564320_36 s_140003730_35
#define s_142564320_37 s_140001440_34
#define s_142564320_39 s_14003aff0_32
#define s_142564320_43 s_14003aff0_32
#define s_142564320_44 s_140050480_35
#define s_142564320_46 s_140001440_32
#define s_142564320_49 s_14003aff0_32

struct s_142564320_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564320_0) == 24, "");
struct s_142564320_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564320_42) == 48, "");
struct s_142564320_45 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564320_45) == 2208, "");
struct s_142564320_47 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564320_47) == 72, "");

struct s_142564320_0;

uint64_t sub_142564320(struct s_142564320_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
