#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459679d0_1 s_140847270_0
#define s_145967ad0_0 s_1402f5120_33

struct s_1459679d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459679d0_0) == 32, "");
struct s_1459679d0_32 {
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[28];
    uint32_t f0x314_32;
    uint8_t _pad_0x318[296];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459679d0_32) == 1096, "");
struct s_1459679d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[208];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459679d0_33) == 218, "");

struct s_1459679d0_0;
struct s_140847270_0;
struct s_1402f5120_33;

void sub_1459679d0(struct s_1459679d0_0 *a1, struct s_1459679d0_1 *a2);
void sub_145967ad0(struct s_145967ad0_0 *a1, float a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
