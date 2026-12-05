#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143811510_3 s_14001cf20_0
#define s_143811510_32 s_140049890_33
#define s_143811510_34 s_1400668b0_32

struct s_143811510_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143811510_33) == 36, "");
struct s_143811a10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[42];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143811a10_32) == 80, "");
struct s_143811b90_0 {
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143811b90_0) == 48, "");

struct s_14001cf20_0;
struct s_143811b90_0;

int8_t sub_143811510(uint64_t a1, void *a2, uint32_t a3, struct s_143811510_3 *a4);
void sub_143811a10(void *a1, uint32_t a2, uint32_t a3);
void sub_143811b90(struct s_143811b90_0 *a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
