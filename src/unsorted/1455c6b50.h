#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c6b50_32 s_140064f50_34
#define s_1455c6b50_35 s_14005bce0_43

struct s_1455c6b50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c6b50_0) == 88, "");
struct s_1455c6b50_33 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c6b50_33) == 336, "");
struct s_1455c6b50_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c6b50_34) == 20, "");
struct s_1455c6b50_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c6b50_36) == 16, "");

struct s_1455c6b50_0;

void sub_1455c6b50(struct s_1455c6b50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
