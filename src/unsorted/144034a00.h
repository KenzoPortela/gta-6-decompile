#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144034a00_0 s_1401a0620_0
#define s_144034a00_1 s_140007b80_0

struct s_144034b60_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144034b60_0) == 569, "");
struct s_144034bb0_1 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint16_t f0x15_16;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144034bb0_1) == 24, "");

struct s_1401a0620_0;
struct s_140007b80_0;
struct s_144034b60_0;
struct s_144034bb0_1;

uint64_t sub_144034a00(struct s_144034a00_0 *a1, struct s_144034a00_1 *a2);
void sub_144034b60(struct s_144034b60_0 *a1, void *a2);
void sub_144034bb0(struct s_144034a00_0 *a1, struct s_144034bb0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
