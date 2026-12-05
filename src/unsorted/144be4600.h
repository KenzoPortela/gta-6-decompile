#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be4600_0 s_1400016d0_33
#define s_144be4600_38 s_1400016d0_33
#define s_144be4600_32 s_140001550_32
#define s_144be4600_33 s_140001550_33
#define s_144be4600_34 s_1400095a0_32
#define s_144be4600_37 s_140066dc0_40

struct s_144be4600_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[47];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be4600_1) == 128, "");
struct s_144be4600_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be4600_35) == 16, "");
struct s_144be4600_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be4600_36) == 40, "");

struct s_1400016d0_33;
struct s_144be4600_1;

int32_t sub_144be4600(struct s_144be4600_0 *a1, struct s_144be4600_1 *a2);

#ifdef __cplusplus
}
#endif
