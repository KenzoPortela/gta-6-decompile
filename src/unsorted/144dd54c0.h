#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd54c0_33 s_140a30ff0_32
#define s_144dd5550_33 s_1400262f0_0
#define s_144dd55c0_1 s_140006c10_32
#define s_144dd55c0_32 s_14003a110_32

struct s_144dd54c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd54c0_32) == 24, "");
struct s_144dd5550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5550_0) == 25, "");
struct s_144dd5550_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5550_32) == 20, "");

struct class_146677cb0;
struct class_14668bb60;
struct s_144dd5550_0;
struct s_140006c10_32;

void sub_144dd5550(struct s_144dd5550_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
