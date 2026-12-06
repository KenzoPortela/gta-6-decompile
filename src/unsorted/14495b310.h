#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495b310_32 s_1400189b0_35

struct s_14495b310_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[124];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b310_0) == 232, "");
struct s_14495b310_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[124];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b310_1) == 240, "");
struct s_14495b3f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b3f0_32) == 16, "");

struct s_14495b310_0;
struct s_14495b310_1;

int32_t sub_14495b310(struct s_14495b310_0 *a1, struct s_14495b310_1 *a2);
int32_t sub_14495b3f0(void *a1);

#ifdef __cplusplus
}
#endif
