#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143f230_32 s_140499480_0
#define s_14143f230_0 s_14143f1a0_32
#define s_14143f270_32 s_1400778c0_32
#define s_14143f270_33 s_140014c20_0

struct s_14143f1a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f1a0_0) == 280, "");
struct s_14143f1a0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[112];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[296];
    uint64_t f0x208_64;
    uint16_t f0x210_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f1a0_32) == 530, "");

struct s_14143f1a0_0;
struct s_14143f1a0_32;

void sub_14143f1a0(struct s_14143f1a0_0 *a1);
void sub_14143f230(struct s_14143f230_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_14143f270(uint64_t a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
