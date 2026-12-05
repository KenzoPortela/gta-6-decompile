#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f39e0_32 s_140086830_43

struct s_1419f39b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f39b0_0) == 18, "");
struct s_1419f39e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f39e0_0) == 24, "");

struct s_1419f39b0_0;
struct s_1419f39e0_0;

uint64_t sub_1419f39b0(struct s_1419f39b0_0 *a1, uint32_t a2);
uint64_t sub_1419f39e0(struct s_1419f39e0_0 *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
