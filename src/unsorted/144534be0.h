#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144534be0_0 s_1400016d0_33
#define s_144534c20_0 s_1400016d0_33

struct s_144534c90_0 {
    uint8_t _pad_0x0[4432];
    uint64_t f0x1150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144534c90_0) == 4440, "");
struct s_144534cd0_0 {
    uint8_t _pad_0x0[1496];
    uint64_t f0x5d8_64;
    uint8_t _pad_0x5e0[1272];
    uint8_t f0xad8_8;
    uint8_t _pad_0xad9[3];
    uint32_t f0xadc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144534cd0_0) == 2784, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144534c90_0;
struct s_144534cd0_0;

uint128_t sub_144534be0(struct s_144534be0_0 *a1);
__regs_t sub_144534c20(struct s_144534c20_0 *a1);
uint64_t sub_144534c60(void *a1);
void sub_144534c90(struct s_144534c90_0 *a1);
uint64_t sub_144534ca0(void *a1);
uint128_t sub_144534cd0(struct s_144534cd0_0 *a1);

#ifdef __cplusplus
}
#endif
