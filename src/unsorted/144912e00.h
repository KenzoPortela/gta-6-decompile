#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_144912e00_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144912e00_1) == 88, "");
struct s_144912e00_32 {
    uint8_t _pad_0x0[344];
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    uint64_t f0x160_64;
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144912e00_32) == 364, "");

struct s_144912e00_1;
struct s_140015390_0;

void sub_144912e00(struct s_144dc9cb0_0 *a1, struct s_144912e00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
