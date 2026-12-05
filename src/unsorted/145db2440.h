#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145db2440_0 s_14044f900_0

struct s_145db2440_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145db2440_32) == 80, "");
struct s_145db2440_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145db2440_33) == 92, "");

struct s_14044f900_0;

void sub_145db2440(struct s_145db2440_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
