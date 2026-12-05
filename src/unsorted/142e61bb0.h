#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e61bf0_0 s_14046d820_33

struct s_142e61bf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61bf0_32) == 24, "");
struct s_142e61bf0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61bf0_33) == 24, "");

struct s_14046d820_33;

extern uint64_t g_148765820;

void sub_142e61bb0(uint32_t a1);
int32_t sub_142e61bf0(struct s_142e61bf0_0 *a1);

#ifdef __cplusplus
}
#endif
