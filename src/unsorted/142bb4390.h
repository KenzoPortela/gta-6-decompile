#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb4390_39 s_140075a70_38
#define s_142bb4390_32 s_140268fb0_1
#define s_142bb4390_34 s_1400076c0_35
#define s_142bb4390_40 s_140014c60_34

struct s_142bb4390_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb4390_0) == 48, "");
struct s_142bb4390_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb4390_33) == 136, "");
struct s_142bb4390_36 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[13];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb4390_36) == 40, "");
struct s_142bb4390_37 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb4390_37) == 32, "");
struct s_142bb4390_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb4390_38) == 24, "");
#define s_142bb4390_35 class_146699e40

struct s_142bb4390_0;

int8_t sub_142bb4390(struct s_142bb4390_0 *a1);

#ifdef __cplusplus
}
#endif
