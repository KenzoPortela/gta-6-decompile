#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1cd20_32 s_140001550_32
#define s_144c1cd20_33 s_140003a10_33
#define s_144c1cd20_34 s_1410351c0_33
#define s_144c1cd20_37 s_14005bce0_43
#define s_144c1cd20_38 s_140064f50_34

struct s_144c1cd20_35 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1cd20_35) == 336, "");
struct s_144c1cd20_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1cd20_36) == 20, "");

uint64_t sub_144c1cd20(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
