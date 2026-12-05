#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451b45b0_32 s_1402ef0e0_0

struct s_1451b45b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1208];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[44];
    uint8_t f0x4f8_8;
    uint8_t _pad_0x4f9[19];
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[4];
    uint8_t f0x511_8;
    uint8_t _pad_0x512[62];
    uint32_t f0x550_32;
    uint8_t _pad_0x554[4];
    uint64_t f0x558_64;
    uint32_t f0x560_32;
    uint8_t _pad_0x564[4];
    uint64_t f0x568_64;
    uint8_t f0x570_8;
    uint8_t _pad_0x571[129];
    uint8_t f0x5f2_8;
    uint8_t _pad_0x5f3[699];
    uint8_t f0x8ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b45b0_0) == 2223, "");

struct s_1451b45b0_0;

void sub_1451b4590(uint32_t a1);
void sub_1451b45b0(struct s_1451b45b0_0 *a1);

#ifdef __cplusplus
}
#endif
