#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14409d2e0_0 s_142aea730_1

struct s_14409d2e0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14409d2e0_32) == 80, "");
struct s_14409d2e0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14409d2e0_33) == 92, "");

struct s_142aea730_1;

uint64_t sub_14409d2e0(struct s_14409d2e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
