#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451408a0_0 s_140275bc0_33
#define s_1451408a0_32 s_140275bc0_34
#define s_1451408a0_35 s_143d460e0_0
#define s_1451408a0_33 s_140055dd0_32
#define s_1451408a0_34 s_14032c940_3
#define s_1451408a0_37 s_14032c940_3
#define s_1451408a0_38 s_140014250_35

struct s_1451408a0_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451408a0_36) == 145, "");

struct s_140275bc0_33;

void sub_1451408a0(struct s_1451408a0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
