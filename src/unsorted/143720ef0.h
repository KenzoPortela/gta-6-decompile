#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143720ef0_0 s_1400e8c30_0
#define s_143720ef0_33 s_14005feb0_0
#define s_143720ef0_34 s_140001440_34

struct s_143720ef0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143720ef0_1) == 32, "");
struct s_143720ef0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143720ef0_32) == 204, "");

struct s_1400e8c30_0;
struct s_143720ef0_1;

int32_t sub_143720ef0(struct s_143720ef0_0 *a1, struct s_143720ef0_1 *a2);

#ifdef __cplusplus
}
#endif
