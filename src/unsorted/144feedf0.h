#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144feedf0_0 s_144fdd2a0_0
#define s_144feedf0_1 s_140005a50_0
#define s_144feedf0_2 s_140005a50_0
#define s_144feedf0_3 s_140005a50_0
#define s_144feedf0_32 s_144feedf0_16

struct s_144feedf0_16 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[14];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144feedf0_16) == 104, "");

struct s_144fdd2a0_0;
struct s_140005a50_0;
struct s_144feedf0_16;
struct s_140005a50_0;
struct s_140005a50_0;

struct s_144feedf0_16 *sub_144feedf0(struct s_144feedf0_0 *a1, struct s_144feedf0_1 *a2, struct s_144feedf0_2 *a3, struct s_144feedf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
