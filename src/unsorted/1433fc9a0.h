#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433fc9a0_0 s_140095400_0
#define s_1433fc9a0_33 s_1408b7e10_32

struct s_1433fc9a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fc9a0_1) == 16, "");
struct s_1433fc9a0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fc9a0_32) == 64, "");

struct s_140095400_0;
struct s_1433fc9a0_1;

int8_t sub_1433fc9a0(struct s_1433fc9a0_0 *a1, struct s_1433fc9a0_1 *a2);

#ifdef __cplusplus
}
#endif
