#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142492bc0_1 s_1400364b0_33
#define s_142492bc0_32 s_1400364b0_32

struct s_142492bc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142492bc0_0) == 16, "");

struct s_142492bc0_0;
struct s_1400364b0_33;

struct s_142492bc0_1 *sub_142492bc0(struct s_142492bc0_0 *a1, struct s_142492bc0_1 *a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
