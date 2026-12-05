#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cb6480_0 s_1418c10b0_0

struct s_142cb6420_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[392];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6420_0) == 508, "");

struct s_142cb6420_0;
struct s_1418c10b0_0;

void sub_142cb6420(struct s_142cb6420_0 *a1);
uint64_t sub_142cb6470(struct s_142cb6480_0 *a1, uint32_t a2);
void *sub_142cb6480(struct s_142cb6480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
