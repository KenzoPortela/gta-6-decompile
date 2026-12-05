#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b6d2e0_2 s_145b6c900_2
#define s_145b6d2e0_0 s_1405a6a00_1

struct s_145b6c900_2 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6c900_2) == 45, "");

struct s_145b6c900_2;
struct s_1405a6a00_1;
struct s_145b6c900_2;

int8_t sub_145b6c900(void *a1, void *a2, struct s_145b6c900_2 *a3);
void sub_145b6d2e0(struct s_145b6d2e0_0 *a1, uint64_t a2, struct s_145b6d2e0_2 *a3);
void sub_145b6d3c0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
