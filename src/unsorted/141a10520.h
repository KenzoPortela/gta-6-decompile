#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a10520_1 s_1400016d0_33
#define s_141a10520_34 s_1400016d0_33
#define s_141a10520_35 s_14002cd70_0
#define s_141a10520_37 s_14002eb40_35
#define s_141a10520_39 s_14002eb40_35
#define s_141a10520_36 s_140038650_32
#define s_141a10520_38 s_140569330_39
#define s_141a10520_40 s_140443a80_39
#define s_141a10520_43 s_14010e990_37
#define s_141a10520_52 s_140443a80_39
#define s_141a10520_55 s_14010e990_37
#define s_141a10520_59 s_14010e990_37
#define s_141a10520_60 s_1400095a0_32
#define s_141a10520_63 s_14010e990_37
#define s_141a10520_64 s_1401fc5c0_126
#define s_140b7d9d0_0 s_14033f050_33
#define s_14033f050_33 s_14003be70_32

struct s_141a10520_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_32) == 341, "");
struct s_141a10520_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[180];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_33) == 341, "");
struct s_141a10520_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_41) == 16, "");
struct s_141a10520_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_42) == 40, "");
struct s_141a10520_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_44) == 48, "");
struct s_141a10520_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_45) == 40, "");
struct s_141a10520_46 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_46) == 156, "");
struct s_141a10520_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_47) == 156, "");
struct s_141a10520_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_48) == 48, "");
struct s_141a10520_49 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_49) == 156, "");
struct s_141a10520_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_50) == 40, "");
struct s_141a10520_51 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_51) == 156, "");
struct s_141a10520_53 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_53) == 16, "");
struct s_141a10520_54 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_54) == 40, "");
struct s_141a10520_56 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_56) == 48, "");
struct s_141a10520_57 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_57) == 16, "");
struct s_141a10520_58 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_58) == 40, "");
struct s_141a10520_61 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_61) == 16, "");
struct s_141a10520_62 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a10520_62) == 40, "");

struct s_14003be70_32;
struct s_1400016d0_33;

uint128_t sub_141a10520(uint64_t a1, struct s_141a10520_1 *a2, struct s_140b7d9d0_0 *a3);

#ifdef __cplusplus
}
#endif
