#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144975570_32 s_140006000_32

struct s_144975570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975570_0) == 16, "");
struct s_1449755f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449755f0_32) == 20, "");
struct s_1449755f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449755f0_33) == 24, "");

struct s_144975570_0;

uint64_t sub_144975570(struct s_144975570_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1449755f0(void *a1);

#ifdef __cplusplus
}
#endif
