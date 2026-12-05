#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bbd4b0_0 s_140f3aef0_0
#define s_140f3aef0_0 s_14001cf20_0

struct s_141bbd220_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbd220_1) == 32, "");
struct s_141bbd220_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbd220_32) == 52, "");

struct s_14001cf20_0;
struct s_141bbd220_1;
struct s_14001cf20_0;

uint64_t sub_141bbd220(struct s_140f3aef0_0 *a1, struct s_141bbd220_1 *a2);
uint128_t sub_141bbd4b0(struct s_141bbd4b0_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
