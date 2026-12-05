#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f60410_0 s_1400c6830_0
#define s_144f609f0_0 s_1400c6830_0
#define s_144f60410_1 s_1400c6830_1

struct s_144f60410_2 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[1016];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[52];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f60410_2) == 1216, "");
struct s_144f60410_32 {
    uint8_t _pad_0x0[32];
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f60410_32) == 48, "");

struct s_1400c6830_0;
struct s_1400c6830_1;
struct s_144f60410_2;
struct s_1400c6830_0;

int8_t sub_144f60410(struct s_144f60410_0 *a1, struct s_144f60410_1 *a2, struct s_144f60410_2 *a3);
int8_t sub_144f609b0(uint8_t a1);
int8_t sub_144f609c0(float a1, float a2, float a3);
uint64_t sub_144f609f0(struct s_144f609f0_0 *a1, float a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
