#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145831f20_2 s_1410f27d0_0
#define s_145831f20_0 s_141ae57c0_0
#define s_1450caf90_0 s_1400016d0_33

struct s_145831df0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[127];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145831df0_32) == 152, "");

struct s_1400016d0_33;
struct s_141ae57c0_0;
struct s_1410f27d0_0;

void sub_145831df0(void);
struct s_145831f20_0 *sub_145831e90(struct s_1450caf90_0 *a1, struct s_145831f20_2 *a2);
struct s_145831f20_0 *sub_145831f20(struct s_145831f20_0 *a1, struct s_1450caf90_0 *a2, struct s_145831f20_2 *a3);
void sub_145831f90(uint32_t a1);

#ifdef __cplusplus
}
#endif
