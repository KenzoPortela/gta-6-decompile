#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9df60_1 s_1400e8c20_0
#define s_144d9e0b0_0 s_140001830_35

struct s_144d9df60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[9568];
    uint64_t f0x2590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9df60_0) == 9624, "");

struct s_144d9df60_0;
struct s_1400e8c20_0;
struct s_140001830_35;

uint64_t sub_144d9df60(struct s_144d9df60_0 *a1, struct s_144d9df60_1 *a2);
uint64_t sub_144d9e070(uint16_t a1, uint8_t a2);
uint64_t sub_144d9e090(uint16_t a1, uint8_t a2);
uint64_t sub_144d9e0b0(struct s_144d9e0b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
