#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159ffa0_36 s_14159ffa0_35
#define s_14159ffa0_37 s_1400955c0_34
#define s_14159ffa0_38 s_1400955c0_34
#define s_14159ffa0_39 s_14003afa0_32
#define s_14159ffa0_40 s_1407e6d50_0
#define s_14159ffa0_54 s_14020ed70_0

struct s_14159ffa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_0) == 32, "");
struct s_14159ffa0_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_1) == 224, "");
struct s_14159ffa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[120];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_32) == 272, "");
struct s_14159ffa0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[168];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[12];
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[24];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[8];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_33) == 296, "");
struct s_14159ffa0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[240];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_34) == 296, "");
struct s_14159ffa0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_35) == 40, "");
struct s_14159ffa0_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_41) == 24, "");
struct s_14159ffa0_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_42) == 16, "");
struct s_14159ffa0_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_43) == 24, "");
struct s_14159ffa0_44 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_44) == 24, "");
struct s_14159ffa0_45 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_45) == 16, "");
struct s_14159ffa0_46 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_46) == 24, "");
struct s_14159ffa0_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_47) == 96, "");
struct s_14159ffa0_48 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_48) == 96, "");
struct s_14159ffa0_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_49) == 80, "");
struct s_14159ffa0_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_50) == 24, "");
struct s_14159ffa0_51 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_51) == 24, "");
struct s_14159ffa0_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_52) == 36, "");
struct s_14159ffa0_53 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[268];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_53) == 312, "");

struct s_14159ffa0_0;
struct s_14159ffa0_1;

void sub_14159ffa0(struct s_14159ffa0_0 *a1, struct s_14159ffa0_1 *a2);

#ifdef __cplusplus
}
#endif
