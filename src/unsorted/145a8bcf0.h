#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a8bd50_0 s_140001440_32
#define s_145a8bd50_32 s_145a8bd50_16
#define s_145a8bd90_0 s_140001440_32
#define s_145a8bd90_32 s_140574d80_33
#define s_145a8bd90_34 s_14071ba00_33
#define s_145a8bd90_35 s_1400d0d50_35

struct s_145a8bd50_16 {
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
    uint8_t _pad_0x5a8[76];
    uint32_t f0x5f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8bd50_16) == 1528, "");
struct s_145a8bd90_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8bd90_33) == 2352, "");

struct class_1465fde00;
struct s_14004dc20_0;
struct s_140001440_32;
struct s_140001440_32;

void sub_145a8bd50(struct s_145a8bd50_0 *a1);
uint128_t sub_145a8bd90(struct s_145a8bd90_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
