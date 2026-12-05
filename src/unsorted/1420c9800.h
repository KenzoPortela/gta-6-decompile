#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c9800_35 s_140034e90_1
#define s_1420c9800_37 s_140034e90_1
#define s_1420c9800_34 s_140006000_32
#define s_1420c9800_36 s_14000b810_32

struct s_1420c9800_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c9800_0) == 216, "");
struct s_1420c9800_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c9800_33) == 52, "");
#define s_1420c9800_32 class_146560330

struct s_1420c9800_0;

uint64_t sub_1420c9800(struct s_1420c9800_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
