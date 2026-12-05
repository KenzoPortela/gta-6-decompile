#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9eff0_32 s_140129050_34

struct s_144f9ec60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9ec60_0) == 16, "");
struct s_144f9ec60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9ec60_32) == 80, "");
struct s_144f9eff0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9eff0_0) == 12, "");
#define s_144f9eff0_1 class_14667eb80

struct s_144f9ec60_0;
struct s_144f9eff0_0;
#define s_144f9eff0_1 class_14667eb80
struct class_14667eb80;

uint64_t sub_144f9ec60(struct s_144f9ec60_0 *a1, struct s_144f9eff0_1 *a2);
struct s_144f9eff0_0 *sub_144f9eff0(struct s_144f9eff0_0 *a1, struct s_144f9eff0_1 *a2);

#ifdef __cplusplus
}
#endif
