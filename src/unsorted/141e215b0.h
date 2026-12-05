#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e215b0_2 s_1402432d0_32
#define s_141e215b0_3 s_14006be10_32
#define s_141e216d0_0 s_140145b90_0

struct s_141e215b0_0 {
    uint8_t _pad_0x0[32872];
    uint64_t f0x8068_64;
    uint16_t f0x8070_16;
    uint16_t f0x8072_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e215b0_0) == 32884, "");

struct s_141e215b0_0;
struct s_1402432d0_32;
struct s_14006be10_32;
struct s_140145b90_0;

void sub_141e215b0(struct s_141e215b0_0 *a1, uint64_t a2, struct s_141e215b0_2 *a3, struct s_141e215b0_3 *a4);
void sub_141e216d0(struct s_141e216d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
