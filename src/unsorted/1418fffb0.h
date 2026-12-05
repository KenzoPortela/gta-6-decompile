#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fffb0_0 s_1401aded0_32
#define s_1418fffb0_34 s_1401a2ec0_34

struct s_1418fffb0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fffb0_32) == 208, "");
struct s_1418fffb0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fffb0_33) == 40, "");

struct s_1401aded0_32;

int8_t sub_1418fffb0(struct s_1418fffb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
