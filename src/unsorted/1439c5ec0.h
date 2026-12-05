#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c5ec0_32 s_1405c7bf0_33
#define s_1439c5ec0_34 s_140749bc0_36

struct s_1439c5ec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6056];
    uint32_t f0x17b8_32;
    uint8_t _pad_0x17bc[45];
    uint8_t f0x17e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c5ec0_0) == 6122, "");
struct s_1439c5ec0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c5ec0_33) == 1096, "");

struct s_1439c5ec0_0;

void sub_1439c5ec0(struct s_1439c5ec0_0 *a1);

#ifdef __cplusplus
}
#endif
