#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14249ffd0_32 s_1400016d0_33
#define s_14249ffd0_0 s_14249ff50_0
#define s_14249ffd0_34 s_14003eee0_32

struct s_14249ff50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249ff50_0) == 88, "");
struct s_14249ffd0_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249ffd0_33) == 96, "");

struct s_14249ff50_0;
struct s_14249ff50_0;

void sub_14249ff50(struct s_14249ff50_0 *a1);
void sub_14249ffd0(struct s_14249ffd0_0 *a1);

#ifdef __cplusplus
}
#endif
