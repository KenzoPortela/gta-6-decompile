#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dac640_0 s_1408ac4e0_0
#define s_144dac720_0 s_144dac530_0
#define s_144dac690_0 s_14030c430_0
#define s_144dac720_33 s_1402bd3b0_33

struct s_144dac530_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dac530_0) == 180, "");
struct s_144dac720_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dac720_32) == 35, "");

struct s_144dac530_0;
struct s_1408ac4e0_0;
struct s_14030c430_0;
struct s_144dac530_0;

uint64_t sub_144dac520(void *a1, uint64_t a2);
uint64_t sub_144dac530(struct s_144dac530_0 *a1);
int32_t sub_144dac630(void *a1, uint32_t a2, void *a3);
void sub_144dac640(struct s_144dac640_0 *a1, uint32_t a2);
void sub_144dac690(struct s_144dac690_0 *a1, uint8_t a2);
void *sub_144dac720(struct s_144dac720_0 *a1);

#ifdef __cplusplus
}
#endif
