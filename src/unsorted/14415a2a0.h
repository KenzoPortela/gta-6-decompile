#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14415a2a0_32 s_140001440_32

struct s_14415a2a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415a2a0_0) == 160, "");
struct s_14415a2a0_33 {
    uint8_t _pad_0x0[3132];
    uint32_t f0xc3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415a2a0_33) == 3136, "");

struct s_14415a2a0_0;

int8_t sub_14415a2a0(struct s_14415a2a0_0 *a1);

#ifdef __cplusplus
}
#endif
