#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208d450_1 s_140001440_32
#define s_14208d450_32 s_140001440_34
#define s_14208d450_33 s_140082520_32
#define s_14208d450_34 s_1400019e0_34
#define s_14208d450_35 s_140001440_34

struct s_14208d450_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208d450_0) == 284, "");

struct s_14208d450_0;
struct s_140001440_32;

void sub_14208d450(struct s_14208d450_0 *a1, struct s_14208d450_1 *a2);

#ifdef __cplusplus
}
#endif
