#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b9aca0_0 s_1428608f0_0
#define s_145b9aca0_32 s_140001550_32
#define s_145b9aca0_33 s_140003a10_33
#define s_145b9aca0_34 s_140003fc0_33
#define s_145b9adf0_16 s_140392f90_0
#define s_145b9adf0_32 s_140392f90_0
#define s_145b9adf0_33 s_140392f90_0

struct s_145b9adf0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[1];
    uint16_t f0x61_16;
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b9adf0_0) == 100, "");

struct s_1428608f0_0;
struct s_145b9adf0_0;

struct s_145b9aca0_0 *sub_145b9aca0(struct s_145b9aca0_0 *a1);
struct s_145b9adf0_0 *sub_145b9add0(struct s_145b9adf0_0 *a1);
void sub_145b9adf0(struct s_145b9adf0_0 *a1);

#ifdef __cplusplus
}
#endif
