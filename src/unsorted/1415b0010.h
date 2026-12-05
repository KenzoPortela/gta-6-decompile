#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b0010_33 s_1400016d0_33
#define s_1415b0010_0 s_140073c90_0
#define s_1415b0010_32 s_140073c90_33
#define s_1415b0010_34 s_140051d40_34
#define s_1415b0010_35 s_14038fb80_32
#define s_1415b0010_37 s_140100c00_39

struct s_1415b0010_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0010_36) == 24, "");

struct s_140073c90_0;

void sub_1415b0010(struct s_1415b0010_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
