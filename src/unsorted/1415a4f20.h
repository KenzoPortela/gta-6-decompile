#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a4f20_32 s_140006c10_32
#define s_1415a5040_1 s_1408f87b0_0

struct s_1415a4f20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[260];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[8];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4f20_0) == 376, "");

struct s_1415a4f20_0;
struct s_1408f87b0_0;

int8_t sub_1415a4f20(struct s_1415a4f20_0 *a1, struct s_1415a5040_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
