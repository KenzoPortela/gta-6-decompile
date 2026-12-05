#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14495db50_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495db50_1) == 92, "");
struct s_14495dce0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495dce0_0) == 16, "");
struct s_14495dce0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495dce0_32) == 16, "");

struct s_14495db50_1;
struct s_14495dce0_0;

uint128_t sub_14495db50(void *a1, struct s_14495db50_1 *a2);
void sub_14495dce0(struct s_14495dce0_0 *a1);

#ifdef __cplusplus
}
#endif
