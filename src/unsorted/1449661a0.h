#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449661a0_0 s_140218480_32

struct s_1449661b0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449661b0_16) == 24, "");
struct s_1449661b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449661b0_32) == 12, "");

struct s_140218480_32;
struct s_1449661b0_16;

void sub_1449661a0(struct s_1449661a0_0 *a1, float a2);
struct s_1449661b0_16 *sub_1449661b0(void *a1);

#ifdef __cplusplus
}
#endif
