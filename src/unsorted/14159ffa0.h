#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159ffa0_35 s_14000c2f0_35
#define s_14159ffa0_36 s_140007210_32
#define s_14159ffa0_37 s_140003ab0_36
#define s_14159ffa0_38 s_140050480_35
#define s_14159ffa0_39 s_140003ab0_36
#define s_14159ffa0_40 s_140003340_34
#define s_14159ffa0_41 s_1407e6d50_0
#define s_14159ffa0_43 s_140003ab0_36
#define s_14159ffa0_52 s_140007210_32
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
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[148];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_32) == 248, "");
struct s_14159ffa0_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[168];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_33) == 272, "");
struct s_14159ffa0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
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
struct s_14159ffa0_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_42) == 16, "");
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_46) == 16, "");
struct s_14159ffa0_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_47) == 24, "");
struct s_14159ffa0_48 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_48) == 96, "");
struct s_14159ffa0_49 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_49) == 80, "");
struct s_14159ffa0_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_50) == 16, "");
struct s_14159ffa0_51 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_51) == 24, "");
struct s_14159ffa0_53 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ffa0_53) == 36, "");

struct s_14159ffa0_0;
struct s_14159ffa0_1;

void sub_14159ffa0(struct s_14159ffa0_0 *a1, struct s_14159ffa0_1 *a2);

#ifdef __cplusplus
}
#endif
