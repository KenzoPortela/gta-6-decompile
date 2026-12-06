#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144550b70_1 s_1400016d0_33
#define s_144550c80_33 s_144550a00_0
#define s_144550a70_0 s_1400f9050_37
#define s_144550a70_32 s_140001440_34
#define s_144550a70_33 s_140493f90_32
#define s_144550b70_32 s_1400019e0_34
#define s_144550b70_33 s_1400019e0_34
#define s_144550c80_32 s_140001440_34
#define s_144ec3460_0 s_1400016d0_33

struct s_144550a00_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[112];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144550a00_0) == 200, "");
struct s_144550c80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144550c80_0) == 40, "");

struct s_144550a00_0;
struct s_1400f9050_37;
struct s_1400016d0_33;
struct s_144550c80_0;
struct s_1400016d0_33;

void sub_144550a00(struct s_144550a00_0 *a1, float a2, float a3);
int32_t sub_144550a60(struct s_144ec3460_0 *a1);
uint64_t sub_144550a70(struct s_144550a70_0 *a1);
void sub_144550b70(void *a1, struct s_144550b70_1 *a2, void *a3);
void sub_144550c80(struct s_144550c80_0 *a1);

#ifdef __cplusplus
}
#endif
