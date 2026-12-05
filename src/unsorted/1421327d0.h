#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421327d0_2 s_1412759d0_3
#define s_1412759d0_3 s_1402018a0_1

struct s_1421327d0_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421327d0_0) == 129, "");

struct s_1421327d0_0;
struct s_1402018a0_1;

void sub_1421327d0(struct s_1421327d0_0 *a1, uint32_t a2, struct s_1421327d0_2 *a3);

#ifdef __cplusplus
}
#endif
