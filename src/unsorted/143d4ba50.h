#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4ba50_1 s_140001440_32
#define s_143d4ba50_2 s_140007210_32
#define s_143d4ba50_32 s_14021f5d0_32
#define s_143d4ba50_34 s_140001830_35
#define s_143d4ba50_35 s_140014c20_0
#define s_143d4ba50_36 s_140031d50_32
#define s_143d4ba50_38 s_14008ea00_33
#define s_143d4ba50_40 s_140014250_35
#define s_143d4ba50_41 s_1401ec2b0_35

struct s_143d4ba50_37 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4ba50_37) == 128, "");
struct s_143d4ba50_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[384];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[40];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4ba50_39) == 468, "");
#define s_143d4ba50_33 class_1463e2310

struct s_140001440_32;
struct s_140007210_32;

uint64_t sub_143d4ba50(uint64_t a1, struct s_143d4ba50_1 *a2, struct s_143d4ba50_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
