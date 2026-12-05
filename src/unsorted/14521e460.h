#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521e460_1 s_140371ae0_1
#define s_14521e600_1 s_14521e460_2
#define s_14521e7f0_32 s_1400044d0_32

struct s_14521e460_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521e460_2) == 41, "");
#define s_14521e460_32 class_1462e6510

struct s_140371ae0_1;
struct s_14521e460_2;
struct s_14521e460_2;
struct s_14521eb60_0;
struct s_14521eb60_3;

void sub_14521e460(struct s_14521eb60_0 *a1, struct s_14521e460_1 *a2, struct s_14521e460_2 *a3);
uint128_t sub_14521e600(struct s_14521eb60_0 *a1, struct s_14521e600_1 *a2, struct s_14521eb60_3 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7);
uint128_t sub_14521e720(void *a1, uint128_t a2);
uint128_t sub_14521e750(void *a1);
void sub_14521e7f0(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
