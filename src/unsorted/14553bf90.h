#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553bf90_32 s_14032b2c0_0
#define s_14553bf90_33 s_1405bccf0_34
#define s_14553bf90_34 s_1402772f0_35
#define s_14553bf90_38 s_1400f9670_36
#define s_14553bf90_40 s_140330020_36

struct s_14553bf90_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1436];
    uint32_t f0x5b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553bf90_35) == 1464, "");
struct s_14553bf90_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28320];
    union { uint32_t f0x6eb0_32; float f0x6eb0_f32; };
    uint8_t _pad_0x6eb4[4];
    uint32_t f0x6eb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553bf90_36) == 28348, "");
struct s_14553bf90_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553bf90_37) == 136, "");
struct s_14553bf90_39 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[948];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553bf90_39) == 1168, "");
#define s_14553bf90_41 class_1463afad0

struct class_146610f70;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
