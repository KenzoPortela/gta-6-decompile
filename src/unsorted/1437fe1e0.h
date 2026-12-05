#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437fe1e0_2 s_1400016d0_33
#define s_1437fe1e0_1 s_140b7d9d0_1
#define s_1437fe1e0_32 s_140536190_37
#define s_1437fe1e0_33 s_140536190_37
#define s_1437fe1e0_34 s_1402eb9d0_33
#define s_140b7d9d0_1 s_14003be70_32

struct s_1437fe1e0_0 {
    uint8_t _pad_0x0[700];
    uint8_t f0x2bc_8;
    uint8_t _pad_0x2bd[559];
    uint32_t f0x4ec_32;
    uint8_t _pad_0x4f0[8];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fe1e0_0) == 1280, "");

struct s_1437fe1e0_0;
struct s_14003be70_32;
struct s_1400016d0_33;

void sub_1437fe1e0(struct s_1437fe1e0_0 *a1, struct s_1437fe1e0_1 *a2, struct s_1437fe1e0_2 *a3);

#ifdef __cplusplus
}
#endif
