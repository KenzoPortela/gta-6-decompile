#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc9dd0_0 s_140075fa0_33
#define s_144fc9dd0_32 s_14011b580_35
#define s_144fc9e50_3 s_140050480_35
#define s_144fc9e50_33 s_1400668b0_32
#define s_144fc9e50_34 s_1400668b0_32

struct s_144fc9e50_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc9e50_32) == 124, "");

struct s_144da2980_0;
struct s_140075fa0_33;
struct s_140050480_35;

void sub_144fc9dd0(struct s_144fc9dd0_0 *a1, uint64_t a2, struct s_144fc9e50_3 *a3, uint64_t a4, uint64_t a5);
void sub_144fc9e50(uint64_t a1, struct s_144da2980_0 *a2, uint64_t a3, struct s_144fc9e50_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
