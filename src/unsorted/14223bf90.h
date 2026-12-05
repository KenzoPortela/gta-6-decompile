#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223bf90_2 s_14003d350_38
#define s_14223bf90_32 s_1400019e0_34

struct s_14223bf90_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bf90_33) == 40, "");
struct s_14223bf90_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bf90_34) == 16, "");

struct s_14003d350_38;

int32_t sub_14223bf90(void *a1, uint32_t a2, struct s_14223bf90_2 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
