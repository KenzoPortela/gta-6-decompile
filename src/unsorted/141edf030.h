#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141edf030_34 s_140003fc0_0
#define s_141edf030_36 s_140055dd0_32
#define s_141edf030_37 s_14005bce0_47
#define s_141edf030_38 s_1400720b0_37
#define s_141edf030_40 s_14005bce0_47
#define s_141edf030_41 s_14005bce0_47
#define s_141edf030_42 s_140055dd0_32
#define s_141edf030_43 s_140245e50_32
#define s_141edf030_46 s_140121f20_32
#define s_141edf030_47 s_14000b830_32
#define s_141edf030_49 s_14000b830_32
#define s_141edf030_50 s_14000b830_32
#define s_141edf030_51 s_140121f20_32
#define s_141edf030_52 s_140acc3f0_32
#define s_141edf030_53 s_1400095e0_35
#define s_141edf030_55 s_14002eb40_36
#define s_141edf030_57 s_14002eb40_36
#define s_141edf030_58 s_14002eb40_36
#define s_141edf030_59 s_1400095e0_35

struct s_141edf030_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_32) == 232, "");
struct s_141edf030_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_33) == 56, "");
struct s_141edf030_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_35) == 80, "");
struct s_141edf030_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_39) == 104, "");
struct s_141edf030_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_44) == 104, "");
struct s_141edf030_45 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_45) == 96, "");
struct s_141edf030_48 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_48) == 96, "");
struct s_141edf030_54 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_54) == 40, "");
struct s_141edf030_56 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edf030_56) == 40, "");

extern const uint8_t g_1463a1db8[];
extern uint32_t g_149e25050;
extern uint32_t g_149e25054;
extern uint64_t g_149e25058;
extern uint32_t g_149e25064;
extern uint8_t g_149e250c0[];
extern uint64_t g_149e250c8;
extern uint8_t g_149e250d0[];
extern uint8_t g_149e250e0[];
extern uint8_t g_149e250e8[];
extern uint64_t g_149e250f0;
extern uint64_t g_149e250f8;
extern uint8_t g_149e25100[];
extern uint32_t g_149e253c0;
extern uint32_t g_149e253c4;
extern uint64_t g_149e253c8;
extern uint8_t g_149e253d0[];
extern uint32_t g_149e253d4;
extern uint64_t g_149e253d8;
extern uint32_t g_149e253e0;
extern uint8_t g_149e253f0[];
extern uint32_t g_149e25404;
extern uint8_t g_149e25410[];
extern uint32_t g_149e25420;
extern uint32_t g_149e254ac;

void sub_141edf030(void);

#ifdef __cplusplus
}
#endif
