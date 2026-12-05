#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414892e0_32 s_140150c90_32
#define s_1414892e0_33 s_140150c90_32
#define s_1414892e0_34 s_140244da0_34

struct s_1414892e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414892e0_0) == 24, "");
struct s_1414892e0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414892e0_1) == 112, "");
struct s_1414892e0_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414892e0_35) == 104, "");

struct s_1414892e0_0;
struct s_1414892e0_1;

void sub_1414892e0(struct s_1414892e0_0 *a1, struct s_1414892e0_1 *a2);

#ifdef __cplusplus
}
#endif
