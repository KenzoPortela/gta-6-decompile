#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256f6c0_32 s_140001550_32
#define s_14256f6c0_33 s_140003a10_33
#define s_14256f6c0_34 s_140003fc0_33

struct s_14256f6c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256f6c0_0) == 80, "");

struct s_14256f6c0_0;

struct s_14256f6c0_0 *sub_14256f680(void);
void sub_14256f6b0(uint64_t a1, struct s_14256f6c0_0 *a2);
struct s_14256f6c0_0 *sub_14256f6c0(struct s_14256f6c0_0 *a1);

#ifdef __cplusplus
}
#endif
