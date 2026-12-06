#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145834610_32 s_140004ce0_1
#define s_1458346a0_32 s_1400095e0_32

struct s_145834610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834610_0) == 16, "");
struct s_1458346a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458346a0_0) == 16, "");

struct s_145834610_0;
struct s_1458346a0_0;

int32_t sub_145834610(struct s_145834610_0 *a1);
int32_t sub_145834690(struct s_1458346a0_0 *a1, uint32_t a2);
int32_t sub_1458346a0(struct s_1458346a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
