#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417599a0_1 s_14007c4d0_32
#define s_1417599a0_32 s_14001bfc0_32
#define s_1417599a0_33 s_14001bfc0_32
#define s_14175a7b0_2 s_14007c4d0_32
#define s_14505ef20_0 s_140cf3750_1
#define s_140cf3750_1 s_14001cf40_32

struct s_1417599a0_3 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417599a0_3) == 12, "");

struct s_14007c4d0_32;
struct s_1417599a0_3;
struct s_14007c4d0_32;
struct s_14001cf40_32;

void sub_1417599a0(void *a1, struct s_1417599a0_1 *a2, struct s_14505ef20_0 *a3, struct s_1417599a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
uint128_t sub_14175a7b0(void *a1, void *a2, struct s_14175a7b0_2 *a3);

#ifdef __cplusplus
}
#endif
