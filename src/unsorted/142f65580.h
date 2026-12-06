#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f655b0_32 s_140096f50_41
#define s_142f65600_32 s_14056fec0_51
#define s_142f65600_33 s_140458130_35
#define s_142f65600_34 s_14056fec0_51
#define s_142f65680_0 s_1400095e0_32
#define s_142f65700_0 s_1400010f0_32
#define s_142f65700_32 s_140004ce0_1
#define s_142f657c0_34 s_140001830_35
#define s_142f657c0_35 s_140150ab0_32
#define s_142f657c0_36 s_140150ab0_32
#define s_142f657c0_37 s_140014c60_34
#define s_142f657c0_41 s_140001830_35
#define s_142f657c0_42 s_140150ab0_32
#define s_142f657c0_43 s_140014c60_34

struct s_142f655b0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f655b0_1) == 36, "");
struct s_142f65700_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65700_1) == 32, "");
struct s_142f657c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f657c0_32) == 32, "");
struct s_142f657c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f657c0_33) == 41, "");
struct s_142f657c0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f657c0_38) == 24, "");
struct s_142f657c0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f657c0_39) == 40, "");
struct s_142f657c0_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f657c0_40) == 41, "");
struct s_142f657c0_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f657c0_44) == 24, "");

struct class_1463a0480;
struct s_142f655b0_1;
struct s_1400095e0_32;
struct s_1400010f0_32;
struct s_142f65700_1;

extern const uint8_t g_1463a0480[];

void *sub_142f65600(uint32_t a1, uint32_t a2);
void sub_142f65680(struct s_142f65680_0 *a1, void *a2);
uint64_t sub_142f65700(struct s_142f65700_0 *a1, struct s_142f65700_1 *a2);
int8_t sub_142f657b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
